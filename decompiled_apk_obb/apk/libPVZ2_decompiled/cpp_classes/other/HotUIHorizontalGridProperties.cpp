// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIHorizontalGridProperties | VTable: 0x2394458 (15 virtual slots) | type_info 0x23944d0 | sizeof: 0x258 (600 bytes)
// C++ name: HotUIHorizontalGridProperties
// Inheritance (RTTI primary bases): HotUIHorizontalGridProperties -> HotUIHorizontalListProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIHorizontalGridProperties : public HotUIHorizontalListProperties {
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
    int64_t SpaceBetweenWidgets; // +0x218 (HotUIHorizontalListProperties :: DynamicSizeData, default={})
    int64_t ptr_228; // +0x228
    int64_t SpaceBetweenWidgetsVertically; // +0x238 (HotUIHorizontalGridProperties :: DynamicSizeData, default={})
    int64_t ptr_248; // +0x248

    // vtable[0] @ 0x73d604 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIHorizontalGridProperties_getRtClass_0x73d554(this);
        // 0x73d604..0x73d608: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x73d80c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x73d80c..0x73d814: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x73fc70 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIHorizontalGridProperties;
        if (((this->SpaceBetweenWidgetsVertically) & 1) != 0) {
            operator_delete@plt(this->ptr_248);
        }
        this->vtable = &vtable_HotUIHorizontalListProperties;
        if (((this->SpaceBetweenWidgets) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        // 0x73fc70..0x73fcd0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x73fcd0 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIHorizontalGridProperties;
        if (((this->SpaceBetweenWidgetsVertically) & 1) != 0) {
            operator_delete@plt(this->ptr_248);
        }
        this->vtable = &vtable_HotUIHorizontalListProperties;
        if (((this->SpaceBetweenWidgets) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x73fcd0..0x73fd38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x73fd38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIHorizontalGrid_getRtClass_0x73e100(this);
        // 0x73fd38..0x73fd3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x73d554 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto HotUIHorizontalGridProperties_getRtClass_0x73d554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f328));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f328) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256f320));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x320) = call_2_1;
                auto call_2_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
                call_2_1->vfunc_8("HotUIHorizontalListProperties", call_2_2, &HotUIHorizontalListProperties_construct_0x73d188);
                HotUIHorizontalListProperties_registerClass_0x73d220();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x320));
            }
            ((auto(*)(...))(x22))(x19, "HotUIHorizontalGridProperties", x2, &HotUIHorizontalGridProperties_construct_0x73d608);
            HotUIHorizontalGridProperties_registerClass_0x73d648();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f328));
        }
        return x0;
        // 0x73d554..0x73d604: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x73d608 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto HotUIHorizontalGridProperties_construct_0x73d608(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(600);
        sub_73d728();
        return call_0_1;
        // 0x73d608..0x73d648: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x73d648 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto HotUIHorizontalGridProperties_registerClass_0x73d648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("HotUIHorizontalGridProperties") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIHorizontalGridProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUIHorizontalGridProperties_buildSymbols_0x73d814, 600, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x73d648..0x73d728: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x73d728 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73d728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_63a354(arg0);
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIHorizontalListProperties;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        sub_5afa28((arg0 + 536), "0.0", 3);
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIHorizontalGridProperties;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        auto call_0_3 = sub_5afa28((arg0 + 568), "0.0", 3);
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        return call_0_3;
        // 0x73d728..0x73d80c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x73d814 (460 bytes, 115 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto HotUIHorizontalGridProperties_buildSymbols_0x73d814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = HotUIHorizontalGridProperties_getRtClass_0x73d554(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = HotUIHorizontalGridProperties_getRtClass_0x73d554();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xd) = *(__int128*)((char*)("HotUIHorizontalListProperties") + 0xd);
        *(__int128*)(call_0_4) = *(__int128*)("HotUIHorizontalListProperties");
        *(uint8_t*)((char*)(call_0_4) + 0x1d) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_30);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = operator_new@plt(32);
        local_18 = 0;
        local_40 = (int64_t)(call_2_2);
        *(__int128*)((char*)(call_2_2) + 0xd) = *(__int128*)((char*)("SpaceBetweenWidgetsVertically") + 0xd);
        local_18 = 30;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_2_2) + 0x1d) = 0;
        *(__int128*)(call_2_2) = *(__int128*)("SpaceBetweenWidgetsVertically");
        std::string sso_18 = "DynamicSizeData";
        auto call_2_3 = sub_161b22c(arg0, &sso_18);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &local_30, 568, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_30) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x73d814..0x73d9e0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2394458) ---
    //   [0] 0x73d604  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x73d80c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x73fc70  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x73fcd0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x73fd38  own implementation (rendered above); introduced by HotUIWidgetProperties
};
