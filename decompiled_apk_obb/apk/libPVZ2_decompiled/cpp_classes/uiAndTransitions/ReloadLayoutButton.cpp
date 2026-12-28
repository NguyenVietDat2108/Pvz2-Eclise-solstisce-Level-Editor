// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ReloadLayoutButton | VTable: 0x24ccd00 (46 virtual slots) | type_info 0x24ccf20 | sizeof: 0x1b8 (440 bytes)
// C++ name: ReloadLayoutButton
// Inheritance (RTTI primary bases): ReloadLayoutButton -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// All direct bases: UIWidget@+0x0, Sexy::ButtonListener@+0x1a0
// Secondary vtable 0x24cce80 (offset_to_top -16, 4 slots): 0x13aa31c, 0x13aa530, 0x13aa6a8, 0x5c2384
// Secondary vtable 0x24cceb0 (offset_to_top -24, 3 slots): 0x13aa3a0, 0x13aa538, 0x5c238c
// Secondary vtable 0x24cced8 (offset_to_top -416, 9 slots): 0x13aa420, 0x13aa540, 0x5daf20, 0x5afa04, 0x6d0fd4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class ReloadLayoutButton : public UIWidget {
public:
    // Member Fields (25 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boundingRect_mWidth; // +0x60 (UIWidget::m_boundingRect.mWidth :: int32_t)
    int32_t m_overrideSelfAnchor; // +0x68 (UIWidget :: AnchorType, default="Invalid")
    int32_t m_overrideParentAnchor; // +0x6c (UIWidget :: AnchorType, default="Invalid")
    uint64_t m_parentPtr; // +0x70 (UIWidget :: RtWeakPtr<UIWidget>)
    int64_t m_childIdList; // +0x78 (UIWidget :: std::vector<RtWeakPtr<>>, default=[])
    int32_t m_flags; // +0x90 (UIWidget :: long, default=1)
    float m_stateEnterTime; // +0x94 (UIWidget :: float)
    float m_overridePositionOffset; // +0x98 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    float m_scaledPositionOffset; // +0xa0 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    bool m_positionOffsetOverriden; // +0xa8 (UIWidget :: bool, default=false)
    uint8_t m_overrideInputPriority; // +0xa9 (UIWidget :: unsigned char, default=0)
    bool m_inputPriorityOverriden; // +0xaa (UIWidget :: bool, default=false)
    int64_t m_loadingResourcesList; // +0xb0 (UIWidget :: std::vector<std::string>, default=[])
    uint64_t m_atlasImage; // +0xc8 (UIWidget :: RtWeakPtr<Image>)
    int32_t m_atlasSrcRect; // +0xd0 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x13a9e6c (100 bytes, 25 instructions)
    // strings: ["ReloadLayoutButton"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593110));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593110) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("ReloadLayoutButton", call_1_2, &ReloadLayoutButton_construct_0x13a9ed0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593110));
        }
        return x0;
        // 0x13a9e6c..0x13a9ed0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13a9f10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13a9f10..0x13a9f18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13aa29c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ReloadLayoutButton + 400)), 1, (&vtable_ReloadLayoutButton + 448));
        this->vtable = &vtable_ReloadLayoutButton;
        this->u8_10 = fv0_1;
        this->ptr_1a0 = (&vtable_ReloadLayoutButton + 488);
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        auto call_2_1 = sub_ce4d8c();
        sub_ab20e8(call_2_1, this);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13aa29c..0x13aa31c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x13aa4a8 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ReloadLayoutButton + 400)), 1, (&vtable_ReloadLayoutButton + 448));
        this->vtable = &vtable_ReloadLayoutButton;
        this->u8_10 = fv0_1;
        this->ptr_1a0 = (&vtable_ReloadLayoutButton + 488);
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            x0->vfunc_3();
        }
        auto call_2_1 = sub_ce4d8c();
        sub_ab20e8(call_2_1, this);
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x13aa4a8..0x13aa530: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x13aa57c (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        x21 = (int64_t)(this);
        if ((((int32_t)(x21->m_flags)) & (1ULL << 2)) == 0) {
            x20 = (int64_t)(this->ptr_1a8);
            x21 = (int64_t)((this + 424));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_1a8)) + 0x178));
        } else {
            auto call_2_1 = sub_1482b60((this + 24));
            x20 = (int64_t)(this->ptr_1a8);
            x21 = (int64_t)((this + 424));
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_1a8)) + 0x178));
            if (((call_2_1) & 1) == 0) goto loc_13aa620;
        }
        sub_153bc10(&local_8, 128, 128, 128);
        ((auto(*)(...))(x23))(x20, 3, &local_8);
        loc_13aa63c:
        ((RtObject*)(*(int64_t*)(x21)))->vfunc_37(arg1);
        auto call_5_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_5_2);
        return x0;
        loc_13aa620:
        sub_153bc90(&local_8, 1);
        ((auto(*)(...))(x23))(x20, 3, &local_8);
        goto loc_13aa63c;
        // 0x13aa57c..0x13aa6a8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x13aa78c (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) == 3) goto loc_13aa7d8;
            if (((int32_t)x8) != 4) goto loc_13aa7d0;
            x21 = 0;
            x22 = (int64_t)((this + 432));
            goto loc_13aa810;
        }
        if (this->ptr_1b0 != 0) {
            loc_13aa7d0:
            x21 = 0;
        } else {
            sub_13aa6b0(this, *(int64_t*)(arg1));
            x21 = 1;
        }
        loc_13aa83c:
        return ((int32_t)x21);
        loc_13aa7d8:
        x22 = (int64_t)((this + 432));
        if (*(int64_t*)(arg1) == this->ptr_1b0) {
            sub_96c79c(*(int64_t*)(0x2513070), g_data_0x13a9e04);
            x21 = 1;
        } else {
            x21 = 0;
        }
        loc_13aa810:
        if (*(int64_t*)(arg1) == *(int64_t*)(x22)) {
            sub_13aa1c4(this);
        }
        goto loc_13aa83c;
        // 0x13aa78c..0x13aa850: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x13aa548 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13aa548..0x13aa54c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x13aa54c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_31_0x5c231c(this);
        this->m_boundingRect_mWidth = *(int64_t*)((char*)(this->ptr_1a8) + 0x4c);
        return sub_5bd7b0(this);
        // 0x13aa54c..0x13aa57c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7ee870 (684 bytes, 171 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ee870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_a0 = 0;
        auto call_0_1 = operator_new@plt(0x1f0);
        sub_1558104(call_0_1, 0, ((int32_t)(((int32_t)(arg0)))), arg1);
        *(int64_t*)((char*)(call_0_1) + 0x1c0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0;
        *(int64_t*)(call_0_1) = &vtable_NewLawnButton;
        *(int64_t*)((char*)(call_0_1) + 0x198) = 0;
        Sexy_Widget_vfunc_45_0x14cc084(call_0_1, g_data_0x2513028, 5);
        *(int64_t*)(call_0_1) = &vtable_StretchableNewLawnButton;
        *(int32_t*)((char*)(call_0_1) + 0x1e8) = 10;
        *(double*)((char*)(call_0_1) + 0x1e0) = 2.12199579097e-313;
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg7)));
        x24 = (int64_t)(arg2);
        x25 = (int64_t)(arg3);
        if (x25 == 0) {
            auto call_1_1 = sub_78dc64(*(int64_t*)(0x2575a10));
            x25 = (int64_t)(call_1_1);
        }
        Sexy_ButtonWidget_vfunc_95_0x165da18(x19, x25);
        sub_14a2e4c(arg2, /* sret_x8= */ &local_20);
        x24 = (int64_t)((x19 + 360));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x168))) & 1) == 0) {
            *(int32_t*)((char*)(x19) + 0x16c) = 0;
            *(uint8_t*)((char*)(x19) + 0x168) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x19) + 0x178)) = 0;
            *(int64_t*)((char*)(x19) + 0x170) = 0;
        }
        sub_5b5f6c(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = local_30;
        *(__int128*)(x24) = *(__int128*)(&local_20);
        auto call_5_2 = sub_1523640(arg4);
        *(int32_t*)((char*)(x19) + 0x4c) = ((int32_t)(call_5_2));
        auto call_5_3 = sub_1523634(arg4);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)(call_5_3));
        *(int64_t*)((char*)(x19) + 0xc0) = arg4;
        *(int64_t*)((char*)(x19) + 0xd0) = arg5;
        *(int64_t*)((char*)(x19) + 0xd8) = arg6;
        *(uint8_t*)((char*)(x19) + 0x64) = 1;
        *(uint8_t*)((char*)(x19) + 0x75) = 1;
        *(int32_t*)((char*)(x19) + 0x1e4) = ((int32_t)x20);
        *(int32_t*)((char*)(x19) + 0x1e8) = ((int32_t)(local_a0));
        if (*(int64_t*)((char*)(x19) + 0x128) != 0) {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x24);
            } else {
                sub_5b5b84(&local_20, *(int64_t*)((char*)(x19) + 0x178), *(int64_t*)((char*)(x19) + 0x170));
            }
            x20 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (x20 != 0) {
                local_10 = 0;
                local_0 = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x128));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x168))) & 1) != 0) goto loc_7eea64;
                local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x24);
                goto loc_7eea70;
            }
        }
        *(int32_t*)((char*)(x19) + 0x1e0) = 0;
        loc_7eeaa8:
        return x19;
        loc_7eea64:
        sub_5b5b84(sp, *(int64_t*)((char*)(x19) + 0x178), *(int64_t*)((char*)(x19) + 0x170));
        loc_7eea70:
        auto call_16_1 = sub_16b526c(x20, sp);
        *(int32_t*)((char*)(x19) + 0x1e0) = ((int32_t)(call_16_1));
        x0 = (int64_t)(call_16_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x1e0));
        }
        auto v18_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1e4))) + ((int32_t)x0)))) + ((int32_t)(*(int32_t*)((char*)(x19) + 0x1e8))));
        *(int32_t*)((char*)(x19) + 0x4c) = ((int32_t)(v18_1));
        goto loc_7eeaa8;
        // 0x7ee870..0x7eeb1c: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x13a9e04 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a9e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13a9e04..0x13a9e08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13a9e08 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto ReloadLayoutButton_getRtClass_0x13a9e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593110));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593110) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("ReloadLayoutButton", call_1_2, &ReloadLayoutButton_construct_0x13a9ed0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593110));
        }
        return x0;
        // 0x13a9e08..0x13a9e6c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13a9ed0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto ReloadLayoutButton_construct_0x13a9ed0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(440);
        sub_13a9f18();
        return call_0_1;
        // 0x13a9ed0..0x13a9f10: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13a9f18 (628 bytes, 157 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a9f18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_5bcd64(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ReloadLayoutButton + 400)), 1, (&vtable_ReloadLayoutButton + 448));
        *(int64_t*)(arg0) = &vtable_ReloadLayoutButton;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x1a0) = (&vtable_ReloadLayoutButton + 488);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_0_5 = sub_5e7aa4(g_data_0x25930c0);
        auto call_0_6 = sub_5e7aa4(g_data_0x25930e8);
        sub_5d7904(g_data_0x25930c0);
        auto call_0_8 = sub_1523624();
        sub_5d7904(g_data_0x25930c0);
        auto call_0_10 = sub_1523624();
        auto v0_11 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(call_0_8))))) * (int64_t)(int32_t)(0x55555556))) >> 63);
        auto v0_12 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)(call_0_8))))) * (int64_t)(int32_t)(0x55555556))) >> 32);
        auto v0_13 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_0_10))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        auto call_0_14 = sub_7ee870(0, (arg0 + 416), &local_10, call_0_4, call_0_5, 0, call_0_6);
        *(int64_t*)((char*)(arg0) + 0x1a8) = call_0_14;
        x20 = (int64_t)(call_0_14);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
        }
        auto vcall_2_1 = x20->vfunc_48(0);
        x20->vfunc_47(1, vcall_2_1);
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        auto call_2_3 = sub_ce4d8c();
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x13aa18c);
        local_58 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x13aa1c4);
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(call_2_3, &local_58, 8, &local_8, &local_28);
        auto call_2_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_6);
        return x0;
        // 0x13a9f18..0x13aa18c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (4 unwind)
    }

    // helper @ 0x13aa18c (56 bytes, 14 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13aa18c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(arg1);
        if (*(int64_t*)(x1) == *(int64_t*)((char*)(arg0) + 0x1b0)) {
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x30))) - 3)))) <= (uint64_t)(1)) {
                sub_13aa1c4();
            }
        }
        return 0;
        // 0x13aa18c..0x13aa1c4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x13aa1c4 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13aa1c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->ptr_1b0 = 0;
        this->vfunc_26(2) /* UIWidget::vfunc_26 */;
        *(uint16_t*)((char*)(this->ptr_1a8) + 0x73) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_Menu_Button_LetsRock_Release", 0);
        // 0x13aa1c4..0x13aa29c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13aa31c (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto ReloadLayoutButton_0x10_vfunc_0_0x13aa31c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ReloadLayoutButton;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ReloadLayoutButton + 400)), 1, (&vtable_ReloadLayoutButton + 448));
        this->vtable = fv0_1;
        this->ptr_190 = (&vtable_ReloadLayoutButton + 488);
        x0 = (int64_t)(this->ptr_198);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
        }
        auto call_2_1 = sub_ce4d8c();
        sub_ab20e8(call_2_1, this);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13aa31c..0x13aa3a0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13aa3a0 (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto ReloadLayoutButton_0x18_vfunc_0_0x13aa3a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_ReloadLayoutButton;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ReloadLayoutButton + 400)), 1, (&vtable_ReloadLayoutButton + 448));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        *(int64_t*)((char*)((this - 0x18)) + 0x1a0) = (&vtable_ReloadLayoutButton + 488);
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1a8));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            x0->vfunc_3();
        }
        auto call_2_1 = sub_ce4d8c();
        sub_ab20e8(call_2_1, this);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13aa3a0..0x13aa420: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13aa420 (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto ReloadLayoutButton_0x1a0_vfunc_0_0x13aa420(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 416)) = &vtable_ReloadLayoutButton;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ReloadLayoutButton + 400)), 1, (&vtable_ReloadLayoutButton + 448));
        *(__int128*)((this - 400)) = fv0_1;
        this->vtable = (&vtable_ReloadLayoutButton + 488);
        x0 = (int64_t)(this->ptr_8);
        x19 = (int64_t)((this - 416));
        if (x0 != 0) {
            x0->vfunc_3();
        }
        auto call_2_1 = sub_ce4d8c();
        sub_ab20e8(call_2_1, x19);
        return UIWidget_vfunc_2_0x5bd120(x19);
        // 0x13aa420..0x13aa4a8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13aa530 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto ReloadLayoutButton_0x10_vfunc_1_0x13aa530(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ReloadLayoutButton_vfunc_3_0x13aa4a8((this - 16));
        // 0x13aa530..0x13aa538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13aa538 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto ReloadLayoutButton_0x18_vfunc_1_0x13aa538(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ReloadLayoutButton_vfunc_3_0x13aa4a8((this - 24));
        // 0x13aa538..0x13aa540: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13aa540 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto ReloadLayoutButton_0x1a0_vfunc_1_0x13aa540(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ReloadLayoutButton_vfunc_3_0x13aa4a8((this - 416));
        // 0x13aa540..0x13aa548: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13aa6a8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto ReloadLayoutButton_0x10_vfunc_2_0x13aa6a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ReloadLayoutButton_vfunc_13_0x13aa57c((this - 16));
        // 0x13aa6a8..0x13aa6b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13aa6b0 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto sub_13aa6b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->ptr_1b0 = arg1;
        this->vfunc_26(4) /* UIWidget::vfunc_26 */;
        *(uint16_t*)((char*)(this->ptr_1a8) + 0x73) = 257;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_Menu_Button_LetsRock_Press", 0);
        // 0x13aa6b0..0x13aa78c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x13aa850 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13aa850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13aa850..0x13aa86c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13aa86c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13aa86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x13aa86c..0x13aa888: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1523634 (12 bytes, 3 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))));
        return v0_1;
        // 0x1523634..0x1523640: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523640 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x54)))));
        return v0_1;
        // 0x1523640..0x1523650: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523650 (12 bytes, 3 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))));
        // 0x1523650..0x152365c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1558104 (292 bytes, 73 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_165d8c0(arg0, ((int32_t)(arg2)), arg3);
        *(int64_t*)(arg0) = &vtable_Sexy_DialogButton;
        *(int64_t*)((char*)(arg0) + 0x180) = arg1;
        if (arg1 != 0) {
            auto call_1_1 = sub_1523650(arg1);
            if (((int32_t)(call_1_1)) == 3) {
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 0, /* sret_x8= */ sp);
                *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(&local_0);
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 1, /* sret_x8= */ sp);
                *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)(&local_0);
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 2, /* sret_x8= */ sp);
                *(__int128*)((arg0 + 264)) = *(__int128*)(&local_0);
            }
        }
        *(__int128*)((arg0 + 392)) = *(__int128*)(&g_data_0x1c52ef0) /* rodata 0x1c52ef0: i32x4={1, 1, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x76) = 1;
        auto vcall_3_1 = arg0->vfunc_45(g_data_0x2554b08, 6);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x1558104..0x1558228: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24ccd00) ---
    //   [0] 0x13a9e6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13a9f10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13aa29c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x13aa4a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x13aa57c  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x13aa78c  own implementation (rendered above); introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x13aa548  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x13aa54c  own implementation (rendered above); introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
};
