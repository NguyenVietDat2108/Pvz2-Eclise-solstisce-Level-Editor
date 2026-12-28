// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIStorePurchaseButtonProperties | VTable: 0x248f360 (15 virtual slots) | type_info 0x248f3e0 | sizeof: 0x398 (920 bytes)
// C++ name: HotUIStorePurchaseButtonProperties
// Inheritance (RTTI primary bases): HotUIStorePurchaseButtonProperties -> HotUIPurchaseButtonProperties -> HotUIButtonProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIStorePurchaseButtonProperties : public HotUIPurchaseButtonProperties {
public:
    // Member Fields (37 RtClass / accessed offsets):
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
    int64_t LabelInset; // +0x230 (HotUIButtonProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    int32_t LabelHorizontalJustification; // +0x2b0 (HotUIButtonProperties :: UITextHorizontalJustification, default="center")
    void* UpImage; // +0x2b8 (HotUIButtonProperties :: std::string, default="IMAGE_UI_GENERIC_PURPLEBUTTON")
    void* DownImage; // +0x2d0 (HotUIButtonProperties :: std::string, default="IMAGE_UI_GENERIC_PURPLEBUTTON_DOWN")
    bool HideButtonImages; // +0x2e8 (HotUIButtonProperties :: bool, default=false)
    void* UpAudio; // +0x2f0 (HotUIButtonProperties :: std::string, default="")
    void* DownAudio; // +0x308 (HotUIButtonProperties :: std::string, default="")
    int32_t ButtonImageType; // +0x320 (HotUIButtonProperties :: UIImageType, default="3slice_horizontal")
    int32_t ButtonImageDrawStyle; // +0x324 (HotUIButtonProperties :: UIImageDrawStyle, default="normal")
    void* Font; // +0x328 (HotUIButtonProperties :: std::string, default="")
    void* Color; // +0x340 (HotUIButtonProperties :: std::string, default="")
    void* IncludelistID; // +0x358 (HotUIButtonProperties :: std::string, default="")
    void* CostLabel; // +0x370 (HotUIPurchaseButtonProperties :: std::string, default="")
    char* CostLabel_data; // +0x380 (HotUIPurchaseButtonProperties::CostLabel.__data_ :: char*)
    int32_t CostLabelX; // +0x388 (HotUIPurchaseButtonProperties :: long, default=25)
    int32_t CostLabelY; // +0x38c (HotUIPurchaseButtonProperties :: long, default=0)
    int32_t CostLabelMaxWidth; // +0x390 (HotUIPurchaseButtonProperties :: long, default=50)

    // vtable[0] @ 0x1095f4c (104 bytes, 26 instructions)
    // strings: ["HotUIStorePurchaseButtonProperties"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589da0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589da0) = call_1_1;
            auto call_1_2 = HotUIPurchaseButtonProperties_getRtClass_0x113ec54();
            call_1_1->vfunc_8("HotUIStorePurchaseButtonProperties", call_1_2, &HotUIStorePurchaseButtonProperties_construct_0x1095fb4);
            HotUIStorePurchaseButtonProperties_registerClass_0x1096024();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589da0));
        }
        return x0;
        // 0x1095f4c..0x1095fb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1096104 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1096104..0x109610c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1096c7c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIPurchaseButtonProperties;
        if (((this->CostLabel) & 1) != 0) {
            operator_delete@plt(this->CostLabel_data);
        }
        HotUIButtonProperties_vfunc_2_0x8f63cc(this);
        return operator_delete@plt(this);
        // 0x1096c7c..0x1096cc4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1096cc4 (104 bytes, 26 instructions)
    // strings: ["HotUIStorePurchaseButton"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589da8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589da8) = call_1_1;
            auto call_1_2 = HotUIPurchaseButton_getRtClass_0x113f1e8();
            call_1_1->vfunc_8("HotUIStorePurchaseButton", call_1_2, &HotUIStorePurchaseButton_construct_0x1096370);
            HotUIStorePurchaseButton_registerClass_0x10963c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589da8));
        }
        return x0;
        // 0x1096cc4..0x1096d2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x1095ee4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto HotUIStorePurchaseButtonProperties_getRtClass_0x1095ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589da0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589da0) = call_1_1;
            auto call_1_2 = HotUIPurchaseButtonProperties_getRtClass_0x113ec54();
            call_1_1->vfunc_8("HotUIStorePurchaseButtonProperties", call_1_2, &HotUIStorePurchaseButtonProperties_construct_0x1095fb4);
            HotUIStorePurchaseButtonProperties_registerClass_0x1096024();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589da0));
        }
        return x0;
        // 0x1095ee4..0x1095f4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1095fb4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto HotUIStorePurchaseButtonProperties_construct_0x1095fb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(920);
        sub_8f65f8();
        *(int64_t*)((char*)(call_0_1) + 0x380) = 0;
        *(__int128*)((char*)(call_0_1) + 0x370) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x390) = 50;
        *(double*)((char*)(call_0_1) + 0x388) = 1.24e-322;
        *(int64_t*)(call_0_1) = &vtable_HotUIStorePurchaseButtonProperties;
        return call_0_1;
        // 0x1095fb4..0x1096024: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1096024 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto HotUIStorePurchaseButtonProperties_registerClass_0x1096024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29541;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("HotUIStorePurchaseButtonProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("HotUIStorePurchaseButtonProperties") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUIStorePurchaseButtonProperties_buildSymbols_0x109610c, 920, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1096024..0x1096104: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x109610c (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto HotUIStorePurchaseButtonProperties_buildSymbols_0x109610c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589da0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589da0) = call_1_1;
            auto call_1_2 = HotUIPurchaseButtonProperties_getRtClass_0x113ec54();
            call_1_1->vfunc_8("HotUIStorePurchaseButtonProperties", call_1_2, &HotUIStorePurchaseButtonProperties_construct_0x1095fb4);
            HotUIStorePurchaseButtonProperties_registerClass_0x1096024();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589da0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589da0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589da0) = call_3_1;
            auto call_3_2 = HotUIPurchaseButtonProperties_getRtClass_0x113ec54();
            call_3_1->vfunc_8("HotUIStorePurchaseButtonProperties", call_3_2, &HotUIStorePurchaseButtonProperties_construct_0x1095fb4);
            HotUIStorePurchaseButtonProperties_registerClass_0x1096024();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589da0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("HotUIPurchaseButtonProperties") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("HotUIPurchaseButtonProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x109610c..0x10962a0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x248f360) ---
    //   [0] 0x1095f4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1096104  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1096c3c  inherited, implemented by HotUIPurchaseButtonProperties; introduced by Sexy::RtObject
    //   [3] 0x1096c7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1096cc4  own implementation (rendered above); introduced by HotUIWidgetProperties
};
