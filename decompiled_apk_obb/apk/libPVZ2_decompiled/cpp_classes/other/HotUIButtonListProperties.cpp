// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIButtonListProperties | VTable: 0x24a8098 (15 virtual slots) | type_info 0x24a8110 | sizeof: 0x240 (576 bytes)
// C++ name: HotUIButtonListProperties
// Inheritance (RTTI primary bases): HotUIButtonListProperties -> HotUILayoutListProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIButtonListProperties : public HotUILayoutListProperties {
public:
    // Member Fields (22 RtClass / accessed offsets):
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

    // vtable[0] @ 0x11ff104 (104 bytes, 26 instructions)
    // strings: ["HotUIButtonListProperties"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc78) = call_1_1;
            auto call_1_2 = HotUILayoutListProperties_getRtClass_0x875f50();
            call_1_1->vfunc_8("HotUIButtonListProperties", call_1_2, &HotUIButtonListProperties_construct_0x11ff16c);
            HotUIButtonListProperties_registerClass_0x11ff220();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc78));
        }
        return x0;
        // 0x11ff104..0x11ff16c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11ff300 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11ff300..0x11ff308: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11ff9a0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUILayoutListProperties;
        if (((this->CompactLayoutGap) & 1) != 0) {
            operator_delete@plt(this->ptr_230);
        }
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x11ff9a0..0x11ff9e8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11ff9e8 (104 bytes, 26 instructions)
    // strings: ["HotUIButtonList"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc70) = call_1_1;
            auto call_1_2 = HotUILayoutList_getRtClass_0x876464();
            call_1_1->vfunc_8("HotUIButtonList", call_1_2, &HotUIButtonList_construct_0x11fedec);
            HotUIButtonList_registerClass_0x11fee48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc70));
        }
        return x0;
        // 0x11ff9e8..0x11ffa50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11ff09c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto HotUIButtonListProperties_getRtClass_0x11ff09c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc78) = call_1_1;
            auto call_1_2 = HotUILayoutListProperties_getRtClass_0x875f50();
            call_1_1->vfunc_8("HotUIButtonListProperties", call_1_2, &HotUIButtonListProperties_construct_0x11ff16c);
            HotUIButtonListProperties_registerClass_0x11ff220();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc78));
        }
        return x0;
        // 0x11ff09c..0x11ff104: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11ff16c (180 bytes, 45 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto HotUIButtonListProperties_construct_0x11ff16c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(576);
        sub_63a354();
        *(int64_t*)((char*)(call_0_1) + 0x230) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0;
        *(int64_t*)(call_0_1) = &vtable_HotUILayoutListProperties;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        sub_5afa28((call_0_1 + 544), "0.0", 3);
        *(uint8_t*)((char*)(call_0_1) + 0x1f0) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x238) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int64_t*)(call_0_1) = &vtable_HotUIButtonListProperties;
        return call_0_1;
        // 0x11ff16c..0x11ff220: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x11ff220 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto HotUIButtonListProperties_registerClass_0x11ff220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("HotUIButtonListProperties") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIButtonListProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUIButtonListProperties_buildSymbols_0x11ff308, 576, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11ff220..0x11ff300: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11ff308 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto HotUIButtonListProperties_buildSymbols_0x11ff308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc78));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc78) = call_1_1;
            auto call_1_2 = HotUILayoutListProperties_getRtClass_0x875f50();
            call_1_1->vfunc_8("HotUIButtonListProperties", call_1_2, &HotUIButtonListProperties_construct_0x11ff16c);
            HotUIButtonListProperties_registerClass_0x11ff220();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc78));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc78));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc78) = call_3_1;
            auto call_3_2 = HotUILayoutListProperties_getRtClass_0x875f50();
            call_3_1->vfunc_8("HotUIButtonListProperties", call_3_2, &HotUIButtonListProperties_construct_0x11ff16c);
            HotUIButtonListProperties_registerClass_0x11ff220();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc78));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("HotUILayoutListProperties") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("HotUILayoutListProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x11ff308..0x11ff49c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24a8098) ---
    //   [0] 0x11ff104  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11ff300  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x876e54  inherited, implemented by HotUILayoutListProperties; introduced by Sexy::RtObject
    //   [3] 0x11ff9a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x11ff9e8  own implementation (rendered above); introduced by HotUIWidgetProperties
};
