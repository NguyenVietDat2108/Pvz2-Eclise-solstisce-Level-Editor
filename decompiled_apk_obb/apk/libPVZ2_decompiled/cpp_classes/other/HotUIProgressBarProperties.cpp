// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIProgressBarProperties | VTable: 0x24d1478 (15 virtual slots) | type_info 0x24d14f0 | sizeof: 0x248 (584 bytes)
// C++ name: HotUIProgressBarProperties
// Inheritance (RTTI primary bases): HotUIProgressBarProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIProgressBarProperties : public HotUIWidgetProperties {
public:
    // Member Fields (23 RtClass / accessed offsets):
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
    void* ProgressBarBackground; // +0x218 (HotUIProgressBarProperties :: std::string, default="IMAGE_UI_HUD_INGAME_PROGRESS_BAR_UPGRADE_BACKGROUND")
    char* ProgressBarBackground_data; // +0x228 (HotUIProgressBarProperties::ProgressBarBackground.__data_ :: char*)
    void* ProgressBarImage; // +0x230 (HotUIProgressBarProperties :: std::string, default="IMAGE_UI_HUD_INGAME_PROGRESS_BAR_UPGRADE_GREEN_FILL")
    char* ProgressBarImage_data; // +0x240 (HotUIProgressBarProperties::ProgressBarImage.__data_ :: char*)

    // vtable[0] @ 0x13f1478 (104 bytes, 26 instructions)
    // strings: ["HotUIProgressBarProperties"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ca8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ca8) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIProgressBarProperties", call_1_2, &HotUIProgressBarProperties_construct_0x13f14e0);
            HotUIProgressBarProperties_registerClass_0x13f15e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ca8));
        }
        return x0;
        // 0x13f1478..0x13f14e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13f16c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13f16c4..0x13f16cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13f218c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIProgressBarProperties;
        if (((this->ProgressBarImage) & 1) != 0) {
            operator_delete@plt(this->ProgressBarImage_data);
        }
        if (((this->ProgressBarBackground) & 1) != 0) {
            operator_delete@plt(this->ProgressBarBackground_data);
        }
        return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        // 0x13f218c..0x13f21dc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13f21dc (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIProgressBarProperties;
        if (((this->ProgressBarImage) & 1) != 0) {
            operator_delete@plt(this->ProgressBarImage_data);
        }
        if (((this->ProgressBarBackground) & 1) != 0) {
            operator_delete@plt(this->ProgressBarBackground_data);
        }
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x13f21dc..0x13f2234: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13f2234 (104 bytes, 26 instructions)
    // strings: ["HotUIProgressBar"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593cb0) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIProgressBar", call_1_2, &HotUIProgressBar_construct_0x13f1a38);
            HotUIProgressBar_registerClass_0x13f1aa4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cb0));
        }
        return x0;
        // 0x13f2234..0x13f229c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13f1410 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto HotUIProgressBarProperties_getRtClass_0x13f1410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ca8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ca8) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIProgressBarProperties", call_1_2, &HotUIProgressBarProperties_construct_0x13f14e0);
            HotUIProgressBarProperties_registerClass_0x13f15e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ca8));
        }
        return x0;
        // 0x13f1410..0x13f1478: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f14e0 (260 bytes, 65 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto HotUIProgressBarProperties_construct_0x13f14e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0;
        auto call_0_1 = operator_new@plt(584);
        sub_63a354();
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        *(int64_t*)(call_0_1) = &vtable_HotUIProgressBarProperties;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        auto call_0_3 = operator_new@plt(64);
        *(int64_t*)((char*)(call_0_1) + 0x228) = call_0_3;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b901f0: i32x4={65, 0, 51, 0} */;
        *(__int128*)((call_0_1 + 536)) = *(__int128*)(&"A") /* rodata 0x1b901f0: i32x4={65, 0, 51, 0} */;
        memcpy@plt(call_0_3, "IMAGE_UI_HUD_INGAME_PROGRESS_BAR_UPGRADE_BACKGROUND", 51);
        *(uint8_t*)((char*)(call_0_3) + 0x33) = 0;
        *(__int128*)((char*)(call_0_1) + 0x230) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x240) = 0;
        auto call_0_5 = operator_new@plt(64);
        *(int64_t*)((char*)(call_0_1) + 0x240) = call_0_5;
        *(__int128*)((char*)(call_0_1) + 0x230) = *(__int128*)(&local_0);
        memcpy@plt(call_0_5, "IMAGE_UI_HUD_INGAME_PROGRESS_BAR_UPGRADE_GREEN_FILL", 51);
        *(uint8_t*)((char*)(call_0_5) + 0x33) = 0;
        return call_0_1;
        // 0x13f14e0..0x13f15e4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x13f15e4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto HotUIProgressBarProperties_registerClass_0x13f15e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("HotUIProgressBarProperties") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIProgressBarProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUIProgressBarProperties_buildSymbols_0x13f16cc, 584, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13f15e4..0x13f16c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13f16cc (668 bytes, 167 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto HotUIProgressBarProperties_buildSymbols_0x13f16cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593ca8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xca8) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIProgressBarProperties", call_1_2, &HotUIProgressBarProperties_construct_0x13f14e0);
            HotUIProgressBarProperties_registerClass_0x13f15e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xca8) = call_3_1;
            auto call_3_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_3_1->vfunc_8("HotUIProgressBarProperties", call_3_2, &HotUIProgressBarProperties_construct_0x13f14e0);
            HotUIProgressBarProperties_registerClass_0x13f15e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIWidgetProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "ProgressBarBackground";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 536, vcall_6_3);
        sso_0 = "ProgressBarImage";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 560, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x13f16cc..0x13f1968: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24d1478) ---
    //   [0] 0x13f1478  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13f16c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13f218c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13f21dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x13f2234  own implementation (rendered above); introduced by HotUIWidgetProperties
};
