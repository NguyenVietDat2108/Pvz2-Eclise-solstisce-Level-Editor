// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUITableViewProperties | VTable: 0x24c2730 (15 virtual slots) | type_info 0x24c27b0 | sizeof: 0x260 (608 bytes)
// C++ name: HotUITableViewProperties
// Inheritance (RTTI primary bases): HotUITableViewProperties -> HotUILayoutListProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUITableViewProperties : public HotUILayoutListProperties {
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
    bool IgnoreMouseInput; // +0x1f0 (HotUIWidgetProperties :: bool, default=true)
    bool EntryPoint; // +0x1f1 (HotUIWidgetProperties :: bool, default=false)
    float DarkenBackground; // +0x1f4 (HotUIWidgetProperties :: float, default=0)
    bool IgnoreClipRect; // +0x1f8 (HotUIWidgetProperties :: bool, default=false)
    bool ClearClipRect; // +0x1f9 (HotUIWidgetProperties :: bool, default=false)
    bool IgnoreSafeArea; // +0x1fa (HotUIWidgetProperties :: bool, default=false)
    int64_t Resources; // +0x200 (HotUIWidgetProperties :: std::vector<std::string>, default=[])
    bool ForceCompactLayout; // +0x218 (HotUILayoutListProperties :: bool, default=false)
    int64_t CompactLayoutGap; // +0x220 (HotUILayoutListProperties :: DynamicSizeData, default={})
    int64_t ptr_230; // +0x230
    int64_t SpaceBetweenRows; // +0x240 (HotUITableViewProperties :: DynamicSizeData, default={})
    int64_t ptr_250; // +0x250

    // vtable[0] @ 0x1313234 (104 bytes, 26 instructions)
    // strings: ["HotUITableViewProperties"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590fb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590fb8) = call_1_1;
            auto call_1_2 = HotUILayoutListProperties_getRtClass_0x875f50();
            call_1_1->vfunc_8("HotUITableViewProperties", call_1_2, &HotUITableViewProperties_construct_0x131329c);
            HotUITableViewProperties_registerClass_0x13132dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590fb8));
        }
        return x0;
        // 0x1313234..0x131329c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13134ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13134ac..0x13134b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1313c3c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUITableViewProperties;
        if (((this->SpaceBetweenRows) & 1) != 0) {
            operator_delete@plt(this->ptr_250);
        }
        this->vtable = &vtable_HotUILayoutListProperties;
        if (((this->CompactLayoutGap) & 1) != 0) {
            operator_delete@plt(this->ptr_230);
        }
        return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        // 0x1313c3c..0x1313c9c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1313c9c (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUITableViewProperties;
        if (((this->SpaceBetweenRows) & 1) != 0) {
            operator_delete@plt(this->ptr_250);
        }
        this->vtable = &vtable_HotUILayoutListProperties;
        if (((this->CompactLayoutGap) & 1) != 0) {
            operator_delete@plt(this->ptr_230);
        }
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x1313c9c..0x1313d04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1313d04 (104 bytes, 26 instructions)
    // strings: ["HotUITableView"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590fb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590fb0) = call_1_1;
            auto call_1_2 = HotUILayoutList_getRtClass_0x876464();
            call_1_1->vfunc_8("HotUITableView", call_1_2, &HotUITableView_construct_0x1312f04);
            HotUITableView_registerClass_0x1312f78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590fb0));
        }
        return x0;
        // 0x1313d04..0x1313d6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13131cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto HotUITableViewProperties_getRtClass_0x13131cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590fb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590fb8) = call_1_1;
            auto call_1_2 = HotUILayoutListProperties_getRtClass_0x875f50();
            call_1_1->vfunc_8("HotUITableViewProperties", call_1_2, &HotUITableViewProperties_construct_0x131329c);
            HotUITableViewProperties_registerClass_0x13132dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590fb8));
        }
        return x0;
        // 0x13131cc..0x1313234: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131329c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto HotUITableViewProperties_construct_0x131329c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        sub_13133bc();
        return call_0_1;
        // 0x131329c..0x13132dc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13132dc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto HotUITableViewProperties_registerClass_0x13132dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("HotUITableViewProperties") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("HotUITableViewProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUITableViewProperties_buildSymbols_0x13134b4, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13132dc..0x13133bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13133bc (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13133bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_63a354(arg0);
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)(arg0) = &vtable_HotUILayoutListProperties;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        sub_5afa28((arg0 + 544), "0.0", 3);
        *(uint8_t*)((char*)(arg0) + 0x1f0) = 1;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(uint8_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)(arg0) = &vtable_HotUITableViewProperties;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        auto call_0_3 = sub_5afa28((arg0 + 576), "0.0", 3);
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        return call_0_3;
        // 0x13133bc..0x13134ac: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x13134b4 (588 bytes, 147 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto HotUITableViewProperties_buildSymbols_0x13134b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590fb8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590fb8) = call_1_1;
            auto call_1_2 = HotUILayoutListProperties_getRtClass_0x875f50();
            call_1_1->vfunc_8("HotUITableViewProperties", call_1_2, &HotUITableViewProperties_construct_0x131329c);
            HotUITableViewProperties_registerClass_0x13132dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590fb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590fb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590fb8) = call_3_1;
            auto call_3_2 = HotUILayoutListProperties_getRtClass_0x875f50();
            call_3_1->vfunc_8("HotUITableViewProperties", call_3_2, &HotUITableViewProperties_construct_0x131329c);
            HotUITableViewProperties_registerClass_0x13132dc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590fb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("HotUILayoutListProperties") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("HotUILayoutListProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 32;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        local_30 = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)("DynamicSizeData") + 0x7));
        std::string sso_20 = "SpaceBetweenRows";
        std::string sso_8 = "DynamicSizeData";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 576, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x13134b4..0x1313700: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24c2730) ---
    //   [0] 0x1313234  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13134ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1313c3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1313c9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1313d04  own implementation (rendered above); introduced by HotUIWidgetProperties
};
