// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUISlider | VTable: 0x248d480 (103 virtual slots) | type_info 0x248d7f0 | sizeof: 0x280 (640 bytes)
// C++ name: HotUISlider
// Inheritance (RTTI primary bases): HotUISlider -> HotUIWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: HotUIWidget@+0x0, Sexy::SliderListener@+0x210
// Secondary vtable 0x248d7c8 (offset_to_top -528, 4 slots): 0x1084118, 0x1084120, 0x88e148, 0x88e14c
#pragma once
#include "../../arm64_intrinsics.h"

class HotUISlider : public HotUIWidget {
public:
    // Member Fields (22 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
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
    int64_t ptr_210; // +0x210
    uint8_t u8_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240
    uint8_t u8_248; // +0x248
    int64_t ptr_258; // +0x258
    int64_t ptr_278; // +0x278

    // vtable[0] @ 0x10832a0 (104 bytes, 26 instructions)
    // strings: ["HotUISlider"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b20) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUISlider", call_1_2, &HotUISlider_construct_0x1083308);
            HotUISlider_registerClass_0x1083348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        }
        return x0;
        // 0x10832a0..0x1083308: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1083504 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1083504..0x108350c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1084000 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HotUISlider;
        this->ptr_210 = (&vtable_HotUISlider + 856);
        HotUIWidget_vfunc_12_0x8bd900(this, this->ptr_278);
        x0 = (int64_t)(this->ptr_278);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        RtWeakPtr_Reset_0x14d9154((this + 624));
        RtWeakPtr_Reset_0x14d9154((this + 616));
        RtWeakPtr_Reset_0x14d9154((this + 608));
        if (((this->u8_248) & 1) == 0) {
            if (((this->u8_230) & 1) != 0) goto loc_108409c;
            loc_108406c: // loop header
            if (((this->u8_218) & 1) != 0) {
                loc_1084074: // loop header
                operator_delete@plt(this->ptr_228);
            }
            loc_108407c: // loop header
            return HotUIWidget_vfunc_2_0x69d5cc(this);
        }
        operator_delete@plt(this->ptr_258);
        if (((this->u8_230) & 1) == 0) goto loc_108406c;
        loc_108409c:
        operator_delete@plt(this->ptr_240);
        if (((this->u8_218) & 1) != 0) goto loc_1084074;
        goto loc_108407c;
        // 0x1084000..0x10840f4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10840f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUISlider_vfunc_2_0x1084000(this);
        return operator_delete@plt(this);
        // 0x10840f4..0x1084118: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x108377c (956 bytes, 239 instructions)
    // floats: [-8,0,0]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        if (((((this->u8_218) & 1) == 0) ? ((uint64_t)(this->u8_218) >> 1) : this->ptr_220) != 0) {
            sub_5b3d24((this + 536), /* sret_x8= */ &local_10);
            sub_14d91c8(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c((this + 608), &local_8);
            x20 = 1;
        } else {
            x20 = 0;
        }
        sub_5b3d24((this + 560), /* sret_x8= */ &local_10);
        sub_14d91c8(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c((this + 616), &local_8);
        sub_5b3d24((this + 584), /* sret_x8= */ &local_10);
        sub_14d91c8(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c((this + 624), &local_8);
        x21 = (int64_t)((this + 624));
        x22 = (int64_t)((this + 616));
        if (((int32_t)x20) != 0) {
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, (this + 608), /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_10838b8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_10838b8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x24 = (int64_t)(call_6_1);
            goto loc_10838bc;
        }
        x24 = 0;
        loc_10838c4:
        operator_new@plt(368);
        x25 = (int64_t)(call_10_2);
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_163b934(x23, x25, x24, 0, (this + 528));
        this->ptr_278 = x23;
        sub_163baa0(x23, ((int32_t)x20));
        x22 = (int64_t)((this + 528));
        x23 = (int64_t)(call_14_4);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_163baac(x20, x21, ((int32_t)(call_18_2)));
        auto call_18_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        *(int32_t*)((char*)(this->ptr_278) + 0x164) = ((int32_t)(call_18_4));
        sub_163beec(this->ptr_278, -8.0f);
        sub_163bed8(this->ptr_278, 1);
        sub_163bef4(this->ptr_278, 1);
        auto call_18_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_18_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto v18_10 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_18_8)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_18_9)))) << 32));
        *(int64_t*)((char*)(this->ptr_278) + 0x158) = v18_10;
        ((RtObject*)(this->ptr_278))->vfunc_92(0.0);
        ((RtObject*)(this->ptr_278))->vfunc_92(0.0);
        *(int64_t*)((char*)(this->ptr_278) + 0xb8) = x22;
        *(int32_t*)((char*)(this->ptr_278) + 0xc8) = 0;
        this->vfunc_11(this->ptr_278) /* HotUIWidget::vfunc_11 */;
        this->vfunc_98() /* HotUISlider::vfunc_98 */;
        auto call_18_15 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_15);
        return x0;
        loc_10838b8:
        x24 = 0;
        loc_10838bc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_10838c4;
        // 0x108377c..0x1083b38: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (12 unwind)
    }

    // vtable[96] @ 0x1083698 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_6b0520(this);
        auto call_0_2 = sub_8baa5c(this, (call_0_1 + 536), arg1);
        x0 = (int64_t)((this + 536));
        x8 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_1);
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v1_1);
        }
        auto call_2_1 = sub_8baa5c(this, (x21 + 560), arg1);
        x0 = (int64_t)((this + 560));
        x8 = (int64_t)(call_2_1);
        if (x0 != x8) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v3_1);
        }
        auto call_4_1 = sub_8baa5c(this, (x21 + 584), arg1);
        x0 = (int64_t)((this + 584));
        x8 = (int64_t)(call_4_1);
        if (x0 != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            auto call_5_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v5_1);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x1083698..0x108377c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1083b38 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_278))->vfunc_52(0, 0, this->i32_4c, this->i32_50);
        // 0x1083b38..0x1083b58: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x1083b58 (536 bytes, 134 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        HotUIWidget_vfunc_99_0x8bbf18(this, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_6b0520(this);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c((this + 608));
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)((this + 608));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x21, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x22 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_1083bfc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_1083bfc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_3_1);
            goto loc_1083c00;
        }
        x0 = 0;
        x22 = 0;
        loc_1083cd0:
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) == 2) {
            *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31))));
            auto v18_1 = ((((int32_t)x22) < ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31))))) ? ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) & ((int32_t)(((int32_t)(*(int32_t*)(sret_x8)))) >> 31)))) : ((int32_t)x22));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v18_1));
        }
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x78))) == 2) {
            auto v20_1 = (((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) & ((int32_t)(((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4)))) >> 31));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v20_1));
            auto v20_2 = ((((int32_t)x0) < ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc)))) ? ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))) : ((int32_t)x0));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v20_2));
        }
        return x0;
        loc_1083bfc:
        x22 = 0;
        loc_1083c00:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x22 != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_1523624(x22);
            x23 = (int64_t)(call_11_3);
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_15_2 = sub_152362c(x21);
            x0 = (int64_t)(call_15_2);
            goto loc_1083cd0;
        }
        x0 = 0;
        goto loc_1083cd0;
        // 0x1083b58..0x1083d70: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // vtable[100] @ 0x1083d70 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 608));
        x19 = (int64_t)((this + 608));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_1523624(x19);
        x0 = (int64_t)(call_11_2);
        goto loc_1083e5c;
        // 0x1083d70..0x1083ea4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[101] @ 0x1083ea4 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 608));
        x19 = (int64_t)((this + 608));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_152362c(x19);
        x0 = (int64_t)(call_11_2);
        goto loc_1083f90;
        // 0x1083ea4..0x1083fd8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x88e148 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto SongListWidget_0xc0_vfunc_2_0x88e148(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x88e148..0x88e14c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x88e14c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto SongListWidget_0xc0_vfunc_3_0x88e14c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x88e14c..0x88e150: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8baa5c (56 bytes, 14 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8baa5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_65632c(arg2);
        return (((arg2 + 8) == call_0_1) ? arg1 : (call_0_1 + 56));
        // 0x8baa5c..0x8baa94: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1083238 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto HotUISlider_getRtClass_0x1083238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b20) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUISlider", call_1_2, &HotUISlider_construct_0x1083308);
            HotUISlider_registerClass_0x1083348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        }
        return x0;
        // 0x1083238..0x10832a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1083308 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto HotUISlider_construct_0x1083308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(640);
        sub_1083410();
        return call_0_1;
        // 0x1083308..0x1083348: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1083348 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto HotUISlider_registerClass_0x1083348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUISlider";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUISlider_buildSymbols_0x108350c, 640, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1083348..0x1083410: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1083410 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1083410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_69d3dc(arg0);
        *(int64_t*)(arg0) = &vtable_HotUISlider;
        *(int64_t*)((char*)(arg0) + 0x210) = (&vtable_HotUISlider + 856);
        memset@plt((arg0 + 536), 0, 72);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 608));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 616));
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 624));
        return call_0_5;
        // 0x1083410..0x1083504: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x108350c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto HotUISlider_buildSymbols_0x108350c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b20) = call_1_1;
            auto call_1_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_1_1->vfunc_8("HotUISlider", call_1_2, &HotUISlider_construct_0x1083308);
            HotUISlider_registerClass_0x1083348();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b20) = call_3_1;
            auto call_3_2 = HotUIWidget_getRtClass_0x8b9b80();
            call_3_1->vfunc_8("HotUISlider", call_3_2, &HotUISlider_construct_0x1083308);
            HotUISlider_registerClass_0x1083348();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIWidget";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x108350c..0x1083698: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1084118 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto HotUISlider_0x210_vfunc_0_0x1084118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUISlider_vfunc_2_0x1084000((this - 528));
        // 0x1084118..0x1084120: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1084120 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto HotUISlider_0x210_vfunc_1_0x1084120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUISlider_vfunc_2_0x1084000((this - 528));
        return operator_delete@plt((this - 528));
        // 0x1084120..0x1084148: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163baa0 (12 bytes, 3 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x163baa0..0x163baac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163beec (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x108) = farg0;
        return;
        // 0x163beec..0x163bef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x248d480) ---
    //   [0] 0x10832a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1083504  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1084000  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10840f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [94] 0x8bda40  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [95] 0x108377c  own implementation (rendered above); introduced by HotUIWidget
    //   [96] 0x1083698  own implementation (rendered above); introduced by HotUIWidget
    //   [97] 0x69d378  inherited, implemented by HotUIWidget; introduced by HotUIWidget
    //   [98] 0x1083b38  own implementation (rendered above); introduced by HotUIWidget
    //   [99] 0x1083b58  own implementation (rendered above); introduced by HotUIWidget
    //   [100] 0x1083d70  own implementation (rendered above); introduced by HotUIWidget
    //   [101] 0x1083ea4  own implementation (rendered above); introduced by HotUIWidget
    //   [102] 0x69d390  inherited, implemented by HotUIWidget; introduced by HotUIWidget
};
