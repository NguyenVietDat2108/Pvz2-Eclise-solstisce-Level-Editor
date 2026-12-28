// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIJoustCrownCollectionEffectProperties | VTable: 0x2395f00 (15 virtual slots) | type_info 0x2395f80 | sizeof: 0x250 (592 bytes)
// C++ name: HotUIJoustCrownCollectionEffectProperties
// Inheritance (RTTI primary bases): HotUIJoustCrownCollectionEffectProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIJoustCrownCollectionEffectProperties : public HotUIWidgetProperties {
public:
    // Member Fields (28 RtClass / accessed offsets):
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
    void* CrownImage; // +0x218 (HotUIJoustCrownCollectionEffectProperties :: std::string, default="")
    char* CrownImage_data; // +0x228 (HotUIJoustCrownCollectionEffectProperties::CrownImage.__data_ :: char*)
    float ImageWidth; // +0x230 (HotUIJoustCrownCollectionEffectProperties :: float)
    float FadeInTime; // +0x234 (HotUIJoustCrownCollectionEffectProperties :: float)
    float TweenTime; // +0x238 (HotUIJoustCrownCollectionEffectProperties :: float)
    float TweenDistance; // +0x23c (HotUIJoustCrownCollectionEffectProperties :: float)
    int32_t TweenCurve; // +0x240 (HotUIJoustCrownCollectionEffectProperties :: CurveType)
    float MinAngleRadians; // +0x244 (HotUIJoustCrownCollectionEffectProperties :: float, default=0)
    float MaxAngleRadians; // +0x248 (HotUIJoustCrownCollectionEffectProperties :: float, default=6.2831855)

    // vtable[0] @ 0x76aab0 (104 bytes, 26 instructions)
    // strings: ["HotUIJoustCrownCollectionEffectProperties"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fcc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fcc0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIJoustCrownCollectionEffectProperties", call_1_2, &HotUIJoustCrownCollectionEffectProperties_construct_0x76ab18);
            HotUIJoustCrownCollectionEffectProperties_registerClass_0x76ab84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fcc0));
        }
        return x0;
        // 0x76aab0..0x76ab18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x76ac64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x76ac64..0x76ac6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x76bdbc (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIJoustCrownCollectionEffectProperties;
        if (((this->CrownImage) & 1) != 0) {
            operator_delete@plt(this->CrownImage_data);
        }
        return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        // 0x76bdbc..0x76bdfc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x76bdfc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIJoustCrownCollectionEffectProperties;
        if (((this->CrownImage) & 1) != 0) {
            operator_delete@plt(this->CrownImage_data);
        }
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x76bdfc..0x76be44: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x76be44 (104 bytes, 26 instructions)
    // strings: ["HotUIJoustCrownCollectionEffect"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fcc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fcc8) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIJoustCrownCollectionEffect", call_1_2, &HotUIJoustCrownCollectionEffect_construct_0x76b2c0);
            HotUIJoustCrownCollectionEffect_registerClass_0x76b338();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fcc8));
        }
        return x0;
        // 0x76be44..0x76beac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76aa48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto HotUIJoustCrownCollectionEffectProperties_getRtClass_0x76aa48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fcc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fcc0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIJoustCrownCollectionEffectProperties", call_1_2, &HotUIJoustCrownCollectionEffectProperties_construct_0x76ab18);
            HotUIJoustCrownCollectionEffectProperties_registerClass_0x76ab84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fcc0));
        }
        return x0;
        // 0x76aa48..0x76aab0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x76ab18 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto HotUIJoustCrownCollectionEffectProperties_construct_0x76ab18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(592);
        sub_63a354();
        *(int64_t*)(call_0_1) = &vtable_HotUIJoustCrownCollectionEffectProperties;
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(double*)((call_0_1 + 580)) = 12831.7109375 /* rodata 0x1ba5570: f32x2={0.0f, 6.2831855f} */;
        return call_0_1;
        // 0x76ab18..0x76ab84: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x76ab84 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto HotUIJoustCrownCollectionEffectProperties_registerClass_0x76ab84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x19) = *(__int128*)((char*)("HotUIJoustCrownCollectionEffectProperties") + 0x19);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIJoustCrownCollectionEffectProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("HotUIJoustCrownCollectionEffectProperties") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x29) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUIJoustCrownCollectionEffectProperties_buildSymbols_0x76ac6c, 592, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x76ab84..0x76ac64: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x76ac6c (1412 bytes, 353 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto HotUIJoustCrownCollectionEffectProperties_buildSymbols_0x76ac6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fcc0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xcc0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIJoustCrownCollectionEffectProperties", call_1_2, &HotUIJoustCrownCollectionEffectProperties_construct_0x76ab18);
            HotUIJoustCrownCollectionEffectProperties_registerClass_0x76ab84();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xcc0) = call_3_1;
            auto call_3_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_3_1->vfunc_8("HotUIJoustCrownCollectionEffectProperties", call_3_2, &HotUIJoustCrownCollectionEffectProperties_construct_0x76ab18);
            HotUIJoustCrownCollectionEffectProperties_registerClass_0x76ab84();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "HotUIWidgetProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "CrownImage";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 536, vcall_6_3);
        sso_20 = "ImageWidth";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 560, vcall_8_1);
        sso_20 = "FadeInTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 564, vcall_10_1);
        sso_20 = "TweenCurve";
        std::string sso_8 = "CurveType";
        auto call_12_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 576, call_12_1);
        sso_20 = "TweenTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 568, vcall_16_1);
        sso_20 = "TweenDistance";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 572, vcall_18_1);
        sso_20 = "MinAngleRadians";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 580, vcall_20_1);
        sso_20 = "MaxAngleRadians";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_20, 584, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        return x0;
        // 0x76ac6c..0x76b1f0: 353 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2395f00) ---
    //   [0] 0x76aab0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x76ac64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76bdbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x76bdfc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x76be44  own implementation (rendered above); introduced by HotUIWidgetProperties
};
