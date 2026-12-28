// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUILabelProperties | VTable: 0x23b57c8 (15 virtual slots) | type_info 0x23b5840 | sizeof: 0x268 (616 bytes)
// C++ name: HotUILabelProperties
// Inheritance (RTTI primary bases): HotUILabelProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUILabelProperties : public HotUIWidgetProperties {
public:
    // Member Fields (27 RtClass / accessed offsets):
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
    bool IgnoreMouseInput; // +0x1f0 (HotUIWidgetProperties :: bool, default=true)
    bool EntryPoint; // +0x1f1 (HotUIWidgetProperties :: bool, default=false)
    float DarkenBackground; // +0x1f4 (HotUIWidgetProperties :: float, default=0)
    bool IgnoreClipRect; // +0x1f8 (HotUIWidgetProperties :: bool, default=false)
    bool ClearClipRect; // +0x1f9 (HotUIWidgetProperties :: bool, default=false)
    bool IgnoreSafeArea; // +0x1fa (HotUIWidgetProperties :: bool, default=false)
    int64_t Resources; // +0x200 (HotUIWidgetProperties :: std::vector<std::string>, default=[])
    void* Label; // +0x218 (HotUILabelProperties :: std::string, default="")
    char* Label_data; // +0x228 (HotUILabelProperties::Label.__data_ :: char*)
    int32_t HorizontalJustification; // +0x230 (HotUILabelProperties :: UITextHorizontalJustification, default="center")
    int32_t VerticalJustification; // +0x234 (HotUILabelProperties :: UITextVerticalJustification, default="center")
    void* Font; // +0x238 (HotUILabelProperties :: std::string, default="")
    char* Font_data; // +0x248 (HotUILabelProperties::Font.__data_ :: char*)
    void* Color; // +0x250 (HotUILabelProperties :: std::string, default="")
    char* Color_data; // +0x260 (HotUILabelProperties::Color.__data_ :: char*)

    // vtable[0] @ 0x93c9f4 (104 bytes, 26 instructions)
    // strings: ["HotUILabelProperties"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574450));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574450) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUILabelProperties", call_1_2, &HotUILabelProperties_construct_0x93ca5c);
            HotUILabelProperties_registerClass_0x93cae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574450));
        }
        return x0;
        // 0x93c9f4..0x93ca5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x93d0b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x93d0b8..0x93d0c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x93df58 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUILabelProperties;
        if (((this->Color) & 1) == 0) {
            if (((this->Font) & 1) != 0) goto loc_93dfb8;
            loc_93df88: // loop header
            if (((this->Label) & 1) != 0) {
                loc_93df90: // loop header
                operator_delete@plt(this->Label_data);
            }
            loc_93df98: // loop header
            return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        }
        operator_delete@plt(this->Color_data);
        if (((this->Font) & 1) == 0) goto loc_93df88;
        loc_93dfb8:
        operator_delete@plt(this->Font_data);
        if (((this->Label) & 1) != 0) goto loc_93df90;
        goto loc_93df98;
        // 0x93df58..0x93dfcc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x93dfcc (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUILabelProperties;
        if (((this->Color) & 1) == 0) {
            if (((this->Font) & 1) != 0) goto loc_93e034;
            loc_93dffc: // loop header
            if (((this->Label) & 1) != 0) {
                loc_93e004: // loop header
                operator_delete@plt(this->Label_data);
            }
            loc_93e00c: // loop header
            HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->Color_data);
        if (((this->Font) & 1) == 0) goto loc_93dffc;
        loc_93e034:
        operator_delete@plt(this->Font_data);
        if (((this->Label) & 1) != 0) goto loc_93e004;
        goto loc_93e00c;
        // 0x93dfcc..0x93e048: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x93e048 (104 bytes, 26 instructions)
    // strings: ["HotUILabel"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574458) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUILabel", call_1_2, &HotUILabel_construct_0x93d648);
            HotUILabel_registerClass_0x93d6d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574458));
        }
        return x0;
        // 0x93e048..0x93e0b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x93c98c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto HotUILabelProperties_getRtClass_0x93c98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574450));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574450) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUILabelProperties", call_1_2, &HotUILabelProperties_construct_0x93ca5c);
            HotUILabelProperties_registerClass_0x93cae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574450));
        }
        return x0;
        // 0x93c98c..0x93c9f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93ca5c (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto HotUILabelProperties_construct_0x93ca5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(616);
        sub_63a354();
        *(int64_t*)(call_0_1) = &vtable_HotUILabelProperties;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(__int128*)((char*)(call_0_1) + 0x220) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x260) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x258) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x250) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x248) = 0;
        *(double*)((char*)(call_0_1) + 0x230) = simd_splat_imm(0x100000001);
        *(uint8_t*)((char*)(call_0_1) + 0x1f0) = 1;
        return call_0_1;
        // 0x93ca5c..0x93cae0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x93cae0 (1496 bytes, 374 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto HotUILabelProperties_registerClass_0x93cae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x7466656c;
        local_25 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 29285;
        local_21 = 0x746e6563;
        local_27 = 0;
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
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 116;
        local_30 = 0;
        local_21 = 0x68676972;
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("UITextHorizontalJustification") + 0xd);
                *(__int128*)(call_12_1) = *(__int128*)("UITextHorizontalJustification");
                *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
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
                goto loc_93cd08;
            }
            x0 = (int64_t)(x19);
            loc_93cd08:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x706f74;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 29285;
        local_21 = 0x746e6563;
        local_27 = 0;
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
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 28015;
        local_21 = 0x74746f62;
        local_27 = 0;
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
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x19 = (int64_t)(call_34_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_35_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_35_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_35_1) + 0xb) = *(__int128*)((char*)("UITextVerticalJustification") + 0xb);
                *(__int128*)(call_35_1) = *(__int128*)("UITextVerticalJustification");
                *(uint8_t*)((char*)(call_35_1) + 0x1b) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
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
                goto loc_93cf14;
            }
            x0 = (int64_t)(x19);
            loc_93cf14:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        x0 = (int64_t)(call_46_1);
        if (x0 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            if (x0 != 0) {
                std::string sso_20 = "HotUILabelProperties";
                auto vcall_48_1 = x0->vfunc_5(&sso_20, &HotUILabelProperties_buildSymbols_0x93d0c0, 616, 0);
                x0 = (int64_t)(vcall_48_1);
            }
        }
        return x0;
        // 0x93cae0..0x93d0b8: 374 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 88 basic blocks (8 unwind)
    }

    // helper @ 0x93d0c0 (1208 bytes, 302 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto HotUILabelProperties_buildSymbols_0x93d0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574450));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x450) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUILabelProperties", call_1_2, &HotUILabelProperties_construct_0x93ca5c);
            HotUILabelProperties_registerClass_0x93cae0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x450));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x450));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x450) = call_3_1;
            auto call_3_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_3_1->vfunc_8("HotUILabelProperties", call_3_2, &HotUILabelProperties_construct_0x93ca5c);
            HotUILabelProperties_registerClass_0x93cae0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x450));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "HotUIWidgetProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x6562614c;
        local_25 = 108;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 536, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        local_0 = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("HorizontalJustification") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("HorizontalJustification");
        local_10 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_8_2) + 0xd) = *(__int128*)((char*)("UITextHorizontalJustification") + 0xd);
        *(__int128*)(call_8_2) = *(__int128*)("UITextHorizontalJustification");
        *(uint8_t*)((char*)(call_8_2) + 0x1d) = 0;
        auto call_8_3 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 560, call_8_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "VerticalJustification";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xb) = *(__int128*)((char*)("UITextVerticalJustification") + 0xb);
        *(__int128*)(call_12_1) = *(__int128*)("UITextVerticalJustification");
        *(uint8_t*)((char*)(call_12_1) + 0x1b) = 0;
        auto call_12_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 564, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x746e6f46;
        local_25 = 0;
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &local_20, 568, vcall_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x6f6c6f43;
        local_25 = 114;
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &local_20, 592, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x93d0c0..0x93d578: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23b57c8) ---
    //   [0] 0x93c9f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x93d0b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x93df58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x93dfcc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x93e048  own implementation (rendered above); introduced by HotUIWidgetProperties
};
