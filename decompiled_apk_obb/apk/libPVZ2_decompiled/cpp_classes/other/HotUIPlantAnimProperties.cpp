// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIPlantAnimProperties | VTable: 0x24b4e30 (15 virtual slots) | type_info 0x24b4eb0 | sizeof: 0x2d8 (728 bytes)
// C++ name: HotUIPlantAnimProperties
// Inheritance (RTTI primary bases): HotUIPlantAnimProperties -> HotUIAnimProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIPlantAnimProperties : public HotUIAnimProperties {
public:
    // Member Fields (35 RtClass / accessed offsets):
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
    int64_t PlantConfig; // +0x290 (HotUIPlantAnimProperties :: HotUIPlantAnimConfig)
    int64_t ptr_2a0; // +0x2a0
    uint8_t u8_2a8; // +0x2a8
    int64_t ptr_2b8; // +0x2b8
    uint8_t u8_2c0; // +0x2c0
    int64_t ptr_2d0; // +0x2d0

    // vtable[0] @ 0x125def4 (104 bytes, 26 instructions)
    // strings: ["HotUIPlantAnimProperties"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e330));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e330) = call_1_1;
            auto call_1_2 = HotUIAnimProperties_getRtClass_0x6ae130();
            call_1_1->vfunc_8("HotUIPlantAnimProperties", call_1_2, &HotUIPlantAnimProperties_construct_0x125df5c);
            HotUIPlantAnimProperties_registerClass_0x125dfe8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e330));
        }
        return x0;
        // 0x125def4..0x125df5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x125e13c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x125e13c..0x125e144: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x125fa00 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIPlantAnimProperties;
        if (((this->u8_2c0) & 1) == 0) {
            if (((this->u8_2a8) & 1) != 0) goto loc_125fa60;
            loc_125fa30: // loop header
            if (((this->PlantConfig) & 1) != 0) {
                loc_125fa38: // loop header
                operator_delete@plt(this->ptr_2a0);
            }
            loc_125fa40: // loop header
            return HotUIAnimProperties_vfunc_2_0x6b01c4(this);
        }
        operator_delete@plt(this->ptr_2d0);
        if (((this->u8_2a8) & 1) == 0) goto loc_125fa30;
        loc_125fa60:
        operator_delete@plt(this->ptr_2b8);
        if (((this->PlantConfig) & 1) != 0) goto loc_125fa38;
        goto loc_125fa40;
        // 0x125fa00..0x125fa74: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x125fa74 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIPlantAnimProperties;
        if (((this->u8_2c0) & 1) == 0) {
            if (((this->u8_2a8) & 1) != 0) goto loc_125fadc;
            loc_125faa4: // loop header
            if (((this->PlantConfig) & 1) != 0) {
                loc_125faac: // loop header
                operator_delete@plt(this->ptr_2a0);
            }
            loc_125fab4: // loop header
            HotUIAnimProperties_vfunc_2_0x6b01c4(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_2d0);
        if (((this->u8_2a8) & 1) == 0) goto loc_125faa4;
        loc_125fadc:
        operator_delete@plt(this->ptr_2b8);
        if (((this->PlantConfig) & 1) != 0) goto loc_125faac;
        goto loc_125fab4;
        // 0x125fa74..0x125faf0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x125faf0 (104 bytes, 26 instructions)
    // strings: ["HotUIPlantAnim"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e338));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e338) = call_1_1;
            auto call_1_2 = HotUIAnim_getRtClass_0x6aee74();
            call_1_1->vfunc_8("HotUIPlantAnim", call_1_2, &HotUIPlantAnim_construct_0x125e66c);
            HotUIPlantAnim_registerClass_0x125e76c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e338));
        }
        return x0;
        // 0x125faf0..0x125fb58: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x125de8c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto HotUIPlantAnimProperties_getRtClass_0x125de8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e330));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e330) = call_1_1;
            auto call_1_2 = HotUIAnimProperties_getRtClass_0x6ae130();
            call_1_1->vfunc_8("HotUIPlantAnimProperties", call_1_2, &HotUIPlantAnimProperties_construct_0x125df5c);
            HotUIPlantAnimProperties_registerClass_0x125dfe8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e330));
        }
        return x0;
        // 0x125de8c..0x125def4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x125df5c (140 bytes, 35 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto HotUIPlantAnimProperties_construct_0x125df5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(728);
        sub_6ae618();
        *(int64_t*)(call_0_1) = &vtable_HotUIPlantAnimProperties;
        memset@plt((call_0_1 + 656), 0, 72);
        *(uint8_t*)((char*)(call_0_1) + 0x2c0) = 36;
        *(uint16_t*)((call_0_1 + 721)) = 17481;
        *(__int128*)((call_0_1 + 705)) = *(__int128*)("$ITEMANIMCOSTUMEID");
        *(uint8_t*)((char*)(call_0_1) + 0x2d3) = 0;
        return call_0_1;
        // 0x125df5c..0x125dfe8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x125dfe8 (340 bytes, 85 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto HotUIPlantAnimProperties_registerClass_0x125dfe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("HotUIPlantAnimProperties") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIPlantAnimProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                x19->vfunc_5(sp, &HotUIPlantAnimProperties_buildSymbols_0x125e144, 728, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIPlantAnimConfig";
                auto vcall_6_1 = x0->vfunc_5(sp, &HotUIPlantAnimConfig_buildSymbols_0x125e390, 72, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x125dfe8..0x125e13c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x125e144 (588 bytes, 147 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto HotUIPlantAnimProperties_buildSymbols_0x125e144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0;
        std::string sso_20 = "HotUIAnimProperties";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e330));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x330) = call_3_1;
            auto call_3_2 = HotUIAnimProperties_getRtClass_0x6ae130();
            call_3_1->vfunc_8("HotUIPlantAnimProperties", call_3_2, &HotUIPlantAnimProperties_construct_0x125df5c);
            HotUIPlantAnimProperties_registerClass_0x125dfe8();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x330));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x330));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x330) = call_5_1;
            auto call_5_2 = HotUIAnimProperties_getRtClass_0x6ae130();
            call_5_1->vfunc_8("HotUIPlantAnimProperties", call_5_2, &HotUIPlantAnimProperties_construct_0x125df5c);
            HotUIPlantAnimProperties_registerClass_0x125dfe8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x330));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_20 = 22;
        sso_20 = "PlantConfig";
        std::string sso_8 = "HotUIPlantAnimConfig";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_20, 656, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x125e144..0x125e390: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x125e390 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto HotUIPlantAnimConfig_buildSymbols_0x125e390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "PlantType";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "CostumeLayer";
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_2);
        sso_0 = "CostumeIDString";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        auto vcall_4_3 = arg0->vfunc_13(arg1, sp, 48, vcall_4_2);
        x0 = (int64_t)(vcall_4_3);
        return x0;
        // 0x125e390..0x125e59c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24b4e30) ---
    //   [0] 0x125def4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x125e13c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x125fa00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x125fa74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x125faf0  own implementation (rendered above); introduced by HotUIWidgetProperties
};
