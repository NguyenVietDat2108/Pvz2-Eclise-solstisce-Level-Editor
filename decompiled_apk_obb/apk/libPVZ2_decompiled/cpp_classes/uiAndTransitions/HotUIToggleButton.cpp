// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIToggleButton | VTable: 0x23ad9d8 (105 virtual slots) | type_info 0x23add80 | sizeof: 0x2e0 (736 bytes)
// C++ name: HotUIToggleButton
// Inheritance (RTTI primary bases): HotUIToggleButton -> HotUIButton -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23add30 (offset_to_top -528, 9 slots): 0x8f65c8, 0x8f65d0, 0xa3b794, 0x5afa04, 0xa3b8a4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIToggleButton : public HotUIButton {
public:
    // Member Fields (13 RtClass / accessed offsets):
    bool m_anchorDirty; // +0xb6 (HotUIWidget :: bool, default=false)
    bool m_layoutDirty; // +0xb7 (HotUIWidget :: bool, default=true)
    uint64_t m_thisPtr; // +0xb8 (HotUIWidget :: RtWeakPtr<HotUIWidget>)
    uint64_t m_propertySheetPtr; // +0xc0 (HotUIWidget :: RtWeakPtr<HotUIWidgetProperties>)
    bool m_anchorDescriptorOverriden; // +0xc8 (HotUIWidget :: bool, default=false)
    int64_t m_anchorDescriptor; // +0xd0 (HotUIWidget :: AnchorDescriptor)
    uint64_t m_anchorParent; // +0x128 (HotUIWidget :: RtWeakPtr<HotUIWidget>)
    int64_t m_anchorChildren; // +0x130 (HotUIWidget :: std::vector<RtWeakPtr<HotUIWidget>>, default=[])
    bool m_resourceGroupsLoaded; // +0x148 (HotUIWidget :: bool, default=false)
    int64_t m_resourceGroups; // +0x150 (HotUIWidget :: std::vector<std::string>, default=[])
    float m_darkenBackgroundPct; // +0x168 (HotUIWidget :: float, default=0)
    int64_t ptr_248; // +0x248
    int32_t i32_250; // +0x250

    // vtable[0] @ 0x8f5a78 (104 bytes, 26 instructions)
    // strings: ["HotUIToggleButton"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25732e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25732e0) = call_1_1;
            auto call_1_2 = HotUIButton_getRtClass_0xa39dc0();
            call_1_1->vfunc_8("HotUIToggleButton", call_1_2, &HotUIToggleButton_construct_0x8f5ae0);
            HotUIToggleButton_registerClass_0x8f5b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25732e0));
        }
        return x0;
        // 0x8f5a78..0x8f5ae0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8f5bfc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8f5bfc..0x8f5c04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8f65a4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIButton_vfunc_2_0xa3a200(this);
        return operator_delete@plt(this);
        // 0x8f65a4..0x8f65c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x8f61bc (528 bytes, 132 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_30 = 0, local_8 = 0;
        sub_a3a7b0(this);
        auto call_0_2 = sub_6b0520(this);
        auto call_0_3 = operator_new@plt(712);
        sub_153bc90(&local_30, 1);
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_3, 0, 0, (this + 536), &local_30, call_0_5);
        this->ptr_248 = call_0_3;
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(call_0_7);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 600));
        sub_63773c(&local_30, x22, this->i32_250);
        x22 = (int64_t)RtWeakPtr_Resolve((this + 608));
        sub_63773c(&local_8, x22, this->i32_250);
        sub_12baa08(x20, &local_30, &local_8, 0, *(uint8_t*)((char*)(x21) + 0x370));
        this->vfunc_11(this->ptr_248) /* HotUIWidget::vfunc_11 */;
        this->vfunc_98() /* HotUIButton::vfunc_98 */;
        auto call_8_6 = sub_6b0520(this);
        auto call_8_7 = sub_1482b10((this->ptr_248 + 384), (call_8_6 + 856));
        x0 = (int64_t)(call_8_7);
        return x0;
        // 0x8f61bc..0x8f63cc: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8f5a10 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto HotUIToggleButton_getRtClass_0x8f5a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25732e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25732e0) = call_1_1;
            auto call_1_2 = HotUIButton_getRtClass_0xa39dc0();
            call_1_1->vfunc_8("HotUIToggleButton", call_1_2, &HotUIToggleButton_construct_0x8f5ae0);
            HotUIToggleButton_registerClass_0x8f5b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25732e0));
        }
        return x0;
        // 0x8f5a10..0x8f5a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f5ae0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto HotUIToggleButton_construct_0x8f5ae0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(736);
        sub_a3a12c();
        *(int64_t*)(call_0_1) = &vtable_HotUIToggleButton;
        *(int64_t*)((char*)(call_0_1) + 0x210) = (&vtable_HotUIToggleButton + 872);
        return call_0_1;
        // 0x8f5ae0..0x8f5b38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8f5b38 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto HotUIToggleButton_registerClass_0x8f5b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIToggleButton";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIToggleButton_buildSymbols_0x8f5c04, 736, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8f5b38..0x8f5bfc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8f5c04 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto HotUIToggleButton_buildSymbols_0x8f5c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25732e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25732e0) = call_1_1;
            auto call_1_2 = HotUIButton_getRtClass_0xa39dc0();
            call_1_1->vfunc_8("HotUIToggleButton", call_1_2, &HotUIToggleButton_construct_0x8f5ae0);
            HotUIToggleButton_registerClass_0x8f5b38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25732e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25732e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25732e0) = call_3_1;
            auto call_3_2 = HotUIButton_getRtClass_0xa39dc0();
            call_3_1->vfunc_8("HotUIToggleButton", call_3_2, &HotUIToggleButton_construct_0x8f5ae0);
            HotUIToggleButton_registerClass_0x8f5b38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25732e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIButton";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x8f5c04..0x8f5d90: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8f65c8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto HotUIToggleButton_0x210_vfunc_0_0x8f65c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIButton_vfunc_2_0xa3a200((this - 528));
        // 0x8f65c8..0x8f65d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8f65d0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto HotUIToggleButton_0x210_vfunc_1_0x8f65d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIButton_vfunc_2_0xa3a200((this - 528));
        return operator_delete@plt((this - 528));
        // 0x8f65d0..0x8f65f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3a12c (212 bytes, 53 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_69d3dc(arg0);
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIButton;
        *(int64_t*)((char*)(arg0) + 0x210) = (&vtable_HotUIButton + 872);
        sub_153bb8c((arg0 + 568));
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 600));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 608));
        sub_155dfc8((arg0 + 616));
        auto call_0_6 = memset@plt((arg0 + 632), 0, 96);
        return call_0_6;
        // 0xa3a12c..0xa3a200: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0xa3a7b0 (172 bytes, 43 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a7b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5b3d24((arg0 + 632), /* sret_x8= */ &local_10);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 600), &local_10);
        sub_5b3d24((arg0 + 656), /* sret_x8= */ &local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 608), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xa3a7b0..0xa3a85c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xa3b794 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto HotUIToggleButton_0x210_vfunc_2_0xa3b794(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIButton_vfunc_103_0xa3b68c((this - 528));
        // 0xa3b794..0xa3b79c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3b8a4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto HotUIToggleButton_0x210_vfunc_4_0xa3b8a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIButton_vfunc_104_0xa3b79c((this - 528));
        // 0xa3b8a4..0xa3b8ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12baa08 (76 bytes, 19 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baa08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x240) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((char*)(arg0) + 0x230) = *(__int128*)((char*)(arg2) + 0x10);
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x2c0) = ((int32_t)((((int32_t)(arg4)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x1a4) = 4;
        *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(arg2);
        return;
        // 0x12baa08..0x12baa54: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (105 slots of 0x23ad9d8) ---
    //   [0] 0x8f5a78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8f5bfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa3a200  inherited, implemented by HotUIButton; introduced by Sexy::RtObject
    //   [3] 0x8f65a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x8bd8dc  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [12] 0x8bd900  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x8bda14  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x8bda60  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [38] 0x8bda48  inherited, implemented by HotUIWidget; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0xa3b548  inherited, implemented by HotUIButton; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x8bc26c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [93] 0x69d36c  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [94] 0xa3b61c  inherited, implemented by HotUIButton; introduced by HotUIWidget
    //   [95] 0x8f61bc  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0xa3a374  inherited, implemented by HotUIButton; introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0xa3ab18  inherited, implemented by HotUIButton; introduced by HotUIWidget
    //   [99] 0xa3aed8  inherited, implemented by HotUIButton; introduced by HotUIWidget
    //   [100] 0xa3b06c  inherited, implemented by HotUIButton; introduced by HotUIWidget
    //   [101] 0xa3b1a0  inherited, implemented by HotUIButton; introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [103] 0xa3b68c  inherited, implemented by HotUIButton; introduced by HotUIButton
    //   [104] 0xa3b79c  inherited, implemented by HotUIButton; introduced by HotUIButton
};
