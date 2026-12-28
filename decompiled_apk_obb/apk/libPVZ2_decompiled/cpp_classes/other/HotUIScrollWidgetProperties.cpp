// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIScrollWidgetProperties | VTable: 0x249add8 (15 virtual slots) | type_info 0x249ae50 | sizeof: 0x380 (896 bytes)
// C++ name: HotUIScrollWidgetProperties
// Inheritance (RTTI primary bases): HotUIScrollWidgetProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIScrollWidgetProperties : public HotUIWidgetProperties {
public:
    // Member Fields (45 RtClass / accessed offsets):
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
    int32_t ScrollMode; // +0x218 (HotUIScrollWidgetProperties :: UIScrollMode, default="both")
    bool ShowScrollIndicators; // +0x21c (HotUIScrollWidgetProperties :: bool, default=false)
    bool AlwaysShowScrollIndicators; // +0x21d (HotUIScrollWidgetProperties :: bool, default=false)
    bool ShowEdgeGradients; // +0x21e (HotUIScrollWidgetProperties :: bool, default=false)
    int64_t ScrollInsets; // +0x220 (HotUIScrollWidgetProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    int64_t ptr_230; // +0x230
    uint8_t u8_240; // +0x240
    int64_t ptr_250; // +0x250
    uint8_t u8_260; // +0x260
    int64_t ptr_270; // +0x270
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    int64_t ScrollIndicatorInsets; // +0x2a0 (HotUIScrollWidgetProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    int64_t ptr_2b0; // +0x2b0
    uint8_t u8_2c0; // +0x2c0
    int64_t ptr_2d0; // +0x2d0
    uint8_t u8_2e0; // +0x2e0
    int64_t ptr_2f0; // +0x2f0
    uint8_t u8_300; // +0x300
    int64_t ptr_310; // +0x310
    int64_t ScrollIndicatorDistanceFromEdge; // +0x320 (HotUIScrollWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_330; // +0x330
    int64_t EdgeGradientLengthOffsetMin; // +0x340 (HotUIScrollWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_350; // +0x350
    int64_t EdgeGradientLengthOffsetMax; // +0x360 (HotUIScrollWidgetProperties :: DynamicSizeData, default={})
    int64_t ptr_370; // +0x370

    // vtable[0] @ 0x113d2cc (104 bytes, 26 instructions)
    // strings: ["HotUIScrollWidgetProperties"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bf00) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIScrollWidgetProperties", call_1_2, &HotUIScrollWidgetProperties_construct_0x113d334);
            HotUIScrollWidgetProperties_registerClass_0x113d374();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf00));
        }
        return x0;
        // 0x113d2cc..0x113d334: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x113d98c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x113d98c..0x113d994: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x113ea94 (308 bytes, 77 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIScrollWidgetProperties;
        if (((this->EdgeGradientLengthOffsetMax) & 1) == 0) {
            if (((this->EdgeGradientLengthOffsetMin) & 1) != 0) goto loc_113eb34;
            loc_113eac4: // loop header
            if (((this->ScrollIndicatorDistanceFromEdge) & 1) != 0) goto loc_113eb44;
            loc_113eacc: // loop header
            if (((this->u8_300) & 1) != 0) goto loc_113eb54;
            loc_113ead4: // loop header
            if (((this->u8_2e0) & 1) != 0) goto loc_113eb64;
            loc_113eadc: // loop header
            if (((this->u8_2c0) & 1) != 0) goto loc_113eb74;
            loc_113eae4: // loop header
            if (((this->ScrollIndicatorInsets) & 1) != 0) goto loc_113eb84;
            loc_113eaec: // loop header
            if (((this->u8_280) & 1) != 0) goto loc_113eb94;
            loc_113eaf4: // loop header
            if (((this->u8_260) & 1) != 0) goto loc_113eba4;
            loc_113eafc: // loop header
            if (((this->u8_240) & 1) != 0) goto loc_113ebb4;
            loc_113eb04: // loop header
            if (((this->ScrollInsets) & 1) != 0) {
                loc_113eb0c: // loop header
                operator_delete@plt(this->ptr_230);
            }
            loc_113eb14: // loop header
            return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        }
        operator_delete@plt(this->ptr_370);
        if (((this->EdgeGradientLengthOffsetMin) & 1) == 0) goto loc_113eac4;
        loc_113eb34:
        operator_delete@plt(this->ptr_350);
        if (((this->ScrollIndicatorDistanceFromEdge) & 1) == 0) goto loc_113eacc;
        loc_113eb44:
        operator_delete@plt(this->ptr_330);
        if (((this->u8_300) & 1) == 0) goto loc_113ead4;
        loc_113eb54:
        operator_delete@plt(this->ptr_310);
        if (((this->u8_2e0) & 1) == 0) goto loc_113eadc;
        loc_113eb64:
        operator_delete@plt(this->ptr_2f0);
        if (((this->u8_2c0) & 1) == 0) goto loc_113eae4;
        loc_113eb74:
        operator_delete@plt(this->ptr_2d0);
        if (((this->ScrollIndicatorInsets) & 1) == 0) goto loc_113eaec;
        loc_113eb84:
        operator_delete@plt(this->ptr_2b0);
        if (((this->u8_280) & 1) == 0) goto loc_113eaf4;
        loc_113eb94:
        operator_delete@plt(this->ptr_290);
        if (((this->u8_260) & 1) == 0) goto loc_113eafc;
        loc_113eba4:
        operator_delete@plt(this->ptr_270);
        if (((this->u8_240) & 1) == 0) goto loc_113eb04;
        loc_113ebb4:
        operator_delete@plt(this->ptr_250);
        if (((this->ScrollInsets) & 1) != 0) goto loc_113eb0c;
        goto loc_113eb14;
        // 0x113ea94..0x113ebc8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x113ebc8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIScrollWidgetProperties_vfunc_2_0x113ea94(this);
        return operator_delete@plt(this);
        // 0x113ebc8..0x113ebec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x113ebec (104 bytes, 26 instructions)
    // strings: ["HotUIScrollWidget"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bf08) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIScrollWidget", call_1_2, &HotUIScrollWidget_construct_0x113e138);
            HotUIScrollWidget_registerClass_0x113e19c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        }
        return x0;
        // 0x113ebec..0x113ec54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x113d264 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIScrollWidgetProperties_getRtClass_0x113d264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bf00) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIScrollWidgetProperties", call_1_2, &HotUIScrollWidgetProperties_construct_0x113d334);
            HotUIScrollWidgetProperties_registerClass_0x113d374();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf00));
        }
        return x0;
        // 0x113d264..0x113d2cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113d334 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIScrollWidgetProperties_construct_0x113d334(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x380);
        sub_113d760();
        return call_0_1;
        // 0x113d334..0x113d374: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x113d374 (1004 bytes, 251 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIScrollWidgetProperties_registerClass_0x113d374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x64656c6261736964;
        local_29 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "horizontal";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x6c61636974726576;
        local_29 = 0;
        local_38 = 2;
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
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x68746f62;
        local_38 = 3;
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
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_20 = "UIScrollMode";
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
                goto loc_113d61c;
            }
            x0 = (int64_t)(x19);
            loc_113d61c:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            x19 = (int64_t)(call_28_1);
            if (x0 != 0) {
                auto call_29_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_29_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_29_1) + 0xb) = *(__int128*)((char*)("HotUIScrollWidgetProperties") + 0xb);
                *(__int128*)(call_29_1) = *(__int128*)("HotUIScrollWidgetProperties");
                *(uint8_t*)((char*)(call_29_1) + 0x1b) = 0;
                auto vcall_29_2 = x19->vfunc_5(&local_20, &HotUIScrollWidgetProperties_buildSymbols_0x113d994, 0x380, 0);
                x0 = (int64_t)(vcall_29_2);
                if (((local_20) & 1) != 0) {
                    auto call_30_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_30_1);
                }
            }
        }
        return x0;
        // 0x113d374..0x113d760: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x113d760 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113d760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_63a354(arg0);
        *(uint16_t*)((char*)(arg0) + 0x21c) = 0;
        *(uint8_t*)((char*)(arg0) + 0x21e) = 0;
        *(int32_t*)((char*)(arg0) + 0x218) = 3;
        *(int64_t*)(arg0) = &vtable_HotUIScrollWidgetProperties;
        sub_63a788((arg0 + 544));
        sub_63a788((arg0 + 672));
        *(int64_t*)((char*)(arg0) + 0x330) = 0;
        *(__int128*)((char*)(arg0) + 0x320) = 0.0;
        sub_5afa28((arg0 + 800), "0.0", 3);
        *(__int128*)((arg0 + 840)) = 0.0;
        *(__int128*)((arg0 + 824)) = 0.0;
        sub_5afa28((arg0 + 832), "0.0", 3);
        *(__int128*)((arg0 + 872)) = 0.0;
        *(__int128*)((arg0 + 856)) = 0.0;
        auto call_0_6 = sub_5afa28((arg0 + 864), "0.0", 3);
        *(int64_t*)((char*)(arg0) + 0x378) = 0x40a0000000000000;
        *(int32_t*)((char*)(arg0) + 0x35c) = 0x40a00000;
        return call_0_6;
        // 0x113d760..0x113d98c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x113d994 (1748 bytes, 437 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIScrollWidgetProperties_buildSymbols_0x113d994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_27 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bf00));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf00) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIScrollWidgetProperties", call_1_2, &HotUIScrollWidgetProperties_construct_0x113d334);
            HotUIScrollWidgetProperties_registerClass_0x113d374();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf00));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf00));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf00) = call_3_1;
            auto call_3_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_3_1->vfunc_8("HotUIScrollWidgetProperties", call_3_2, &HotUIScrollWidgetProperties_construct_0x113d334);
            HotUIScrollWidgetProperties_registerClass_0x113d374();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf00));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "HotUIWidgetProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_20 = 0;
        local_18 = 24;
        local_30 = 0;
        local_38 = 0;
        local_39 = 25956;
        local_30 = 20;
        local_40 = 0;
        local_28 = 0;
        sso_30 = "ScrollMode";
        std::string sso_18 = "UIScrollMode";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 536, call_6_2);
        sso_30 = "ShowScrollIndicators";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 540, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("AlwaysShowScrollIndicators") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("AlwaysShowScrollIndicators");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        auto vcall_12_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 541, vcall_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ShowEdgeGradients";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 542, vcall_14_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 24;
        local_39 = 0x73746573;
        local_40 = 0;
        local_28 = 0;
        local_18 = 28;
        sso_30 = "ScrollInsets";
        local_27 = 0;
        auto call_16_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 544, call_16_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 28;
        local_28 = 0;
        sso_30 = "ScrollIndicatorInsets";
        local_27 = 0;
        auto call_20_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 672, call_20_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(uint8_t*)((char*)(call_24_1) + 0x1f) = 0;
        *(__int128*)((char*)(call_24_1) + 0xf) = *(__int128*)((char*)("ScrollIndicatorDistanceFromEdge") + 0xf);
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        *(__int128*)(call_24_1) = *(__int128*)("ScrollIndicatorDistanceFromEdge");
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        local_28 = 0;
        auto call_24_2 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 800, call_24_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_28_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_28_1);
        *(uint8_t*)((char*)(call_28_1) + 0x1b) = 0;
        local_18 = 0;
        local_20 = 0;
        *(__int128*)((char*)(call_28_1) + 0xb) = *(__int128*)((char*)("EdgeGradientLengthOffsetMin") + 0xb);
        local_18 = 30;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(call_28_1) = *(__int128*)("EdgeGradientLengthOffsetMin");
        local_28 = 0;
        auto call_28_2 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 832, call_28_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_32_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_32_1);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_32_1) + 0x1b) = 0;
        local_18 = 0;
        local_20 = 0;
        *(__int128*)((char*)(call_32_1) + 0xb) = *(__int128*)((char*)("EdgeGradientLengthOffsetMax") + 0xb);
        local_18 = 30;
        *(__int128*)(call_32_1) = *(__int128*)("EdgeGradientLengthOffsetMax");
        local_28 = 0;
        auto call_32_2 = sub_161b22c(arg0, &local_18);
        auto vcall_32_3 = arg0->vfunc_13(arg1, &local_30, 864, call_32_2);
        x0 = (int64_t)(vcall_32_3);
        if (((local_18) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_33_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0x113d994..0x113e068: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 53 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x249add8) ---
    //   [0] 0x113d2cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x113d98c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x113ea94  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x113ebc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x113ebec  own implementation (rendered above); introduced by HotUIWidgetProperties
};
