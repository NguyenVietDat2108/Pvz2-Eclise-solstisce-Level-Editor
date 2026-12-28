// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIClickableLinkProperties | VTable: 0x249fdc8 (15 virtual slots) | type_info 0x249fe40 | sizeof: 0x260 (608 bytes)
// C++ name: HotUIClickableLinkProperties
// Inheritance (RTTI primary bases): HotUIClickableLinkProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIClickableLinkProperties : public HotUIWidgetProperties {
public:
    // Member Fields (25 RtClass / accessed offsets):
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
    void* Text; // +0x218 (HotUIClickableLinkProperties :: std::string, default="")
    char* Text_data; // +0x228 (HotUIClickableLinkProperties::Text.__data_ :: char*)
    void* Link; // +0x230 (HotUIClickableLinkProperties :: std::string, default="")
    char* Link_data; // +0x240 (HotUIClickableLinkProperties::Link.__data_ :: char*)
    void* Font; // +0x248 (HotUIClickableLinkProperties :: std::string, default="")
    char* Font_data; // +0x258 (HotUIClickableLinkProperties::Font.__data_ :: char*)

    // vtable[0] @ 0x1169164 (104 bytes, 26 instructions)
    // strings: ["HotUIClickableLinkProperties"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c910) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIClickableLinkProperties", call_1_2, &HotUIClickableLinkProperties_construct_0x11691cc);
            HotUIClickableLinkProperties_registerClass_0x116922c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c910));
        }
        return x0;
        // 0x1169164..0x11691cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x116930c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116930c..0x1169314: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116a22c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIClickableLinkProperties;
        if (((this->Font) & 1) == 0) {
            if (((this->Link) & 1) != 0) goto loc_116a28c;
            loc_116a25c: // loop header
            if (((this->Text) & 1) != 0) {
                loc_116a264: // loop header
                operator_delete@plt(this->Text_data);
            }
            loc_116a26c: // loop header
            return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        }
        operator_delete@plt(this->Font_data);
        if (((this->Link) & 1) == 0) goto loc_116a25c;
        loc_116a28c:
        operator_delete@plt(this->Link_data);
        if (((this->Text) & 1) != 0) goto loc_116a264;
        goto loc_116a26c;
        // 0x116a22c..0x116a2a0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x116a2a0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIClickableLinkProperties;
        if (((this->Font) & 1) == 0) {
            if (((this->Link) & 1) != 0) goto loc_116a308;
            loc_116a2d0: // loop header
            if (((this->Text) & 1) != 0) {
                loc_116a2d8: // loop header
                operator_delete@plt(this->Text_data);
            }
            loc_116a2e0: // loop header
            HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->Font_data);
        if (((this->Link) & 1) == 0) goto loc_116a2d0;
        loc_116a308:
        operator_delete@plt(this->Link_data);
        if (((this->Text) & 1) != 0) goto loc_116a2d8;
        goto loc_116a2e0;
        // 0x116a2a0..0x116a31c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x116a31c (104 bytes, 26 instructions)
    // strings: ["HotUIClickableLink"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c918));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c918) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUIClickableLink", call_1_2, &HotUIClickableLink_construct_0x11696f0);
            HotUIClickableLink_registerClass_0x116975c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c918));
        }
        return x0;
        // 0x116a31c..0x116a384: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11690fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIClickableLinkProperties_getRtClass_0x11690fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c910));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c910) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIClickableLinkProperties", call_1_2, &HotUIClickableLinkProperties_construct_0x11691cc);
            HotUIClickableLinkProperties_registerClass_0x116922c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c910));
        }
        return x0;
        // 0x11690fc..0x1169164: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11691cc (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto HotUIClickableLinkProperties_construct_0x11691cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        sub_63a354();
        *(int64_t*)(call_0_1) = &vtable_HotUIClickableLinkProperties;
        memset@plt((call_0_1 + 536), 0, 72);
        return call_0_1;
        // 0x11691cc..0x116922c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x116922c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIClickableLinkProperties_registerClass_0x116922c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("HotUIClickableLinkProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIClickableLinkProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUIClickableLinkProperties_buildSymbols_0x1169314, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x116922c..0x116930c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1169314 (780 bytes, 195 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto HotUIClickableLinkProperties_buildSymbols_0x1169314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c910));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x910) = call_1_1;
            auto call_1_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_1_1->vfunc_8("HotUIClickableLinkProperties", call_1_2, &HotUIClickableLinkProperties_construct_0x11691cc);
            HotUIClickableLinkProperties_registerClass_0x116922c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x910) = call_3_1;
            auto call_3_2 = HotUIWidgetProperties_getRtClass_0x8b7838();
            call_3_1->vfunc_8("HotUIClickableLinkProperties", call_3_2, &HotUIClickableLinkProperties_construct_0x11691cc);
            HotUIClickableLinkProperties_registerClass_0x116922c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x910));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIWidgetProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x6b6e694c;
        local_5 = 0;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 560, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x74786554;
        local_5 = 0;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 536, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x746e6f46;
        local_5 = 0;
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 584, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1169314..0x1169620: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x249fdc8) ---
    //   [0] 0x1169164  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x116930c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x116a22c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x116a2a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x116a31c  own implementation (rendered above); introduced by HotUIWidgetProperties
};
