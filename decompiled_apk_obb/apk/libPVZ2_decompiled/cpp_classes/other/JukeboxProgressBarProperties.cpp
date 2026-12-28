// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JukeboxProgressBarProperties | VTable: 0x23a8ad8 (15 virtual slots) | type_info 0x23a8b50 | sizeof: 0x2f8 (760 bytes)
// C++ name: JukeboxProgressBarProperties
// Inheritance (RTTI primary bases): JukeboxProgressBarProperties -> HotUIImageProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JukeboxProgressBarProperties : public HotUIImageProperties {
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
    int32_t DrawType; // +0x218 (HotUIImageProperties :: UIImageType, default="normal")
    int32_t DrawStyle; // +0x21c (HotUIImageProperties :: UIImageDrawStyle, default="normal")
    void* Image; // +0x220 (HotUIImageProperties :: std::string, default="")
    int64_t ImageInsets; // +0x250 (HotUIImageProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    float Rotation; // +0x2d0 (HotUIImageProperties :: float, default=0)
    float RotationCenterX; // +0x2d4 (HotUIImageProperties :: float, default=0)
    float RotationCenterY; // +0x2d8 (HotUIImageProperties :: float, default=0)
    float ImageScale; // +0x2dc (HotUIImageProperties :: float, default=1)
    void* ImageColor; // +0x2e0 (HotUIImageProperties :: std::string, default="White")

    // vtable[0] @ 0x887350 (104 bytes, 26 instructions)
    // strings: ["JukeboxProgressBarProperties"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572590));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572590) = call_1_1;
            auto call_1_2 = HotUIImageProperties_getRtClass_0x141fe1c();
            call_1_1->vfunc_8("JukeboxProgressBarProperties", call_1_2, &JukeboxProgressBarProperties_construct_0x8873b8);
            JukeboxProgressBarProperties_registerClass_0x887408();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572590));
        }
        return x0;
        // 0x887350..0x8873b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8874e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8874e8..0x8874f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x88e0bc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIImageProperties_vfunc_2_0x7fa3bc(this);
        return operator_delete@plt(this);
        // 0x88e0bc..0x88e0e0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x88e0e0 (104 bytes, 26 instructions)
    // strings: ["JukeboxProgressBarWidget"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572598));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572598) = call_1_1;
            auto call_1_2 = HotUIImage_getRtClass_0x14210f4();
            call_1_1->vfunc_8("JukeboxProgressBarWidget", call_1_2, &JukeboxProgressBarWidget_construct_0x887750);
            JukeboxProgressBarWidget_registerClass_0x8877a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572598));
        }
        return x0;
        // 0x88e0e0..0x88e148: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7f9ff4 (392 bytes, 98 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f9ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_63a354(arg0);
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIImageProperties;
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        sub_63a788((arg0 + 592));
        *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)(&g_data_0x1b9a620) /* rodata 0x1b9a620: f32x4={0.0f, 0.0f, 0.0f, 1.0f} */;
        *(__int128*)((char*)(arg0) + 0x2e0) = 0.0;
        *(double*)((char*)(arg0) + 0x218) = 0.0f;
        auto call_0_3 = sub_5afa28((arg0 + 736), "White", 5);
        return call_0_3;
        // 0x7f9ff4..0x7fa17c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x8872e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto JukeboxProgressBarProperties_getRtClass_0x8872e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572590));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572590) = call_1_1;
            auto call_1_2 = HotUIImageProperties_getRtClass_0x141fe1c();
            call_1_1->vfunc_8("JukeboxProgressBarProperties", call_1_2, &JukeboxProgressBarProperties_construct_0x8873b8);
            JukeboxProgressBarProperties_registerClass_0x887408();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572590));
        }
        return x0;
        // 0x8872e8..0x887350: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8873b8 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto JukeboxProgressBarProperties_construct_0x8873b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(760);
        sub_7f9ff4();
        *(int64_t*)(call_0_1) = &vtable_JukeboxProgressBarProperties;
        return call_0_1;
        // 0x8873b8..0x887408: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x887408 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto JukeboxProgressBarProperties_registerClass_0x887408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("JukeboxProgressBarProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("JukeboxProgressBarProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &JukeboxProgressBarProperties_buildSymbols_0x8874f0, 760, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x887408..0x8874e8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8874f0 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto JukeboxProgressBarProperties_buildSymbols_0x8874f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572590));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572590) = call_1_1;
            auto call_1_2 = HotUIImageProperties_getRtClass_0x141fe1c();
            call_1_1->vfunc_8("JukeboxProgressBarProperties", call_1_2, &JukeboxProgressBarProperties_construct_0x8873b8);
            JukeboxProgressBarProperties_registerClass_0x887408();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572590));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572590));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572590) = call_3_1;
            auto call_3_2 = HotUIImageProperties_getRtClass_0x141fe1c();
            call_3_1->vfunc_8("JukeboxProgressBarProperties", call_3_2, &JukeboxProgressBarProperties_construct_0x8873b8);
            JukeboxProgressBarProperties_registerClass_0x887408();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572590));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIImageProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x8874f0..0x887680: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23a8ad8) ---
    //   [0] 0x887350  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8874e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7fa3bc  inherited, implemented by HotUIImageProperties; introduced by Sexy::RtObject
    //   [3] 0x88e0bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x88e0e0  own implementation (rendered above); introduced by HotUIWidgetProperties
};
