// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMapPropertySheet | VTable: 0x2489fb0 (14 virtual slots) | type_info 0x248a020 | sizeof: 0x78 (120 bytes)
// C++ name: WorldMapPropertySheet
// Inheritance (RTTI primary bases): WorldMapPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMapPropertySheet : public PropertySheetBase {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float ParallaxSpeedLayerForeground4; // +0x28 (WorldMapPropertySheet :: float, default=1.4)
    float ParallaxSpeedLayerForeground3; // +0x2c (WorldMapPropertySheet :: float, default=1.3)
    float ParallaxSpeedLayerForeground2; // +0x30 (WorldMapPropertySheet :: float, default=1.2)
    float ParallaxSpeedLayerForeground1; // +0x34 (WorldMapPropertySheet :: float, default=1.1)
    float ParallaxSpeedLayer1; // +0x3c (WorldMapPropertySheet :: float, default=0.9)
    float ParallaxSpeedLayer2; // +0x40 (WorldMapPropertySheet :: float, default=0.8)
    float ParallaxSpeedLayer3; // +0x44 (WorldMapPropertySheet :: float, default=0.7)
    float ParallaxSpeedLayer4; // +0x48 (WorldMapPropertySheet :: float, default=0.6)
    float ParallaxSpeedLayer5; // +0x4c (WorldMapPropertySheet :: float, default=0.5)
    float ParallaxSpeedLayer6; // +0x50 (WorldMapPropertySheet :: float, default=0.4)
    float ParallaxSpeedLayer7; // +0x54 (WorldMapPropertySheet :: float, default=0.3)
    float ParallaxSpeedLayer8; // +0x58 (WorldMapPropertySheet :: float, default=0.2)
    float ParallaxSpeedLayer9; // +0x5c (WorldMapPropertySheet :: float, default=0.1)
    float ParallaxSpeedLayer10; // +0x60 (WorldMapPropertySheet :: float, default=0)
    float PathUnlockSpeed; // +0x64 (WorldMapPropertySheet :: float, default=400)
    float SnapGrid; // +0x68 (WorldMapPropertySheet :: SexyVector2, default={"x":62.35,"y":32.9})
    float EditorSafeZoneYStart; // +0x70 (WorldMapPropertySheet :: float, default=124)
    float EditorSafeZoneYEnd; // +0x74 (WorldMapPropertySheet :: float, default=460)

    // vtable[0] @ 0x105da20 (104 bytes, 26 instructions)
    // strings: ["WorldMapPropertySheet"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589600));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589600) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("WorldMapPropertySheet", call_1_2, &WorldMapPropertySheet_construct_0x105da88);
            WorldMapPropertySheet_registerClass_0x105db30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589600));
        }
        return x0;
        // 0x105da20..0x105da88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x105dbf8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x105dbf8..0x105dc00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x105e618 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_105e67c;
            }
            x0 = (int64_t)(x20);
            loc_105e67c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x105e618..0x105e6a0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x105d9b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto WorldMapPropertySheet_getRtClass_0x105d9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589600));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589600) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("WorldMapPropertySheet", call_1_2, &WorldMapPropertySheet_construct_0x105da88);
            WorldMapPropertySheet_registerClass_0x105db30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589600));
        }
        return x0;
        // 0x105d9b8..0x105da20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105da88 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto WorldMapPropertySheet_construct_0x105da88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        sub_8ae3a8();
        *(__int128*)((char*)(call_0_1) + 0x28) = *(__int128*)(&g_data_0x1c0cf90) /* rodata 0x1c0cf90: f32x4={1.4f, 1.3f, 1.2f, 1.1f} */;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0x3dcccccd3e4ccccd;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0x43c8000000000000;
        *(__int128*)((char*)(call_0_1) + 0x38) = *(__int128*)(&g_data_0x1c0cfa0) /* rodata 0x1c0cfa0: f32x4={1.0f, 0.9f, 0.8f, 0.7f} */;
        *(__int128*)((char*)(call_0_1) + 0x48) = *(__int128*)(&g_data_0x1c0cfb0) /* rodata 0x1c0cfb0: f32x4={0.6f, 0.5f, 0.4f, 0.3f} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_WorldMapPropertySheet;
        *(double*)((char*)(call_0_1) + 0x68) = 10522675279.175 /* rodata 0x1c0cfc0: f32x2={62.35f, 32.9f} */;
        *(float*)((char*)(call_0_1) + 0x70) = 124.0f;
        *(float*)((char*)(call_0_1) + 0x74) = 460.0f;
        return call_0_1;
        // 0x105da88..0x105db30: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x105db30 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto WorldMapPropertySheet_registerClass_0x105db30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMapPropertySheet";
                auto vcall_2_1 = x0->vfunc_5(sp, &WorldMapPropertySheet_buildSymbols_0x105dc00, 120, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x105db30..0x105dbf8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x105dc00 (2584 bytes, 646 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto WorldMapPropertySheet_buildSymbols_0x105dc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589600));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x600) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("WorldMapPropertySheet", call_1_2, &WorldMapPropertySheet_construct_0x105da88);
            WorldMapPropertySheet_registerClass_0x105db30();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x600));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x600));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x600) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("WorldMapPropertySheet", call_3_2, &WorldMapPropertySheet_construct_0x105da88);
            WorldMapPropertySheet_registerClass_0x105db30();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x600));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("ParallaxSpeedLayerForeground4") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("ParallaxSpeedLayerForeground4");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 40, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)((char*)(call_8_1) + 0xd) = *(__int128*)((char*)("ParallaxSpeedLayerForeground3") + 0xd);
        *(__int128*)(call_8_1) = *(__int128*)("ParallaxSpeedLayerForeground3");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_8_1) + 0x1d) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 44, vcall_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("ParallaxSpeedLayerForeground2") + 0xd);
        *(__int128*)(call_10_1) = *(__int128*)("ParallaxSpeedLayerForeground2");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 48, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("ParallaxSpeedLayerForeground1") + 0xd);
        *(__int128*)(call_12_1) = *(__int128*)("ParallaxSpeedLayerForeground1");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 52, vcall_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "ParallaxSpeedLayer1";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 60, vcall_14_1);
        sso_30 = "ParallaxSpeedLayer2";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 64, vcall_16_1);
        sso_30 = "ParallaxSpeedLayer3";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 68, vcall_18_1);
        sso_30 = "ParallaxSpeedLayer4";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 72, vcall_20_1);
        sso_30 = "ParallaxSpeedLayer5";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 76, vcall_22_1);
        sso_30 = "ParallaxSpeedLayer6";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 80, vcall_24_1);
        sso_30 = "ParallaxSpeedLayer7";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 84, vcall_26_1);
        sso_30 = "ParallaxSpeedLayer8";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 88, vcall_28_1);
        sso_30 = "ParallaxSpeedLayer9";
        auto vcall_30_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 92, vcall_30_1);
        sso_30 = "ParallaxSpeedLayer10";
        auto vcall_32_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 96, vcall_32_1);
        sso_30 = "PathUnlockSpeed";
        auto vcall_34_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 100, vcall_34_1);
        local_30 = 0;
        local_30 = 16;
        local_18 = 0;
        local_18 = 22;
        local_40 = 0;
        std::string sso_18 = "SexyVector2";
        auto call_36_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 104, call_36_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "EditorSafeZoneYStart";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 112, vcall_40_1);
        sso_30 = "EditorSafeZoneYEnd";
        auto vcall_42_1 = arg0->vfunc_7(8, 4);
        auto vcall_42_2 = arg0->vfunc_13(arg1, &sso_30, 116, vcall_42_1);
        x0 = (int64_t)(vcall_42_2);
        return x0;
        // 0x105dc00..0x105e618: 646 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (17 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2489fb0) ---
    //   [0] 0x105da20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x105dbf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b32dc  inherited, implemented by PropertySheetBase; introduced by Sexy::RtObject
    //   [3] 0x105e618  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
};
