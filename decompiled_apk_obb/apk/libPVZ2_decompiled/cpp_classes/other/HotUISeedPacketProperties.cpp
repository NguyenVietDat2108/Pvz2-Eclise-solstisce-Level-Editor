// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUISeedPacketProperties | VTable: 0x23b2d38 (15 virtual slots) | type_info 0x23b2db0 | sizeof: 0x2a0 (672 bytes)
// C++ name: HotUISeedPacketProperties
// Inheritance (RTTI primary bases): HotUISeedPacketProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUISeedPacketProperties : public HotUIWidgetProperties {
public:
    // Member Fields (24 RtClass / accessed offsets):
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
    int64_t RenderOptions; // +0x218 (HotUISeedPacketProperties :: PacketRenderOptions, default={"DrawSelectionBorder":false,"DrawEnvelope":false,"DrawFamily":true,"DrawCost":-1,"DrawPlantLevel":-1,"DrawMasteryLevel":-1})
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240
    int64_t PacketConfig; // +0x260 (HotUISeedPacketProperties :: HotUISeedPacketConfig, default={"PlantType":"","IsImitater":false,"Grayscale":false,"DrawEnvelope":true,"DrawFamily":true,"PlantLevel":-1,"PlantMasteryLevel":-1,"PlantTierBadge":-1})
    int64_t ptr_270; // +0x270

    // vtable[0] @ 0x91aad0 (104 bytes, 26 instructions)
    // strings: ["HotUISeedPacketProperties"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573fe0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUISeedPacketProperties", call_1_2, &HotUISeedPacketProperties_construct_0x91ab38);
            PacketRenderOptions_registerClass_0x91ac00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe0));
        }
        return x0;
        // 0x91aad0..0x91ab38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x91adc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x91adc0..0x91adc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x91d094 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUISeedPacketProperties;
        if (((this->PacketConfig) & 1) != 0) {
            operator_delete@plt(this->ptr_270);
        }
        if (((this->u8_230) & 1) != 0) {
            operator_delete@plt(this->ptr_240);
        }
        return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        // 0x91d094..0x91d0e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x91d0e4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUISeedPacketProperties;
        if (((this->PacketConfig) & 1) != 0) {
            operator_delete@plt(this->ptr_270);
        }
        if (((this->u8_230) & 1) != 0) {
            operator_delete@plt(this->ptr_240);
        }
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x91d0e4..0x91d13c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x91d13c (104 bytes, 26 instructions)
    // strings: ["HotUISeedPacket"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573fe8) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUISeedPacket", call_1_2, &HotUISeedPacket_construct_0x91b8b4);
            HotUISeedPacket_registerClass_0x91b8f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe8));
        }
        return x0;
        // 0x91d13c..0x91d1a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91aa68 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto HotUISeedPacketProperties_getRtClass_0x91aa68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573fe0) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUISeedPacketProperties", call_1_2, &HotUISeedPacketProperties_construct_0x91ab38);
            PacketRenderOptions_registerClass_0x91ac00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe0));
        }
        return x0;
        // 0x91aa68..0x91aad0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91ab38 (200 bytes, 50 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto HotUISeedPacketProperties_construct_0x91ab38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(672);
        sub_63a354();
        *(int32_t*)((char*)(call_0_1) + 0x218) = 0x1000000;
        *(uint8_t*)((char*)(call_0_1) + 0x21c) = 0;
        *(int64_t*)(call_0_1) = &vtable_HotUISeedPacketProperties;
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0xffffffffffffffff;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0xffffffffffffffff;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x230) = 0;
        *(double*)((char*)(call_0_1) + 0x248) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(call_0_1) + 0x250) = -1;
        *(__int128*)((call_0_1 + 600)) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x294) = -1;
        *(uint8_t*)((char*)(call_0_1) + 0x27a) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x27b) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x270) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x268) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x278) = 0;
        *(int64_t*)((call_0_1 + 652)) = 0xffffffffffffffff;
        *(int64_t*)((call_0_1 + 644)) = 0xffffffffffffffff;
        *(int64_t*)((call_0_1 + 636)) = 0xffffffffffffffff;
        *(int64_t*)((char*)(call_0_1) + 0x298) = 0;
        return call_0_1;
        // 0x91ab38..0x91ac00: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x91ac00 (448 bytes, 112 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto PacketRenderOptions_registerClass_0x91ac00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("HotUISeedPacketProperties") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("HotUISeedPacketProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, &HotUISeedPacketProperties_buildSymbols_0x91adc8, 672, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUISeedPacketConfig";
                x0->vfunc_5(sp, &HotUISeedPacketConfig_buildSymbols_0x91b0bc, 64, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "PacketRenderOptions";
                auto vcall_10_1 = x0->vfunc_5(sp, &PacketRenderOptions_buildSymbols_0x91b4d4, 72, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x91ac00..0x91adc0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x91adc8 (756 bytes, 189 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto HotUISeedPacketProperties_buildSymbols_0x91adc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        std::string sso_20 = "HotUIWidgetProperties";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe0));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfe0) = call_3_1;
            auto call_3_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_3_1->vfunc_8("HotUISeedPacketProperties", call_3_2, &HotUISeedPacketProperties_construct_0x91ab38);
            PacketRenderOptions_registerClass_0x91ac00();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfe0));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfe0));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfe0) = call_5_1;
            auto call_5_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_5_1->vfunc_8("HotUISeedPacketProperties", call_5_2, &HotUISeedPacketProperties_construct_0x91ab38);
            PacketRenderOptions_registerClass_0x91ac00();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfe0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_8 = 0;
        local_10 = 0;
        sso_20 = "PacketConfig";
        std::string sso_8 = "HotUISeedPacketConfig";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 608, call_6_1);
        local_8 = 0;
        local_10 = 0;
        local_8 = 38;
        sso_20 = "RenderOptions";
        sso_8 = "PacketRenderOptions";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &sso_20, 536, call_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0x91adc8..0x91b0bc: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x91b0bc (1048 bytes, 262 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto HotUISeedPacketConfig_buildSymbols_0x91b0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "PlantType";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        sso_0 = "IsImitater";
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        sso_0 = "PlantLevel";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 32, vcall_4_1);
        sso_0 = "PlantMasteryLevel";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 36, vcall_6_1);
        sso_0 = "PlantTierBadge";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 40, vcall_8_1);
        sso_0 = "Grayscale";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 25, vcall_10_1);
        sso_0 = "DrawEnvelope";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 26, vcall_12_1);
        sso_0 = "DrawFamily";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        auto vcall_14_2 = arg0->vfunc_13(arg1, sp, 27, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x91b0bc..0x91b4d4: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0x91b4d4 (784 bytes, 196 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto PacketRenderOptions_buildSymbols_0x91b4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "DrawSelectionBorder";
        auto vcall_0_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "DrawEnvelope";
        auto vcall_2_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 1, vcall_2_1);
        sso_0 = "DrawFamily";
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 3, vcall_4_1);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "DrawPlantLevel";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_8_1);
        sso_0 = "DrawMasteryLevel";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 16, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0x91b4d4..0x91b7e4: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23b2d38) ---
    //   [0] 0x91aad0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x91adc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x91d094  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x91d0e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x91d13c  own implementation (rendered above); introduced by HotUIWidgetProperties
};
