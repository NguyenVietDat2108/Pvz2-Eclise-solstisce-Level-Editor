// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_AlmanacButton | VTable: 0x241b810 (48 virtual slots) | type_info 0x241b9f0 | sizeof: 0x200 (512 bytes)
// C++ name: WorldMap_AlmanacButton
// Inheritance (RTTI primary bases): WorldMap_AlmanacButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x241b9a0 (offset_to_top -16, 4 slots): 0xc2d5fc, 0xc2d630, 0xc2d9d4, 0x5c2384
// Secondary vtable 0x241b9d0 (offset_to_top -24, 3 slots): 0xc2d604, 0xc2d658, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_AlmanacButton : public UIButtonWidget {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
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
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    uint8_t u8_1f8; // +0x1f8

    // vtable[0] @ 0xc2d078 (104 bytes, 26 instructions)
    // strings: ["WorldMap_AlmanacButton"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581f58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581f58) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_AlmanacButton", call_1_2, &WorldMap_AlmanacButton_construct_0xc2d0e0);
            WorldMap_AlmanacButton_registerClass_0xc2d120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581f58));
        }
        return x0;
        // 0xc2d078..0xc2d0e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc2d1e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc2d1e0..0xc2d1e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc2d54c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_AlmanacButton + 416)), 1, (&vtable_WorldMap_AlmanacButton + 464));
        this->vtable = &vtable_WorldMap_AlmanacButton;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv0_3;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0xc2d54c..0xc2d5fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xc2d60c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_AlmanacButton_vfunc_2_0xc2d54c(this);
        return operator_delete@plt(this);
        // 0xc2d60c..0xc2d630: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xc2d698 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        UIButtonWidget_vfunc_13_0xd115f0(this);
        auto call_0_2 = sub_8bf6fc();
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_1455b28(x0, 0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                return sub_c2d6e4(this, arg1);
            }
        }
        return x0;
        // 0xc2d698..0xc2d6e4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xc2da24 (160 bytes, 40 instructions)
    // strings: ["UI_AlmanacButton"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_AlmanacButton";
        auto vcall_0_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0xc2da24..0xc2dac4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[47] @ 0xc2d680 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_1f8 = 1;
        return sub_cabfc4(*(int64_t*)(0x2574520));
        // 0xc2d680..0xc2d698: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70f730 (572 bytes, 143 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70f730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        local_40 = 0;
        local_40 = 18;
        local_28 = 0;
        local_30 = 0;
        local_28 = 14;
        std::string sso_40 = "ZenGarden";
        local_38 = 0;
        local_30 = 0;
        sub_115ed0c(&sso_40, &local_28);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x19 = (int64_t)(*(int64_t*)(0x2574520));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
            *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
            x20 = (int64_t)(call_5_1);
        }
        std::string sso_0 = "sunflower";
        auto call_6_1 = sub_5badac((x20 + 8), sp);
        x21 = (int64_t)(call_6_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        sub_cac210(x19, &local_20, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_9_5 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_9_5);
        return x0;
        // 0x70f730..0x70f96c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x7b4624 (568 bytes, 142 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b4624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        local_38 = 0;
        local_38 = 16;
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_48 = 0;
        local_30 = 0;
        local_28 = 0;
        sub_115ed0c(&local_38, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
            *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
            x20 = (int64_t)(call_5_1);
        }
        std::string sso_0 = "sunflower";
        auto call_6_1 = sub_5badac((x20 + 8), sp);
        x21 = (int64_t)(call_6_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        sub_14d90fc(&local_50, &local_18);
        sub_14d91c8((arg0 + 704), &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_9_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_9_4);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b9))) == 0) {
            *(int32_t*)((char*)(arg0) + 0x2bc) = 14;
            *(uint8_t*)((char*)(arg0) + 0x2b9) = 1;
        }
        return x0;
        // 0x7b4624..0x7b485c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x947df4 (144 bytes, 36 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        sub_10dd9c0(call_0_3, arg2);
        return call_0_3;
        // 0x947df4..0x947e84: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x98cc58 (228 bytes, 57 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98cc58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (x21 != x22) {
            do {
                x19 = (int64_t)RtWeakPtr_Resolve((x21 + 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1c2))) & (1ULL << 4)) != 0) goto loc_98ccf8;
                x21 = (int64_t)((x21 + 64));
            } while (x22 != x21);
        }
        x0 = 0;
        loc_98ccfc:
        return x0;
        loc_98ccf8:
        x0 = 1;
        goto loc_98ccfc;
        // 0x98cc58..0x98cd3c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xaa1d10 (256 bytes, 64 instructions, role=helper_d4, classCallers=29)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = SeedBankModule_getRtClass_0x1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 32));
        }
        return x19;
        // 0xaa1d10..0xaa1e10: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xabdb4c (92 bytes, 23 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abdb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_aa1be8(arg0);
        if (call_0_1 != 0) {
            sub_aa1be8(arg0);
            auto call_1_2 = sub_12d28d8();
            if (((call_1_2) & 1) != 0) goto loc_abdb90;
        }
        auto call_2_1 = sub_aa1d10(arg0);
        if (call_2_1 != 0) {
            sub_aa1d10(arg0);
            auto call_3_2 = sub_98cc58();
            if (((call_3_2) & 1) != 0) {
                loc_abdb90:
                x0 = 1;
                goto loc_abdb9c;
            }
        }
        x0 = 0;
        loc_abdb9c:
        return x0;
        // 0xabdb4c..0xabdba8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xabdba8 (468 bytes, 117 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abdba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)((arg0 + 1836)) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((char*)(arg0) + 0x720) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x740) = *(int64_t*)((char*)(arg3) + 0x28);
        auto call_0_1 = sub_947df4(*(int64_t*)(0x2593760));
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 11);
        auto v0_3 = &vtable_std_function_func_Board_ShowRVPlantRentedPromptOnExit_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_Sexy_Delegate0_5_std_allocator_Board_ShowRVPlantRentedPromptOnExit_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_Sexy_Delegate0_5_void;
        local_20 = (int64_t)((v0_3 + 16));
        sub_10dd3f0(call_0_1, &local_8, &local_20, 67);
        x0 = (int64_t)(local_40);
        x19 = (int64_t)(call_0_1);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_abdc6c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_abdc68;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_abdc68:
        ((auto(*)(...))(x8))(x0);
        loc_abdc6c:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 12);
        auto v7_2 = &vtable_std_function_func_Board_ShowRVPlantRentedPromptOnExit_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_Sexy_Delegate0_6_std_allocator_Board_ShowRVPlantRentedPromptOnExit_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_std_basic_string_wchar_t_std_char_traits_wchar_t_std_allocator_wchar_t_const_Sexy_Delegate0_6_void;
        local_20 = (int64_t)((v7_2 + 16));
        sub_10dd3f0(x19, &local_8, &local_20, 64);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_abdcec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_abdce8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_abdce8:
        ((auto(*)(...))(x8))(x0);
        loc_abdcec:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_14_1 = sub_10dda78(x19, 1);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xabdba8..0xabdd7c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xc2d010 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto WorldMap_AlmanacButton_getRtClass_0xc2d010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581f58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581f58) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_AlmanacButton", call_1_2, &WorldMap_AlmanacButton_construct_0xc2d0e0);
            WorldMap_AlmanacButton_registerClass_0xc2d120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581f58));
        }
        return x0;
        // 0xc2d010..0xc2d078: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2d0e0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto WorldMap_AlmanacButton_construct_0xc2d0e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x200);
        sub_c2d370();
        return call_0_1;
        // 0xc2d0e0..0xc2d120: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc2d120 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto WorldMap_AlmanacButton_registerClass_0xc2d120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_AlmanacButton";
                auto vcall_2_1 = x0->vfunc_5(sp, &WorldMap_AlmanacButton_buildSymbols_0xc2d1e8, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc2d120..0xc2d1e0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc2d1e8 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto WorldMap_AlmanacButton_buildSymbols_0xc2d1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581f58));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581f58) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_AlmanacButton", call_1_2, &WorldMap_AlmanacButton_construct_0xc2d0e0);
            WorldMap_AlmanacButton_registerClass_0xc2d120();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2581f58));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581f58));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581f58) = call_3_1;
            auto call_3_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_3_1->vfunc_8("WorldMap_AlmanacButton", call_3_2, &WorldMap_AlmanacButton_construct_0xc2d0e0);
            WorldMap_AlmanacButton_registerClass_0xc2d120();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2581f58));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "UIButtonWidget";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xc2d1e8..0xc2d370: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc2d370 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2d370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_d11350(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_AlmanacButton + 416)), 1, (&vtable_WorldMap_AlmanacButton + 464));
        *(int64_t*)(arg0) = &vtable_WorldMap_AlmanacButton;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        local_20 = 0;
        local_30 = 0;
        auto call_0_3 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x21) = 0;
        *(uint8_t*)((char*)(call_0_3) + 0x20) = 101;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("Play_UI_Menu_Almanac_Open_Release");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("Play_UI_Menu_Almanac_Open_Release") + 0x10);
        sub_5afa28((arg0 + 448), call_0_3, 33);
        x20 = (int64_t)((arg0 + 448));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("Play_UI_Menu_Almanac_Open_Press") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("Play_UI_Menu_Almanac_Open_Press");
        *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
        auto call_2_2 = sub_5afa28(x20, call_2_1, 31);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x1f8) = 0;
        *(__int128*)((char*)(arg0) + 0x1a0) = simd_insert_u64(std::bit_cast<double>(g_data_0x2581ee0), 1, g_data_0x2581f08);
        return x0;
        // 0xc2d370..0xc2d54c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0xc2d5fc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto WorldMap_AlmanacButton_0x10_vfunc_0_0xc2d5fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_AlmanacButton_vfunc_2_0xc2d54c((this - 16));
        // 0xc2d5fc..0xc2d604: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2d604 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto WorldMap_AlmanacButton_0x18_vfunc_0_0xc2d604(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_AlmanacButton_vfunc_2_0xc2d54c((this - 24));
        // 0xc2d604..0xc2d60c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2d630 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto WorldMap_AlmanacButton_0x10_vfunc_1_0xc2d630(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_AlmanacButton_vfunc_2_0xc2d54c((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc2d630..0xc2d658: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2d658 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto WorldMap_AlmanacButton_0x18_vfunc_1_0xc2d658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_AlmanacButton_vfunc_2_0xc2d54c((this - 24));
        return operator_delete@plt((this - 24));
        // 0xc2d658..0xc2d680: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2d6e4 (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c2d6e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        sub_154e9ac(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        auto call_0_2 = sub_5beae8();
        sub_5d7904(g_data_0x2581f30);
        auto call_0_4 = sub_1523624();
        sub_5d7904(g_data_0x2581f30);
        auto call_0_6 = sub_152362c();
        sub_5d7904(g_data_0x2581ee0);
        auto call_0_8 = sub_1523624();
        auto call_0_9 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_2 + call_0_2));
        auto call_0_10 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_2 * -2.0f));
        *(double*)(&local_0) = call_0_10;
        sub_5bd458(this, /* sret_x8= */ &local_70);
        float fv0_12 = (((float)((int32_t)(((int32_t)(((int32_t)(call_0_8))))))) - (((float)((int32_t)(((int32_t)(((int32_t)(call_0_4))))))) * 0.6f));
        d1 = (double)(simd_scvtf_2s(*(double*)(&local_70))); // 0xc2d7d4
        double fv0_13 = simd_pack_f32x2(((fv0_12 + call_0_9) + simd_lane_f32(d1, 0)), (*(float*)(&local_0) + simd_lane_f32(d1, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv0_13)); // 0xc2d7e4
        *(double*)(&local_60) = d0;
        auto call_0_14 = RtObjectIdMgr_GetInstance_0x14ead90(d0, d1, *(__int128*)(&local_0), *(double*)(&local_70));
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2581f30, /* sret_x8= */ &local_80);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_14, &local_80, /* sret_x8= */ &local_50);
        auto call_0_17 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x20 = (int64_t)(call_0_14);
        if (((call_0_17) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x20 = (int64_t)(call_2_1);
                goto loc_c2d84c;
            }
        }
        x20 = 0;
        loc_c2d84c:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (x20 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_6_2 = sub_5d7904(g_data_0x2581f30);
        sub_152365c(call_6_2, 0, /* sret_x8= */ &local_50);
        sub_1550598(arg1, x20, &local_60, &local_50);
        auto call_6_5 = sub_78dc64(*(int64_t*)(0x2575a38));
        local_38 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_60);
        sub_5b5b84(&local_28, "!", 1);
        sub_153bc90(&local_18, 1);
        sub_16b41f4(call_6_5, arg1, &local_40, &local_28, 1, 1, &local_18);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_8_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xc2d6e4..0xc2d9d4: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (10 unwind)
    }

    // helper @ 0xc2d9d4 (80 bytes, 20 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto WorldMap_AlmanacButton_0x10_vfunc_2_0xc2d9d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        UIButtonWidget_vfunc_13_0xd115f0((this - 16));
        auto call_0_2 = sub_8bf6fc();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)((this - 16));
        if (x0 != 0) {
            auto call_1_1 = sub_1455b28(x0, 0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                return sub_c2d6e4(x20, arg1);
            }
        }
        return x0;
        // 0xc2d9d4..0xc2da24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xcabfc4 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabfc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x9 = (int64_t)(*(int64_t*)(0x2593760));
        if (x8 != 0) {
            auto call_1_1 = sub_7b4624(x8);
            x0 = (int64_t)(call_1_1);
        } else {
            if (*(int64_t*)((char*)(x9) + 0xae8) != 0) {
                auto call_3_1 = sub_70f730();
                x0 = (int64_t)(call_3_1);
            } else {
                if (*(int64_t*)((char*)(x9) + 0x9a8) != 0) {
                    auto call_5_1 = sub_cac084(arg0);
                    x0 = (int64_t)(call_5_1);
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    sub_cac210(arg0, sp, 5, 5);
                    auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_6_3);
                }
            }
        }
        return x0;
        // 0xcabfc4..0xcac084: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xcac084 (396 bytes, 99 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = 0x2593760;
        if (x8 != 0) {
            auto call_1_1 = sub_aab660(x8);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_abdb4c(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
                if (((call_2_1) & 1) != 0) {
                    local_20 = 0;
                    local_30 = 0;
                    sub_5b5b84(&local_20, "[", 21);
                    local_8 = 0;
                    local_18 = 0;
                    sub_5b5b84(&local_8, "[", 20);
                    *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xcae66c);
                    local_38 = (int64_t)(&vtable_Sexy_Delegate0);
                    auto call_3_3 = sub_abdba8(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), &local_20, &local_8, &local_38);
                    x0 = (int64_t)(call_3_3);
                    if (((local_8) & 1) != 0) {
                        auto call_4_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_4_1);
                    }
                    if (((local_20) & 1) == 0) goto loc_cac19c;
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                    goto loc_cac19c;
                }
            }
        }
        auto call_7_1 = sub_cae678(arg0, 0, 0);
        x0 = (int64_t)(call_7_1);
        loc_cac19c:
        return x0;
        // 0xcac084..0xcac210: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xcac210 (524 bytes, 131 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        *(int32_t*)((char*)(arg0) + 0x12c0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 4936))) & 1) == 0) ? (arg0 + 4937) : *(int64_t*)((char*)(arg0) + 0x1358));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 4936))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 4936)) >> 1) : *(int64_t*)((char*)(arg0) + 0x1350));
        sub_5afa28((arg0 + 4848), v0_1, v0_2);
        auto call_0_4 = sub_5d8abc(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        if (((call_0_4) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 5064), arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x22 = (int64_t)(call_3_1);
            }
            std::string sso_0 = "sunflower";
            auto call_4_1 = sub_5badac((x22 + 8), sp);
            x23 = (int64_t)(call_4_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            sub_14d90fc(&local_20, &local_18);
            sub_14d91c8((arg0 + 5064), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_9_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 14, ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xcac210..0xcac41c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xcae66c (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cae678(arg0, 0, 0);
        // 0xcae66c..0xcae678: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcae678 (656 bytes, 164 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "sunflower";
        auto call_2_1 = sub_5badac((x22 + 8), sp);
        x23 = (int64_t)(call_2_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        sub_14d90fc(&local_20, &local_18);
        sub_14d91c8((arg0 + 5064), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x23 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8) != 0) {
            auto call_8_1 = sub_a9f6f0();
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            if (((call_8_1) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x1458) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x708)));
            }
            x9 = (int64_t)((x8 + 232));
            if ((arg0 + 4848) == x9) goto loc_cae850;
            auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0xf0)) + 0xf8) : (x9 + 1));
            auto v11_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0xe8)) >> 1) : *(int64_t*)((char*)(x8) + 0xf0));
            goto loc_cae84c;
        }
        x8 = (int64_t)(*(uint8_t*)((arg0 + 4936)));
        x22 = (int64_t)((arg0 + 4936));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_cae818;
            goto loc_cae850;
        }
        if (*(int64_t*)((char*)(arg0) + 0x1350) != 0) {
            loc_cae818:
            sub_5afa28((arg0 + 4848), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x1358) : (x22 + 1)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x1350)));
            loc_cae84c:
            sub_5afa28();
        }
        loc_cae850:
        if (*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8) != 0) {
            auto call_19_1 = sub_aab660();
            x0 = (int64_t)(call_19_1);
            if (((x0) & 1) == 0) goto loc_cae884;
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_20_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 14, ((int32_t)x21), ((int32_t)x19));
        x0 = (int64_t)(call_20_1);
        loc_cae894:
        return x0;
        loc_cae884:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x509) = 1;
        goto loc_cae894;
        // 0xcae678..0xcae908: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xcb4e9c (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb4e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xcb4e9c..0xcb4eb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd11350 (144 bytes, 36 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d11350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5bcd64(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        *(int64_t*)(arg0) = &vtable_UIButtonWidget;
        *(__int128*)((char*)(arg0) + 0x1a0) = simd_insert_u64(std::bit_cast<double>(g_data_0x2583720), 1, g_data_0x2583748);
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        auto call_0_3 = sub_153bc90((arg0 + 432), 1);
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(__int128*)((char*)(arg0) + 0x1d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1e0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1c0) = 0.0;
        return call_0_3;
        // 0xd11350..0xd113e0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10dd3f0 (104 bytes, 26 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_10dcf14(arg0, ((int32_t)(((int32_t)(arg3)))), arg1);
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), call_0_1, arg2, (arg0 + 184));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0xf0) = x20;
        }
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return x20;
        // 0x10dd3f0..0x10dd458: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12d28d8 (288 bytes, 72 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d28d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_c = 0;
        local_c = 0;
        if (((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))) >= 1) {
            x22 = 1;
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & (1ULL << 20)) != 0) goto loc_12d29c4;
                local_c = (int64_t)(((int32_t)x22));
                bool cond_7 = (((int32_t)x22) < ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_7);
        }
        x0 = 0;
        loc_12d29a0: // loop header
        return x0;
        loc_12d29c4:
        x0 = 1;
        goto loc_12d29a0;
        // 0x12d28d8..0x12d29f8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1455b28 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1455b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_1453a98();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x148));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x150));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x9 == x8) {
        } else {
            loc_1455b58:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x19)) goto loc_1455b4c;
        }
        do {
            return (x9 != x8);
            loc_1455b4c: // loop header
            x8 = (int64_t)((x8 + 4));
        } while (x9 == x8);
        goto loc_1455b58;
        // 0x1455b28..0x1455b78: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b41f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(arg2))); // 0x16b4254
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x16b4258
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x16b425c
        s10 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x16b4260
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x3);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x3) + 0x10), *(int64_t*)((char*)(x3) + 0x8));
        }
        auto call_3_1 = sub_16b3f6c(arg0, sp, ((int32_t)x24), ((int32_t)x23), arg6, d11, d8, d9, d10);
        x22 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg7 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), 1.0f); // 0x16b42d8
            s0 = (float)(*(float*)(arg7));
            s1 = (float)(*(float*)((char*)(arg7) + 0x4));
            s2 = (float)(*(float*)(arg2));
            s3 = (float)(*(float*)((char*)(arg2) + 0x4));
            s4 = (float)(*(float*)((char*)(arg2) + 0x8));
            s5 = (float)(*(float*)((char*)(arg2) + 0xc));
            s6 = (float)(1.0f);
            if (s0 == s6) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b42e0
                if (s1 == s6) goto loc_16b4300;
            }
            s2 = (float)(simd_scvtf(s2)); // 0x16b42e8
            s3 = (float)(simd_scvtf(s3)); // 0x16b42ec
            s4 = (float)(simd_scvtf(s4)); // 0x16b42f0
            s5 = (float)(simd_scvtf(s5)); // 0x16b42f4
            sub_16b613c(x22, s0, s1, s2, s3);
        }
        loc_16b4300:
        auto call_9_1 = sub_16b6be0(x22, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x22 != 0) {
            sub_16b5c2c(x22);
            auto call_10_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b41f4..0x16b437c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x241b810) ---
    //   [0] 0xc2d078  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc2d1e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc2d54c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc2d60c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xc2d698  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0xc2da24  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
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
    //   [46] 0xd11410  inherited, implemented by UIButtonWidget; introduced by UIButtonWidget
    //   [47] 0xc2d680  own implementation (rendered above); introduced by UIButtonWidget
};
