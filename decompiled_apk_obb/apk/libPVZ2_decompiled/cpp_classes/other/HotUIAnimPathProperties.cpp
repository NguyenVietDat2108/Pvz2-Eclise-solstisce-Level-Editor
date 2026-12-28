// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIAnimPathProperties | VTable: 0x249bf50 (15 virtual slots) | type_info 0x249bfd0 | sizeof: 0x290 (656 bytes)
// C++ name: HotUIAnimPathProperties
// Inheritance (RTTI primary bases): HotUIAnimPathProperties -> HotUIAnimProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIAnimPathProperties : public HotUIAnimProperties {
public:
    // Member Fields (29 RtClass / accessed offsets):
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
    void* PopAnimRigClass; // +0x230 (HotUIAnimProperties :: std::string, default="PopAnimRig")
    float OffsetPercentX; // +0x248 (HotUIAnimProperties :: float, default=0)
    float OffsetPercentY; // +0x24c (HotUIAnimProperties :: float, default=0)
    float ScaleOverride; // +0x250 (HotUIAnimProperties :: float, default=1)
    float RotationDegrees; // +0x254 (HotUIAnimProperties :: float, default=0)
    void* InitialAnimationName; // +0x258 (HotUIAnimProperties :: std::string, default="")
    int64_t AnimLayersToDisable; // +0x270 (HotUIAnimProperties :: std::vector<std::string>, default=[])
    int32_t DrawStyle; // +0x288 (HotUIAnimProperties :: UIImageDrawStyle)
    int32_t PlayStyle; // +0x28c (HotUIAnimProperties :: HotUIAnimPlayStyle, default="playandcontinue")

    // vtable[0] @ 0x114ffa4 (104 bytes, 26 instructions)
    // strings: ["HotUIAnimPathProperties"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2f8) = call_1_1;
            auto call_1_2 = HotUIAnimProperties_getRtClass_0x6ae130();
            call_1_1->vfunc_8("HotUIAnimPathProperties", call_1_2, &HotUIAnimPathProperties_construct_0x115000c);
            HotUIAnimPathProperties_registerClass_0x115005c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2f8));
        }
        return x0;
        // 0x114ffa4..0x115000c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x115013c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x115013c..0x1150144: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1150b18 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAnimProperties_vfunc_2_0x6b01c4(this);
        return operator_delete@plt(this);
        // 0x1150b18..0x1150b3c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1150b3c (104 bytes, 26 instructions)
    // strings: ["HotUIAnimPath"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c300) = call_1_1;
            auto call_1_2 = HotUIAnim_getRtClass_0x6aee74();
            call_1_1->vfunc_8("HotUIAnimPath", call_1_2, &HotUIAnimPath_construct_0x11503a0);
            HotUIAnimPath_registerClass_0x1150434();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c300));
        }
        return x0;
        // 0x1150b3c..0x1150ba4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x114ff3c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIAnimPathProperties_getRtClass_0x114ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2f8) = call_1_1;
            auto call_1_2 = HotUIAnimProperties_getRtClass_0x6ae130();
            call_1_1->vfunc_8("HotUIAnimPathProperties", call_1_2, &HotUIAnimPathProperties_construct_0x115000c);
            HotUIAnimPathProperties_registerClass_0x115005c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2f8));
        }
        return x0;
        // 0x114ff3c..0x114ffa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x115000c (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIAnimPathProperties_construct_0x115000c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(656);
        sub_6ae618();
        *(int64_t*)(call_0_1) = &vtable_HotUIAnimPathProperties;
        return call_0_1;
        // 0x115000c..0x115005c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x115005c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIAnimPathProperties_registerClass_0x115005c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("HotUIAnimPathProperties") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIAnimPathProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUIAnimPathProperties_buildSymbols_0x1150144, 656, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x115005c..0x115013c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1150144 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIAnimPathProperties_buildSymbols_0x1150144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2f8) = call_1_1;
            auto call_1_2 = HotUIAnimProperties_getRtClass_0x6ae130();
            call_1_1->vfunc_8("HotUIAnimPathProperties", call_1_2, &HotUIAnimPathProperties_construct_0x115000c);
            HotUIAnimPathProperties_registerClass_0x115005c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2f8) = call_3_1;
            auto call_3_2 = HotUIAnimProperties_getRtClass_0x6ae130();
            call_3_1->vfunc_8("HotUIAnimPathProperties", call_3_2, &HotUIAnimPathProperties_construct_0x115000c);
            HotUIAnimPathProperties_registerClass_0x115005c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAnimProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1150144..0x11502d0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x249bf50) ---
    //   [0] 0x114ffa4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x115013c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6b01c4  inherited, implemented by HotUIAnimProperties; introduced by Sexy::RtObject
    //   [3] 0x1150b18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1150b3c  own implementation (rendered above); introduced by HotUIWidgetProperties
};
