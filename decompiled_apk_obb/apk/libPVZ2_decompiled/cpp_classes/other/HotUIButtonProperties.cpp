// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIButtonProperties | VTable: 0x23c4670 (15 virtual slots) | type_info 0x23c46f0 | sizeof: 0x370 (880 bytes)
// C++ name: HotUIButtonProperties
// Inheritance (RTTI primary bases): HotUIButtonProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIButtonProperties : public HotUIWidgetProperties {
public:
    // Member Fields (47 RtClass / accessed offsets):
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
    void* Label; // +0x218 (HotUIButtonProperties :: std::string, default="")
    char* Label_data; // +0x228 (HotUIButtonProperties::Label.__data_ :: char*)
    int64_t LabelInset; // +0x230 (HotUIButtonProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    int64_t ptr_240; // +0x240
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_270; // +0x270
    int64_t ptr_280; // +0x280
    uint8_t u8_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    int32_t LabelHorizontalJustification; // +0x2b0 (HotUIButtonProperties :: UITextHorizontalJustification, default="center")
    void* UpImage; // +0x2b8 (HotUIButtonProperties :: std::string, default="IMAGE_UI_GENERIC_PURPLEBUTTON")
    char* UpImage_data; // +0x2c8 (HotUIButtonProperties::UpImage.__data_ :: char*)
    void* DownImage; // +0x2d0 (HotUIButtonProperties :: std::string, default="IMAGE_UI_GENERIC_PURPLEBUTTON_DOWN")
    char* DownImage_data; // +0x2e0 (HotUIButtonProperties::DownImage.__data_ :: char*)
    bool HideButtonImages; // +0x2e8 (HotUIButtonProperties :: bool, default=false)
    void* UpAudio; // +0x2f0 (HotUIButtonProperties :: std::string, default="")
    char* UpAudio_data; // +0x300 (HotUIButtonProperties::UpAudio.__data_ :: char*)
    void* DownAudio; // +0x308 (HotUIButtonProperties :: std::string, default="")
    char* DownAudio_data; // +0x318 (HotUIButtonProperties::DownAudio.__data_ :: char*)
    int32_t ButtonImageType; // +0x320 (HotUIButtonProperties :: UIImageType, default="3slice_horizontal")
    int32_t ButtonImageDrawStyle; // +0x324 (HotUIButtonProperties :: UIImageDrawStyle, default="normal")
    void* Font; // +0x328 (HotUIButtonProperties :: std::string, default="")
    char* Font_data; // +0x338 (HotUIButtonProperties::Font.__data_ :: char*)
    void* Color; // +0x340 (HotUIButtonProperties :: std::string, default="")
    char* Color_data; // +0x350 (HotUIButtonProperties::Color.__data_ :: char*)
    void* IncludelistID; // +0x358 (HotUIButtonProperties :: std::string, default="")
    char* IncludelistID_data; // +0x368 (HotUIButtonProperties::IncludelistID.__data_ :: char*)

    // vtable[0] @ 0xa39354 (104 bytes, 26 instructions)
    // strings: ["HotUIButtonProperties"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25774d0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIButtonProperties", call_1_2, &HotUIButtonProperties_construct_0xa393bc);
            HotUIButtonProperties_registerClass_0xa393fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d0));
        }
        return x0;
        // 0xa39354..0xa393bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa394c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa394c4..0xa394cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8f63cc (332 bytes, 83 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIButtonProperties;
        if (((this->IncludelistID) & 1) == 0) {
            if (((this->Color) & 1) != 0) goto loc_8f6474;
            loc_8f63fc: // loop header
            if (((this->Font) & 1) != 0) goto loc_8f6484;
            loc_8f6404: // loop header
            if (((this->DownAudio) & 1) != 0) goto loc_8f6494;
            loc_8f640c: // loop header
            if (((this->UpAudio) & 1) != 0) goto loc_8f64a4;
            loc_8f6414: // loop header
            if (((this->DownImage) & 1) != 0) goto loc_8f64b4;
            loc_8f641c: // loop header
            if (((this->UpImage) & 1) != 0) goto loc_8f64c4;
            loc_8f6424: // loop header
            if (((this->u8_290) & 1) != 0) goto loc_8f64d4;
            loc_8f642c: // loop header
            if (((this->u8_270) & 1) != 0) goto loc_8f64e4;
            loc_8f6434: // loop header
            if (((this->u8_250) & 1) != 0) goto loc_8f64f4;
            loc_8f643c: // loop header
            if (((this->LabelInset) & 1) != 0) goto loc_8f6504;
            loc_8f6444: // loop header
            if (((this->Label) & 1) != 0) {
                loc_8f644c: // loop header
                operator_delete@plt(this->Label_data);
            }
            loc_8f6454: // loop header
            return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        }
        operator_delete@plt(this->IncludelistID_data);
        if (((this->Color) & 1) == 0) goto loc_8f63fc;
        loc_8f6474:
        operator_delete@plt(this->Color_data);
        if (((this->Font) & 1) == 0) goto loc_8f6404;
        loc_8f6484:
        operator_delete@plt(this->Font_data);
        if (((this->DownAudio) & 1) == 0) goto loc_8f640c;
        loc_8f6494:
        operator_delete@plt(this->DownAudio_data);
        if (((this->UpAudio) & 1) == 0) goto loc_8f6414;
        loc_8f64a4:
        operator_delete@plt(this->UpAudio_data);
        if (((this->DownImage) & 1) == 0) goto loc_8f641c;
        loc_8f64b4:
        operator_delete@plt(this->DownImage_data);
        if (((this->UpImage) & 1) == 0) goto loc_8f6424;
        loc_8f64c4:
        operator_delete@plt(this->UpImage_data);
        if (((this->u8_290) & 1) == 0) goto loc_8f642c;
        loc_8f64d4:
        operator_delete@plt(this->ptr_2a0);
        if (((this->u8_270) & 1) == 0) goto loc_8f6434;
        loc_8f64e4:
        operator_delete@plt(this->ptr_280);
        if (((this->u8_250) & 1) == 0) goto loc_8f643c;
        loc_8f64f4:
        operator_delete@plt(this->ptr_260);
        if (((this->LabelInset) & 1) == 0) goto loc_8f6444;
        loc_8f6504:
        operator_delete@plt(this->ptr_240);
        if (((this->Label) & 1) != 0) goto loc_8f644c;
        goto loc_8f6454;
        // 0x8f63cc..0x8f6518: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa3b8ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIButtonProperties_vfunc_2_0x8f63cc(this);
        return operator_delete@plt(this);
        // 0xa3b8ac..0xa3b8d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa3b8d0 (104 bytes, 26 instructions)
    // strings: ["HotUIButton"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25774d8) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIButton", call_1_2, &HotUIButton_construct_0xa39e90);
            HotUIButton_registerClass_0xa39ed0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d8));
        }
        return x0;
        // 0xa3b8d0..0xa3b938: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8f65f8 (576 bytes, 144 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f65f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_63a354(arg0);
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIButtonProperties;
        sub_63a788((arg0 + 560));
        *(__int128*)((arg0 + 728)) = 0.0;
        *(__int128*)((arg0 + 712)) = 0.0;
        *(__int128*)((arg0 + 696)) = 0.0;
        *(__int128*)((char*)(arg0) + 0x300) = 0.0;
        *(__int128*)((char*)(arg0) + 0x310) = 0.0;
        *(__int128*)((char*)(arg0) + 0x2f0) = 0.0;
        memset@plt((arg0 + 808), 0, 72);
        sub_5afa28((arg0 + 696), "IMAGE_UI_GENERIC_PURPLEBUTTON", 29);
        sub_5afa28((arg0 + 720), "IMAGE_UI_GENERIC_PURPLEBUTTON_DOWN", 34);
        *(uint8_t*)((char*)(arg0) + 0x2e8) = 0;
        sub_5afa28((arg0 + 752), g_data_0x1c7dc30, 0);
        auto call_0_7 = sub_5afa28((arg0 + 776), g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(arg0) + 0x2b0) = 1;
        *(double*)((char*)(arg0) + 0x320) = 2.5e-323;
        return call_0_7;
        // 0x8f65f8..0x8f6838: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xa392ec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto HotUIButtonProperties_getRtClass_0xa392ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25774d0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIButtonProperties", call_1_2, &HotUIButtonProperties_construct_0xa393bc);
            HotUIButtonProperties_registerClass_0xa393fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d0));
        }
        return x0;
        // 0xa392ec..0xa39354: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa393bc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto HotUIButtonProperties_construct_0xa393bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(880);
        sub_8f65f8();
        return call_0_1;
        // 0xa393bc..0xa393fc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa393fc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto HotUIButtonProperties_registerClass_0xa393fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIButtonProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIButtonProperties_buildSymbols_0xa394cc, 880, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa393fc..0xa394c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa394cc (2292 bytes, 573 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto HotUIButtonProperties_buildSymbols_0xa394cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25774d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4d0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIButtonProperties", call_1_2, &HotUIButtonProperties_construct_0xa393bc);
            HotUIButtonProperties_registerClass_0xa393fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4d0) = call_3_1;
            auto call_3_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_3_1->vfunc_8("HotUIButtonProperties", call_3_2, &HotUIButtonProperties_construct_0xa393bc);
            HotUIButtonProperties_registerClass_0xa393fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4d0));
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
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_0 = 28;
        local_30 = 0;
        local_10 = 0;
        sso_20 = "LabelInset";
        std::string sso_0 = "DynamicPadding";
        auto call_8_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 560, call_8_1);
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x1c) = 0;
        local_0 = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xc) = *(__int128*)((char*)("LabelHorizontalJustification") + 0xc);
        *(__int128*)(call_12_1) = *(__int128*)("LabelHorizontalJustification");
        local_10 = 0;
        auto call_12_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_12_2) + 0xd) = *(__int128*)((char*)("UITextHorizontalJustification") + 0xd);
        *(__int128*)(call_12_2) = *(__int128*)("UITextHorizontalJustification");
        *(uint8_t*)((char*)(call_12_2) + 0x1d) = 0;
        auto call_12_3 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 688, call_12_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x6567616d497055;
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &local_20, 696, vcall_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "DownImage";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 720, vcall_18_2);
        sso_20 = "HideButtonImages";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 744, vcall_20_1);
        sso_20 = "ButtonImageType";
        sso_0 = "UIImageType";
        auto call_22_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 800, call_22_1);
        sso_20 = "ButtonImageDrawStyle";
        local_20 = 40;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_0 = "UIImageDrawStyle";
        auto call_26_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 804, call_26_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x6f696475417055;
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &local_20, 752, vcall_30_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "DownAudio";
        auto vcall_32_1 = arg0->vfunc_7(4, 1);
        auto vcall_32_2 = arg0->vfunc_10(0, vcall_32_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 776, vcall_32_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x746e6f46;
        local_25 = 0;
        auto vcall_34_1 = arg0->vfunc_7(4, 1);
        auto vcall_34_2 = arg0->vfunc_10(0, vcall_34_1, 0);
        arg0->vfunc_13(arg1, &local_20, 808, vcall_34_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x6f6c6f43;
        local_25 = 114;
        auto vcall_36_1 = arg0->vfunc_7(4, 1);
        auto vcall_36_2 = arg0->vfunc_10(0, vcall_36_1, 0);
        arg0->vfunc_13(arg1, &local_20, 832, vcall_36_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "IncludelistID";
        auto vcall_38_1 = arg0->vfunc_7(4, 1);
        auto vcall_38_2 = arg0->vfunc_10(0, vcall_38_1, 0);
        auto vcall_38_3 = arg0->vfunc_13(arg1, &sso_20, 856, vcall_38_2);
        x0 = (int64_t)(vcall_38_3);
        return x0;
        // 0xa394cc..0xa39dc0: 573 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 62 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23c4670) ---
    //   [0] 0xa39354  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa394c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8f63cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa3b8ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xa3b8d0  own implementation (rendered above); introduced by HotUIWidgetProperties
};
