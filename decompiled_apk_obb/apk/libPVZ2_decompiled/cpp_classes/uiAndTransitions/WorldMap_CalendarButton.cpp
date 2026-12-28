// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_CalendarButton | VTable: 0x2496970 (48 virtual slots) | type_info 0x2496b50 | sizeof: 0x1f8 (504 bytes)
// C++ name: WorldMap_CalendarButton
// Inheritance (RTTI primary bases): WorldMap_CalendarButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x2496b00 (offset_to_top -16, 4 slots): 0x110a2f8, 0x110a42c, 0x110a730, 0x5c2384
// Secondary vtable 0x2496b30 (offset_to_top -24, 3 slots): 0x110a35c, 0x110a498, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_CalendarButton : public UIButtonWidget {
public:
    // Member Fields (25 RtClass / accessed offsets):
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
    __int128 u8_1b0; // +0x1b0
    uint8_t u8_1c0; // +0x1c0
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8

    // vtable[0] @ 0x1109da4 (104 bytes, 26 instructions)
    // strings: ["WorldMap_CalendarButton"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b398) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_CalendarButton", call_1_2, &WorldMap_CalendarButton_construct_0x1109e0c);
            WorldMap_CalendarButton_registerClass_0x1109e4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        }
        return x0;
        // 0x1109da4..0x1109e0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1109f2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1109f2c..0x1109f34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x110a294 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv0_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x110a294..0x110a2f8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x110a3c0 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv0_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x110a3c0..0x110a42c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x110a504 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIButtonWidget_vfunc_13_0xd115f0(this);
        return sub_110a530(this, arg1);
        // 0x110a504..0x110a530: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x110aa14 (168 bytes, 42 instructions)
    // strings: ["UI_Calendar"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_Calendar";
        auto vcall_0_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x110aa14..0x110aabc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[47] @ 0x110a828 (492 bytes, 123 instructions)
    // strings: ["CalendarButton","ShowCalendar","[","["]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_108e6e0();
        if (((call_0_1) & 1) != 0) {
            local_18 = 28;
            local_0 = 0;
            local_0 = 24;
            local_28 = 0;
            std::string sso_18 = "CalendarButton";
            std::string sso_0 = "ShowCalendar";
            local_50 = 0;
            sub_c789f0(&sso_18, sp, &local_30);
            x0 = (int64_t)(local_50);
            if (&local_30 == x0) goto loc_110a924;
            if (x0 == 0) goto loc_110a930;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_110a92c;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14a2f54("[", /* sret_x8= */ &sso_18);
        auto call_4_3 = sub_ce49b0(&local_30, &sso_18);
        x0 = (int64_t)(call_4_3);
        if (((local_30) & 1) != 0) {
            x0 = (int64_t)(local_40);
            loc_110a94c:
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        loc_110a950:
        return x0;
        loc_110a924:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_110a92c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_110a930:
        if (((local_18) & 1) != 0) {
            x0 = (int64_t)(local_28);
            goto loc_110a94c;
        }
        goto loc_110a950;
        // 0x110a828..0x110aa14: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b82ac (1000 bytes, 250 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b82ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        std::string sso_60 = "DailyTimer";
        auto call_0_1 = sub_81cc84(arg0, &sso_60, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_c790ec();
            sub_14a2f54("[", /* sret_x8= */ &local_48);
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 27);
            sub_ce6bac(call_3_1, &local_48, &local_30, /* sret_x8= */ &local_60);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            std::string sso_18 = "DailyTimerText";
            sub_81c924(arg0, &sso_18, &local_60);
            local_18 = 0;
            local_20 = 0;
            local_18 = 18;
            local_28 = 0;
            local_21 = 114;
            sub_81cc84(arg0, &local_18, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sub_c73024(*(int64_t*)((char*)(arg0) + 0x1b8), /* sret_x8= */ &local_10);
            auto call_11_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
            if (((call_11_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                if (x20 != 0) {
                    sso_18 = "RewardText";
                    sub_81cc84(arg0, &sso_18, 0);
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 18;
                    local_21 = 114;
                    sub_81cc84(arg0, &local_18, 1);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    local_18 = 0;
                    local_20 = 0;
                    local_28 = 0;
                    local_18 = 18;
                    local_21 = 114;
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_81ca6c(arg0, &local_18, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                }
            }
            auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_23_1);
            if (((local_60) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_24_1);
            }
        }
        return x0;
        // 0x5b82ac..0x5b8694: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 55 basic blocks (10 unwind)
    }

    // helper @ 0x5b8da8 (2384 bytes, 596 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_51 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        std::string sso_40 = "RewardImage";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_40);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
        sso_40 = "RewardSeedPacket";
        auto call_2_1 = sub_125bf1c(x20, &sso_40);
        x22 = (int64_t)(call_2_1);
        sso_40 = "RewardPlant";
        auto call_4_1 = sub_125bf1c(x20, &sso_40);
        x20 = (int64_t)(call_4_1);
        x21->vfunc_44(0);
        x22->vfunc_44(0);
        x20->vfunc_44(0);
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_50 = 0;
        sub_81cc84(arg0, &local_40, 0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 36;
        local_51 = 29285;
        *(__int128*)(&local_20) = *(__int128*)("CheckmarkContainer");
        sso_40 = "CheckmarkContainer";
        sub_81cc84(arg0, &sso_40, 0);
        sso_40 = "DailyTimer";
        sub_81cc84(arg0, &sso_40, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 32;
        *(__int128*)(&local_10) = *(__int128*)("AmountBackground");
        sso_40 = "AmountBackground";
        sub_81cc84(arg0, &sso_40, 1);
        sub_14d5980("x", *(int32_t*)((char*)(arg0) + 0x168), /* sret_x8= */ &local_b0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_5b91d4;
            sub_5ba964(&local_b0, g_data_0x1c48058, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 32;
            *(__int128*)(&local_41) = *(__int128*)(&local_10);
            local_51 = 0;
            sub_81cc84(arg0, &local_40, 0);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            local_51 = 29285;
            *(__int128*)(&local_41) = *(__int128*)(&local_20);
            sub_81cc84(arg0, &local_40, 1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            x23 = 1;
            goto loc_5b91d8;
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_50 = 0;
        sub_81cc84(arg0, &local_40, 1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_98);
        sub_81c924(arg0, &local_40, &local_98);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        auto call_27_1 = sub_78dc64(*(int64_t*)(0x2575a38));
        sub_81ca04(arg0, &local_40, call_27_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        loc_5b91d4:
        x23 = 0;
        loc_5b91d8:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_49 = 0;
        auto v30_1 = (((int32_t)((((int32_t)x24) == 1))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) == 1))));
        sub_c73440(*(int64_t*)((char*)(arg0) + 0x1b8), v30_1, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b0))) == 2), /* sret_x8= */ &local_98);
        sub_81c994(arg0, &local_40, &local_98);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) != 2) {
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
            if (((int32_t)(x24)) != 24) {
                if (((int32_t)x24) != 3) goto loc_5b936c;
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_36_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
                    *(int64_t*)((call_36_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_36_1;
                    *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_36_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_36_1) + 0x38) = 0;
                    *(int64_t*)(call_36_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_36_1) + 0x8) = (call_36_1 + 0x10);
                    *(int32_t*)((char*)(call_36_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_36_1);
                }
                auto call_37_1 = sub_5badac((x21 + 8), (arg0 + 312));
                x22 = (int64_t)(call_37_1);
                if ((x21 + 16) == x22) goto loc_5b93d4;
                RtWeakPtr_InitNull_0x14d90dc(&local_98);
                RtWeakPtr_CopyAssign_0x14d920c(&local_98, (x22 + 56));
                goto loc_5b93dc;
            }
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            x8 = (int64_t)((arg0 + 312));
            if (&local_40 != x8) {
                auto v40_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x148) : (x8 + 1));
                auto v40_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x138)) >> 1) : *(int64_t*)((char*)(arg0) + 0x140));
                sub_5afa28(&local_40, v40_1, v40_2);
            }
            sub_91be80(x22, &local_40);
            x22->vfunc_44(1);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
        }
        loc_5b94f8:
        sso_40 = "AmountText";
        sub_81c924(arg0, &sso_40, &local_b0);
        sso_40 = "BackgroundShadow";
        auto call_66_1 = sub_81cc84(arg0, &sso_40, ((int32_t)x23));
        x0 = (int64_t)(call_66_1);
        if (((local_b0) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_5b936c:
        sub_1292084(&local_98, (arg0 + 272), /* sret_x8= */ &local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
        sub_1421460(x21, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21->vfunc_44(1);
        if (((int32_t)x24) == 23) {
            *(int32_t*)((char*)(x21) + 0x28c) = ((int32_t)(0x3f333333 /* 0.7f */));
        }
        loc_5b94f4:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_5b94f8;
        loc_5b93d4:
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        loc_5b93dc:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_98);
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((x22 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5b95cc;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x21 << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x21 != 0) goto loc_5b94ac;
                goto loc_5b94bc;
            }
            auto call_57_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_57_1);
            loc_5b94ac:
            memcpy@plt(x24, x22, x21);
            loc_5b94bc:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        sub_125eb40(x20, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x20->vfunc_44(1);
        goto loc_5b94f4;
        loc_5b95cc:
        throw_length_error_0x5ac64c(&local_80);
        // 0x5b8da8..0x5b96f8: 596 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 116 basic blocks (22 unwind)
    }

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x20->vfunc_104(arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81c994..0x81ca04: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81ca04 (104 bytes, 26 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUILabel_getRtClass_0x93d578();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_93dc84(x20, arg2);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81ca04..0x81ca6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d6, classCallers=16)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93dc84 (28 bytes, 7 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x228));
            if (x8 != 0) {
                *(int64_t*)((char*)(x0) + 0x238) = x1;
                return sub_16514b8(x8);
            }
        }
        return x0;
        // 0x93dc84..0x93dca0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x947e94 (344 bytes, 86 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        sub_10dd9c0(call_0_3, arg2);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x940818);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(call_0_3, sp, &local_18, 1);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x947e94..0x947fec: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9cd0a4 (248 bytes, 62 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x21) >= (uint64_t)(0x222222222222223)) goto loc_9cd144;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 120));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_667fd4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_9cd144:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9cd0a4..0x9cd19c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9cd28c (460 bytes, 115 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cd28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x128) != 0) {
            auto call_1_1 = sub_9cd0a4(sp, (x8 + 88));
            x0 = (int64_t)(call_1_1);
            if (x8 == x20) {
                loc_9cd2d4: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x118) - *(int64_t*)((char*)(arg0) + 0x110)));
                if ((*(int64_t*)((char*)(arg0) + 0x118) - x8) == 0) goto loc_9cd39c;
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a0))) == 0) goto loc_9cd390;
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_9cd39c;
            }
            x22 = 0;
            x23 = 0;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                auto call_8_1 = sub_8bf6fc();
                auto call_8_2 = sub_123fa6c(call_8_1, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) + 0x10));
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + (x23 << 3)));
                if (x23 < ((int64_t)(int32_t)(((int32_t)x1)))) {
                    auto call_9_1 = sub_5b8da8(x20, 2);
                    x0 = (int64_t)(call_9_1);
                } else {
                    if (x23 < ((int64_t)(x0) >> 32)) {
                        auto call_11_1 = sub_5b8da8(x20, 1);
                        x0 = (int64_t)(call_11_1);
                        x22 = 1;
                    } else {
                        auto call_12_1 = sub_5b8da8(x20, 0);
                        x0 = (int64_t)(call_12_1);
                    }
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x20)) >> 3) * x24)) > (uint64_t)(x23));
            if ((((int32_t)x22) & 1) == 0) goto loc_9cd2d4;
            loc_9cd39c:
            if (x20 != 0) {
                if (arg0 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_0);
                    goto loc_9cd3d0;
                }
                x0 = (int64_t)(x20);
                loc_9cd3d0:
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_9cd390:
        auto call_16_1 = sub_5b82ac(x0, 1);
        x0 = (int64_t)(call_16_1);
        goto loc_9cd39c;
        // 0x9cd28c..0x9cd458: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0xa061f0 (460 bytes, 115 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a061f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_a063bc(x19, 127, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xa061f0..0xa063bc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xa063bc (280 bytes, 70 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a063bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xa063bc..0xa064d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xa064d4 (540 bytes, 135 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a064d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        sub_a066f0(arg0, /* sret_x8= */ &local_30);
        x0 = (int64_t)(local_50);
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(&local_30);
        if (x0 != 0) {
            if (x23 == x0) goto loc_a06544;
            auto vcall_2_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_a0655c;
        }
        local_20 = 0;
        loc_a0655c:
        x23 = (int64_t)(((int64_t)((x22 - x21)) >> 3));
        if ((x22 - x21) >= 1025) {
            x25 = (int64_t)(((x23 < 0xfffffffffffffff) ? x23 : 0xfffffffffffffff));
            x26 = (int64_t)(std_nothrow);
            do {
                auto call_7_1 = _ZnwmRKSt9nothrow_t@plt((x25 << 3), x26);
                x24 = (int64_t)(call_7_1);
                if (x24 != 0) goto loc_a065ac;
                x25 = (int64_t)(((uint64_t)(x25) >> 1));
            } while (x25 != 0);
            x24 = 0;
            goto loc_a065ac;
        }
        x24 = 0;
        x25 = 0;
        loc_a065ac:
        sub_a07cb4(x21, x22, sp, x23, x24, x25);
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_a06600;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a065fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a065fc:
        ((auto(*)(...))(x8))(x0);
        loc_a06600:
        *(__int128*)(sret_x8) = *(__int128*)(arg0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_a06644;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a06640;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a06640:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_22_1);
        loc_a06644:
        return x0;
        loc_a06544:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a0655c;
        // 0xa064d4..0xa066f0: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0xa066f0 (3240 bytes, 810 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a066f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_100 = 0, local_120 = 0, local_130 = 0, local_150 = 0, local_160 = 0, local_180 = 0, local_190 = 0, local_1b0 = 0, local_1c0 = 0, local_1f0 = 0, local_20 = 0, local_200 = 0, local_220 = 0, local_230 = 0, local_250 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0, local_f0 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0, local_m80 = 0, local_mb0 = 0;
        auto call_0_1 = sub_a061f0();
        local_m20 = 0;
        x8 = (int64_t)(*(int32_t*)((call_0_1 + 0x30)));
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x38));
        x20 = (int64_t)((call_0_1 + 0x30));
        x21 = (int64_t)(call_0_1);
        if (((int32_t)(x9)) != 0) {
            if (((int32_t)x8) == ((int32_t)x9)) {
                x0 = (int64_t)(g_data_0x2576920);
                x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x2576920) + 0x20));
                if (*(int64_t*)((char*)(x0) + 0x20) == 0) goto loc_a0677c;
                if (x8 == x0) goto loc_a06784;
                auto vcall_4_1 = x8->vfunc_2();
                local_m50 = (int64_t)(vcall_4_1);
                goto loc_a0679c;
            }
        }
        sub_a073c8(x20, /* sret_x8= */ &local_m70);
        loc_a0679c:
        x8 = (int64_t)((((int32_t)(*(int32_t*)(x20))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc3950) + (x8 << 2)) + g_data_0x1bc3950)))))) { // jump table @ 0x1bc3950
                case 0: goto loc_a067c0;
                case 1: goto loc_a06860;
                case 2: goto loc_a06830;
                case 3: goto loc_a06898;
                case 4: goto loc_a067f8;
                default: goto loc_a068c8;
            }
            loc_a067c0:
            if (*(int64_t*)((char*)(x21) + 0x58) == *(int64_t*)((char*)(x21) + 0x60)) goto loc_a06978;
            local_mb0 = (int64_t)(x20);
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a069e8;
            if (&local_m70 == x0) goto loc_a06a20;
            auto vcall_13_1 = x0->vfunc_2();
            local_m80 = (int64_t)(vcall_13_1);
            goto loc_a06a38;
        }
        loc_a068c8:
        x0 = (int64_t)(g_data_0x2576920);
        x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x2576920) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            if (x8 == x0) goto loc_a06a08;
            auto vcall_32_1 = x8->vfunc_2();
            *(int64_t*)((char*)(sret_x8) + 0x20) = vcall_32_1;
            goto loc_a071a8;
        }
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        loc_a071a8:
        x0 = (int64_t)(local_m50);
        if (&local_m70 != x0) {
            if (x0 == 0) goto loc_a071d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a071d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a071d0:
        ((auto(*)(...))(x8))(x0);
        loc_a071d4:
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_a07200;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a071fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a071fc:
        auto vcall_180_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_180_1);
        loc_a07200:
        return x0;
        loc_a0677c:
        local_m50 = 0;
        goto loc_a0679c;
        loc_a06784:
        local_m50 = (int64_t)(&local_m70);
        x0->vfunc_3(&local_m70);
        goto loc_a0679c;
        loc_a067f8:
        if (*(int64_t*)((char*)(x21) + 0x70) != *(int64_t*)((char*)(x21) + 0x78)) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a069e0;
            if (&local_m70 == x0) goto loc_a06a8c;
            auto vcall_17_1 = x0->vfunc_2();
            local_90 = (int64_t)(vcall_17_1);
            goto loc_a06aa4;
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a06d5c;
            if (&local_m70 == x0) goto loc_a06e74;
            auto vcall_36_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_36_1);
            goto loc_a06e8c;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a0700c;
            auto vcall_95_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_95_1);
            goto loc_a07024;
        }
        local_50 = 0;
        loc_a07024:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_146_1 = operator_new@plt(64);
        auto v146_2 = &vtable_std_function_func_BuildComparator_12_std_allocator_BuildComparator_12_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_146_1) = (v146_2 + 16);
        x0 = (int64_t)(local_50);
        x1 = (int64_t)((call_146_1 + 0x10));
        x20 = (int64_t)(call_146_1);
        if (x0 != 0) {
            if (&local_30 == x0) goto loc_a0713c;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_50 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a07150:
        x8 = (int64_t)(&local_30);
        loc_a0718c:
        *(int64_t*)((char*)(sret_x8) + 0x20) = x20;
        if (x8 == x0) goto loc_a06bd8;
        loc_a07198:
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            loc_a071a4:
            ((auto(*)(...))(x8))(x0);
        }
        goto loc_a071a8;
        loc_a06830:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a069f0;
            if (&local_m70 == x0) goto loc_a06af8;
            auto vcall_21_1 = x0->vfunc_2();
            local_120 = (int64_t)(vcall_21_1);
            goto loc_a06b10;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a06d64;
            auto vcall_39_1 = x0->vfunc_2();
            local_150 = (int64_t)(vcall_39_1);
            goto loc_a06d7c;
        }
        local_150 = 0;
        loc_a06d7c:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_106_1 = operator_new@plt(64);
        auto v106_2 = &vtable_std_function_func_BuildComparator_7_std_allocator_BuildComparator_7_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_106_1) = (v106_2 + 16);
        x0 = (int64_t)(local_150);
        x1 = (int64_t)((call_106_1 + 0x10));
        x20 = (int64_t)(call_106_1);
        if (x0 != 0) {
            if (&local_130 == x0) goto loc_a06e3c;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_150 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06e50:
        x8 = (int64_t)(&local_130);
        goto loc_a0718c;
        loc_a06860:
        if (*(int64_t*)((char*)(x21) + 0x40) != *(int64_t*)((char*)(x21) + 0x48)) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a069f8;
            if (&local_m70 == x0) goto loc_a06b5c;
            auto vcall_25_1 = x0->vfunc_2();
            local_1f0 = (int64_t)(vcall_25_1);
            goto loc_a06b74;
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a06e34;
            if (&local_m70 == x0) goto loc_a06f3c;
            auto vcall_50_1 = x0->vfunc_2();
            local_180 = (int64_t)(vcall_50_1);
            goto loc_a06f54;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a070d4;
            auto vcall_103_1 = x0->vfunc_2();
            local_1b0 = (int64_t)(vcall_103_1);
            goto loc_a070ec;
        }
        local_1b0 = 0;
        loc_a070ec:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_156_1 = operator_new@plt(64);
        auto v156_2 = &vtable_std_function_func_BuildComparator_5_std_allocator_BuildComparator_5_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_156_1) = (v156_2 + 16);
        x0 = (int64_t)(local_1b0);
        x1 = (int64_t)((call_156_1 + 0x10));
        x20 = (int64_t)(call_156_1);
        if (x0 != 0) {
            if (&local_190 == x0) goto loc_a07174;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_1b0 = 0;
            loc_a0712c:
            *(int64_t*)((char*)(sret_x8) + 0x20) = x20;
            goto loc_a071a8;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a07188:
        x8 = (int64_t)(&local_190);
        goto loc_a0718c;
        loc_a06898:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a06a00;
            if (&local_m70 == x0) goto loc_a06be4;
            auto vcall_29_1 = x0->vfunc_2();
            local_c0 = (int64_t)(vcall_29_1);
            goto loc_a06bfc;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a06dc8;
            auto vcall_42_1 = x0->vfunc_2();
            local_f0 = (int64_t)(vcall_42_1);
            goto loc_a06de0;
        }
        local_f0 = 0;
        loc_a06de0:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_111_1 = operator_new@plt(64);
        auto v111_2 = &vtable_std_function_func_BuildComparator_9_std_allocator_BuildComparator_9_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_111_1) = (v111_2 + 16);
        x0 = (int64_t)(local_f0);
        x1 = (int64_t)((call_111_1 + 0x10));
        x20 = (int64_t)(call_111_1);
        if (x0 != 0) {
            if (&local_d0 == x0) goto loc_a06e58;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_f0 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06e6c:
        x8 = (int64_t)(&local_d0);
        goto loc_a0718c;
        loc_a06978:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x34))) != 0) {
            x0 = (int64_t)(local_m50);
            if (x0 == 0) goto loc_a06e2c;
            if (&local_m70 == x0) goto loc_a06ed8;
            auto vcall_46_1 = x0->vfunc_2();
            local_220 = (int64_t)(vcall_46_1);
            goto loc_a06ef0;
        }
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            if (&local_m70 == x0) goto loc_a07070;
            auto vcall_100_1 = x0->vfunc_2();
            local_250 = (int64_t)(vcall_100_1);
            goto loc_a07088;
        }
        local_250 = 0;
        loc_a07088:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_151_1 = operator_new@plt(64);
        auto v151_2 = &vtable_std_function_func_BuildComparator_2_std_allocator_BuildComparator_2_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_151_1) = (v151_2 + 16);
        x0 = (int64_t)(local_250);
        x1 = (int64_t)((call_151_1 + 0x10));
        x20 = (int64_t)(call_151_1);
        if (x0 != 0) {
            if (&local_230 == x0) goto loc_a07158;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_250 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a0716c:
        x8 = (int64_t)(&local_230);
        goto loc_a0718c;
        loc_a069e0:
        local_90 = 0;
        loc_a06aa4:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_64_1 = operator_new@plt(80);
        auto v64_2 = &vtable_std_function_func_BuildComparator_11_std_allocator_BuildComparator_11_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_64_1) = (v64_2 + 16);
        *(int64_t*)((char*)(call_64_1) + 0x10) = local_60;
        x0 = (int64_t)(local_90);
        x20 = (int64_t)(call_64_1);
        if (x0 != 0) {
            x21 = (int64_t)(((char*)(&local_60) + 16));
            if (x21 == x0) goto loc_a06c64;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_90 = 0;
            goto loc_a0712c;
        }
        x8 = (int64_t)(&local_60);
        loc_a06bc4:
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        x21 = (int64_t)((x8 + 16));
        loc_a06bcc: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x20) = x20;
        if (x21 == x0) {
            loc_a06bd8: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            goto loc_a071a4;
        }
        goto loc_a07198;
        loc_a069e8:
        local_m80 = 0;
        loc_a06a38:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_59_1 = operator_new@plt(80);
        auto v59_2 = &vtable_std_function_func_BuildComparator_1_std_allocator_BuildComparator_1_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_59_1) = (v59_2 + 16);
        *(int64_t*)((char*)(call_59_1) + 0x10) = local_mb0;
        x0 = (int64_t)(local_m80);
        x20 = (int64_t)(call_59_1);
        if (x0 != 0) {
            x21 = (int64_t)(((char*)(&local_mb0) + 16));
            if (x21 == x0) goto loc_a06c48;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_m80 = 0;
            goto loc_a0712c;
        }
        x8 = (int64_t)(&local_mb0);
        goto loc_a06bc4;
        loc_a069f0:
        local_120 = 0;
        loc_a06b10:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_69_1 = operator_new@plt(64);
        auto v69_2 = &vtable_std_function_func_BuildComparator_8_std_allocator_BuildComparator_8_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_69_1) = (v69_2 + 16);
        x0 = (int64_t)(local_120);
        x1 = (int64_t)((call_69_1 + 0x10));
        x20 = (int64_t)(call_69_1);
        if (x0 != 0) {
            if (&local_100 == x0) goto loc_a06c80;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_120 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06c94:
        x8 = (int64_t)(&local_100);
        goto loc_a0718c;
        loc_a069f8:
        local_1f0 = 0;
        loc_a06b74:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_74_1 = operator_new@plt(80);
        auto v74_2 = &vtable_std_function_func_BuildComparator_4_std_allocator_BuildComparator_4_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_74_1) = (v74_2 + 16);
        *(int64_t*)((char*)(call_74_1) + 0x10) = local_1c0;
        x0 = (int64_t)(local_1f0);
        x20 = (int64_t)(call_74_1);
        if (x0 != 0) {
            x21 = (int64_t)(((char*)(&local_1c0) + 16));
            if (x21 == x0) goto loc_a06c9c;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_1f0 = 0;
            goto loc_a0712c;
        }
        x8 = (int64_t)(&local_1c0);
        goto loc_a06bc4;
        loc_a06a00:
        local_c0 = 0;
        loc_a06bfc:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_82_1 = operator_new@plt(64);
        auto v82_2 = &vtable_std_function_func_BuildComparator_10_std_allocator_BuildComparator_10_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_82_1) = (v82_2 + 16);
        x0 = (int64_t)(local_c0);
        x1 = (int64_t)((call_82_1 + 0x10));
        x20 = (int64_t)(call_82_1);
        if (x0 != 0) {
            if (&local_a0 == x0) goto loc_a06cb8;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_c0 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06ccc:
        x8 = (int64_t)(&local_a0);
        goto loc_a0718c;
        loc_a06a08:
        *(int64_t*)((char*)(sret_x8) + 0x20) = sret_x8;
        x0->vfunc_3(sret_x8);
        goto loc_a071a8;
        loc_a06a20:
        local_m80 = (int64_t)(((char*)(&local_mb0) + 16));
        x0->vfunc_3(((char*)(&local_mb0) + 16));
        goto loc_a06a38;
        loc_a06a8c:
        local_90 = (int64_t)(((char*)(&local_60) + 16));
        x0->vfunc_3(((char*)(&local_60) + 16));
        goto loc_a06aa4;
        loc_a06af8:
        local_120 = (int64_t)(&local_100);
        x0->vfunc_3(&local_100);
        goto loc_a06b10;
        loc_a06b5c:
        local_1f0 = (int64_t)(((char*)(&local_1c0) + 16));
        x0->vfunc_3(((char*)(&local_1c0) + 16));
        goto loc_a06b74;
        loc_a06be4:
        local_c0 = (int64_t)(&local_a0);
        x0->vfunc_3(&local_a0);
        goto loc_a06bfc;
        loc_a06c48:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        x0 = (int64_t)(local_m80);
        goto loc_a06bcc;
        loc_a06c64:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        x0 = (int64_t)(local_90);
        goto loc_a06bcc;
        loc_a06c80:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_120);
        goto loc_a06c94;
        loc_a06c9c:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        x0 = (int64_t)(local_1f0);
        goto loc_a06bcc;
        loc_a06cb8:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_c0);
        goto loc_a06ccc;
        loc_a06d5c:
        local_20 = 0;
        loc_a06e8c:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_122_1 = operator_new@plt(64);
        auto v122_2 = &vtable_std_function_func_BuildComparator_13_std_allocator_BuildComparator_13_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_122_1) = (v122_2 + 16);
        x0 = (int64_t)(local_20);
        x1 = (int64_t)((call_122_1 + 0x10));
        x20 = (int64_t)(call_122_1);
        if (x0 != 0) {
            if (sp == x0) goto loc_a06fa0;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_20 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06fb4:
        x8 = (int64_t)(sp);
        goto loc_a0718c;
        loc_a06d64:
        local_150 = (int64_t)(&local_130);
        x0->vfunc_3(&local_130);
        goto loc_a06d7c;
        loc_a06dc8:
        local_f0 = (int64_t)(&local_d0);
        x0->vfunc_3(&local_d0);
        goto loc_a06de0;
        loc_a06e2c:
        local_220 = 0;
        loc_a06ef0:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_127_1 = operator_new@plt(64);
        auto v127_2 = &vtable_std_function_func_BuildComparator_3_std_allocator_BuildComparator_3_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_127_1) = (v127_2 + 16);
        x0 = (int64_t)(local_220);
        x1 = (int64_t)((call_127_1 + 0x10));
        x20 = (int64_t)(call_127_1);
        if (x0 != 0) {
            if (&local_200 == x0) goto loc_a06fbc;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_220 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06fd0:
        x8 = (int64_t)(&local_200);
        goto loc_a0718c;
        loc_a06e34:
        local_180 = 0;
        loc_a06f54:
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        auto call_132_1 = operator_new@plt(64);
        auto v132_2 = &vtable_std_function_func_BuildComparator_6_std_allocator_BuildComparator_6_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(call_132_1) = (v132_2 + 16);
        x0 = (int64_t)(local_180);
        x1 = (int64_t)((call_132_1 + 0x10));
        x20 = (int64_t)(call_132_1);
        if (x0 != 0) {
            if (&local_160 == x0) goto loc_a06fd8;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_180 = 0;
            goto loc_a0712c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_a06fec:
        x8 = (int64_t)(&local_160);
        goto loc_a0718c;
        loc_a06e3c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_150);
        goto loc_a06e50;
        loc_a06e58:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_f0);
        goto loc_a06e6c;
        loc_a06e74:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_a06e8c;
        loc_a06ed8:
        local_220 = (int64_t)(&local_200);
        x0->vfunc_3(&local_200);
        goto loc_a06ef0;
        loc_a06f3c:
        local_180 = (int64_t)(&local_160);
        x0->vfunc_3(&local_160);
        goto loc_a06f54;
        loc_a06fa0:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_20);
        goto loc_a06fb4;
        loc_a06fbc:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_220);
        goto loc_a06fd0;
        loc_a06fd8:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_180);
        goto loc_a06fec;
        loc_a0700c:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        goto loc_a07024;
        loc_a07070:
        local_250 = (int64_t)(&local_230);
        x0->vfunc_3(&local_230);
        goto loc_a07088;
        loc_a070d4:
        local_1b0 = (int64_t)(&local_190);
        x0->vfunc_3(&local_190);
        goto loc_a070ec;
        loc_a0713c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_50);
        goto loc_a07150;
        loc_a07158:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_250);
        goto loc_a0716c;
        loc_a07174:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        x0 = (int64_t)(local_1b0);
        goto loc_a07188;
        // 0xa066f0..0xa07398: 810 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 215 basic blocks (14 unwind)
    }

    // helper @ 0xa073c8 (372 bytes, 93 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a073c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) - 1)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bc3964) + (x9 << 2))))))) { // jump table @ 0x1bc3964
                case 0: goto loc_a073fc;
                case 1: goto loc_a07444;
                case 2: goto loc_a0745c;
                case 3: goto loc_a07474;
                case 4: goto loc_a0748c;
                default: goto loc_a07414;
            }
            loc_a073fc:
            if (*(int64_t*)((char*)(x0) + 0x28) == *(int64_t*)((char*)(x0) + 0x30)) goto loc_a074ac;
            auto v3_1 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_14_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_14_bool_CalendarDefinition_CalendarDefinition;
            x8 = (int64_t)(v3_1);
            goto loc_a074a0;
        }
        loc_a07414:
        x0 = (int64_t)(g_data_0x2576920);
        x8 = (int64_t)(*(int64_t*)((char*)(g_data_0x2576920) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            if (x8 == x0) goto loc_a07520;
            auto vcall_6_1 = x8->vfunc_2();
            *(int64_t*)((char*)(sret_x8) + 0x20) = vcall_6_1;
            x0 = (int64_t)(vcall_6_1);
            goto loc_a07514;
        }
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        loc_a07514:
        return x0;
        loc_a07444:
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x18)) {
            auto v8_1 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_17_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_17_bool_CalendarDefinition_CalendarDefinition;
            x8 = (int64_t)(v8_1);
            loc_a074a0:
            *(int64_t*)(sret_x8) = (x8 + 16);
            *(int64_t*)((char*)(sret_x8) + 0x8) = x0;
            goto loc_a07510;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07bb4);
        x10 = (int64_t)(g_data_0xa07b2c);
        loc_a074f8:
        auto v18_1 = &vtable_std_function_func_bool_CalendarDefinition_CalendarDefinition_std_allocator_bool_CalendarDefinition_CalendarDefinition_bool_CalendarDefinition_CalendarDefinition;
        *(int64_t*)(sret_x8) = (v18_1 + 16);
        *(int64_t*)((char*)(sret_x8) + 0x8) = ((((int32_t)x8) == 0) ? x10 : x9);
        loc_a07510:
        *(int64_t*)((char*)(sret_x8) + 0x20) = sret_x8;
        goto loc_a07514;
        loc_a0745c:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07c50);
        x10 = (int64_t)(g_data_0xa07c3c);
        goto loc_a074f8;
        loc_a07474:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07c78);
        x10 = (int64_t)(g_data_0xa07c64);
        goto loc_a074f8;
        loc_a0748c:
        if (*(int64_t*)((char*)(x0) + 0x40) != *(int64_t*)((char*)(x0) + 0x48)) {
            auto v12_1 = &vtable_std_function_func_BuildSecondaryComparator_CalendarOrderingConfig_const_24_std_allocator_BuildSecondaryComparator_CalendarOrderingConfig_const_24_bool_CalendarDefinition_CalendarDefinition;
            x8 = (int64_t)(v12_1);
            goto loc_a074a0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07ca0);
        x10 = (int64_t)(g_data_0xa07c8c);
        goto loc_a074f8;
        loc_a074ac:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0xc));
        x9 = (int64_t)(g_data_0xa07b18);
        x10 = (int64_t)(g_data_0xa07b04);
        goto loc_a074f8;
        loc_a07520:
        *(int64_t*)((char*)(sret_x8) + 0x20) = sret_x8;
        return x0->vfunc_3(sret_x8);
        // 0xa073c8..0xa0753c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0xa07b04 (20 bytes, 5 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        // 0xa07b04..0xa07b18: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07b18 (20 bytes, 5 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) > ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        // 0xa07b18..0xa07b2c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07b2c (136 bytes, 34 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x38))) >> 1) : *(int64_t*)((char*)((arg1 + 0x38)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((arg0 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x38))) >> 1) : *(int64_t*)((char*)((arg0 + 0x38)) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x38));
        x9 = (int64_t)((arg1 + 0x38));
        x10 = (int64_t)(*(uint8_t*)((arg1 + 0x38)));
        x11 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
        x19 = (int64_t)(v0_1);
        x20 = (int64_t)(v0_2);
        if ((((uint64_t)(x19) < (uint64_t)(x20)) ? x19 : x20) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x48) : (x9 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                loc_a07ba4:
                return ((uint32_t)(((int32_t)x0)) >> 31);
            }
        }
        x0 = (int64_t)((((uint64_t)(x20) >= (uint64_t)(x19)) ? ((int32_t)(((uint64_t)(x19) < (uint64_t)(x20)))) : (~0)));
        goto loc_a07ba4;
        // 0xa07b2c..0xa07bb4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa07bb4 (136 bytes, 34 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x38))) >> 1) : *(int64_t*)((char*)((arg0 + 0x38)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x38))) >> 1) : *(int64_t*)((char*)((arg1 + 0x38)) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x38));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
        x10 = (int64_t)((arg1 + 0x38));
        x11 = (int64_t)(*(uint8_t*)((arg1 + 0x38)));
        x19 = (int64_t)(v0_1);
        x20 = (int64_t)(v0_2);
        if ((((uint64_t)(x19) < (uint64_t)(x20)) ? x19 : x20) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x48) : (x10 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                loc_a07c2c:
                return ((uint32_t)(((int32_t)x0)) >> 31);
            }
        }
        x0 = (int64_t)((((uint64_t)(x20) >= (uint64_t)(x19)) ? ((int32_t)(((uint64_t)(x19) < (uint64_t)(x20)))) : (~0)));
        goto loc_a07c2c;
        // 0xa07bb4..0xa07c3c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa07c3c (20 bytes, 5 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(*(int64_t*)(arg0)) < (uint64_t)(*(int64_t*)(arg1)));
        // 0xa07c3c..0xa07c50: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07c50 (20 bytes, 5 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(*(int64_t*)(arg0)) > (uint64_t)(*(int64_t*)(arg1)));
        // 0xa07c50..0xa07c64: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07c64 (20 bytes, 5 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)));
        // 0xa07c64..0xa07c78: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07c78 (20 bytes, 5 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(*(int64_t*)((char*)(arg1) + 0x8)));
        // 0xa07c78..0xa07c8c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07c8c (20 bytes, 5 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) < ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))));
        // 0xa07c8c..0xa07ca0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07ca0 (20 bytes, 5 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) > ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))));
        // 0xa07ca0..0xa07cb4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa07cb4 (980 bytes, 245 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a07cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        if ((uint64_t)(x24) < (uint64_t)(2)) {
            loc_a07d00: // loop header
            return x0;
        }
        if ((nzcv & 4u) != 0u) {
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_a08058;
            auto vcall_5_1 = x0->vfunc_6(&local_10, &local_8);
            x0 = (int64_t)(vcall_5_1);
            if (((x0) & 1) == 0) goto loc_a07d00;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
            goto loc_a07d00;
        }
        if (arg3 <= 128) {
            if (arg0 == arg1) goto loc_a07d00;
            x22 = (int64_t)((arg0 + 8));
            if (x22 == arg1) goto loc_a07d00;
            x23 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)(x22));
                if (x22 != arg0) {
                    x25 = (int64_t)(x23);
                    do {
                        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + x25));
                        local_10 = (int64_t)(x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                        if (x0 == 0) goto loc_a08058;
                        auto vcall_14_1 = x0->vfunc_6(&local_10, &local_8);
                        x0 = (int64_t)(vcall_14_1);
                        if (((x0) & 1) == 0) goto loc_a07dec;
                        *(int64_t*)((char*)((arg0 + x25)) + 0x8) = *(int64_t*)((arg0 + x25));
                        x25 = (int64_t)((x25 - 8));
                    } while (x25 != -8);
                }
                x8 = (int64_t)(arg0);
                loc_a07df4:
                *(int64_t*)(x8) = x24;
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 8));
            } while (x22 != arg1);
            goto loc_a07d00;
        }
        x0 = (int64_t)(arg0);
        x1 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(((uint64_t)(arg3) >> 1));
        x4 = (int64_t)(arg4);
        x25 = (int64_t)(((uint64_t)(arg3) >> 1));
        x26 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
        if (arg3 > arg5) {
            sub_a07cb4(x0, x1, x2, x3, x4, arg5);
            sub_a07cb4(x26, arg1, arg2, (arg3 - x25), arg4, arg5);
            auto call_21_3 = sub_a083b8(arg0, x26, arg1, arg2, x25, (arg3 - x25), arg4);
            x0 = (int64_t)(call_21_3);
            goto loc_a07d00;
        }
        sub_a08088();
        auto call_22_2 = sub_a08088(x26, arg1, arg2, (arg3 - x25), (arg4 + (x25 << 3)));
        x0 = (int64_t)(call_22_2);
        x21 = (int64_t)((arg4 + (arg3 << 3)));
        x22 = (int64_t)((arg4 + (x25 << 3)));
        x26 = (int64_t)(arg4);
        x28 = (int64_t)((arg4 + (x25 << 3)));
        loc_a07eac: // loop header
        if (x28 != x21) {
            local_8 = (int64_t)(*(int64_t*)(x26));
            local_10 = (int64_t)(*(int64_t*)(x28));
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_a08058;
            auto vcall_25_1 = x0->vfunc_6(&local_10, &local_8);
            x0 = (int64_t)(vcall_25_1);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x28));
                x28 = (int64_t)((x28 + 0x8));
            } else {
                x8 = (int64_t)(*(int64_t*)(x26));
                x26 = (int64_t)((x26 + 0x8));
            }
            *(int64_t*)(x19) = x8;
            x19 = (int64_t)((x19 + 0x8));
            if (x26 != x22) goto loc_a07eac;
            if (x28 == x21) goto loc_a07d00;
            x8 = (int64_t)((((arg4 + (arg3 << 3)) - 8) - x28));
            x9 = (int64_t)((((uint64_t)((((arg4 + (arg3 << 3)) - 8) - x28)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) >= (uint64_t)(4)) goto loc_a07f7c;
            x8 = (int64_t)(x28);
            goto loc_a08044;
        }
        if (x26 == x22) goto loc_a07d00;
        x8 = (int64_t)((((arg4 + (x25 << 3)) - 8) - x26));
        x9 = (int64_t)((((uint64_t)((((arg4 + (x25 << 3)) - 8) - x26)) >> 3) + 1));
        if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
            x8 = (int64_t)(x26);
        } else {
            x8 = (int64_t)((x8 & 0xfffffffffffffff8));
            if ((uint64_t)(x19) < (uint64_t)(((x26 + x8) + 8))) {
                if ((uint64_t)(x26) < (uint64_t)(((x19 + x8) + 8))) {
                    x8 = (int64_t)(x26);
                    goto loc_a07fec;
                }
            }
            x8 = (int64_t)((x26 + ((x9 & 0x3ffffffffffffffc) << 3)));
            x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
            x11 = 0;
            x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
            x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
            do {
                *(__int128*)((x19 + x11)) = *(__int128*)((x26 + x11));
                *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x26 + x11)) + 0x10);
                x11 = (int64_t)((x11 + 32));
                x13 = (int64_t)((x13 - 4));
            } while (x13 != 0);
            x19 = (int64_t)(x12);
            if (x9 == x10) goto loc_a07d00;
        }
        loc_a07fec: // loop header
        *(int64_t*)(x19) = *(int64_t*)(x8);
        x8 = (int64_t)((x8 + 0x8));
        x19 = (int64_t)((x19 + 0x8));
        if (x22 != x8) goto loc_a07fec;
        goto loc_a07d00;
        loc_a07dec:
        x8 = (int64_t)(((arg0 + x25) + 8));
        goto loc_a07df4;
        loc_a07f7c:
        x8 = (int64_t)((x8 & 0xfffffffffffffff8));
        if ((uint64_t)(x19) < (uint64_t)(((x28 + x8) + 8))) {
            if ((uint64_t)(x28) < (uint64_t)(((x19 + x8) + 8))) {
                x8 = (int64_t)(x28);
                goto loc_a08044;
            }
        }
        x8 = (int64_t)((x28 + ((x9 & 0x3ffffffffffffffc) << 3)));
        x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
        x11 = 0;
        x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
        x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
        do {
            *(__int128*)((x19 + x11)) = *(__int128*)((x28 + x11));
            *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x28 + x11)) + 0x10);
            x11 = (int64_t)((x11 + 32));
            x13 = (int64_t)((x13 - 4));
        } while (x13 != 0);
        x19 = (int64_t)(x12);
        if (x9 == x10) goto loc_a07d00;
        loc_a08044: // loop header
        *(int64_t*)(x19) = *(int64_t*)(x8);
        x8 = (int64_t)((x8 + 0x8));
        x19 = (int64_t)((x19 + 0x8));
        if (x21 != x8) goto loc_a08044;
        goto loc_a07d00;
        loc_a08058:
        auto call_51_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_51_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_51_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa07cb4..0xa08088: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (0 unwind)
    }

    // helper @ 0xa08088 (816 bytes, 204 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a08088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg4);
        x25 = (int64_t)(arg3);
        if (x25 != 0) {
            if (arg3 != 2) {
                if (arg3 != 1) goto loc_a08148;
                *(int64_t*)(arg4) = *(int64_t*)(arg0);
                goto loc_a08358;
            }
            local_18 = (int64_t)(*(int64_t*)(arg0));
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            x21 = (int64_t)((arg1 - 8));
            if (x0 == 0) goto loc_a08388;
            auto vcall_5_1 = x0->vfunc_6(&local_20, &local_18);
            *(int64_t*)(arg4) = *(int64_t*)(((((vcall_5_1) & 1) != 0) ? x21 : arg0));
            *(int64_t*)((char*)(arg4) + 0x8) = *(int64_t*)(*(int64_t*)(((((vcall_5_1) & 1) != 0) ? &local_10 : &local_8)));
            x0 = (int64_t)(vcall_5_1);
        }
        loc_a08358:
        return x0;
        loc_a08148:
        if (arg3 <= 8) {
            auto call_7_1 = sub_a08844(arg0, arg1, arg4, arg2);
            x0 = (int64_t)(call_7_1);
        } else {
            sub_a07cb4(arg0, (arg0 + (((uint64_t)(arg3) >> 1) << 3)), arg2, ((uint64_t)(arg3) >> 1), arg4, ((uint64_t)(arg3) >> 1));
            auto call_8_2 = sub_a07cb4((arg0 + (((uint64_t)(arg3) >> 1) << 3)), arg1, arg2, (arg3 - ((uint64_t)(arg3) >> 1)), (arg4 + (((uint64_t)(arg3) >> 1) << 3)), (arg3 - ((uint64_t)(arg3) >> 1)));
            x0 = (int64_t)(call_8_2);
            x21 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
            x24 = (int64_t)(((uint64_t)(arg3) >> 1));
            if (x24 != 0) {
                x25 = (int64_t)(arg0);
                x27 = (int64_t)(x21);
                do {
                    if (x27 == arg1) goto loc_a08234;
                    local_18 = (int64_t)(*(int64_t*)(x25));
                    local_20 = (int64_t)(*(int64_t*)(x27));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                    if (x0 == 0) goto loc_a08388;
                    auto vcall_12_1 = x0->vfunc_6(&local_20, &local_18);
                    x0 = (int64_t)(vcall_12_1);
                    if (((x0) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)(x27));
                        x27 = (int64_t)((x27 + 0x8));
                    } else {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        x25 = (int64_t)((x25 + 0x8));
                    }
                    *(int64_t*)(x19) = x8;
                    x19 = (int64_t)((x19 + 0x8));
                } while (x25 != x21);
                goto loc_a0820c;
            }
            x27 = (int64_t)(x21);
            loc_a0820c:
            if (x27 != arg1) {
                x8 = (int64_t)(((arg1 - 8) - x27));
                x9 = (int64_t)((((uint64_t)(((arg1 - 8) - x27)) >> 3) + 1));
                if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
                    x8 = (int64_t)(x19);
                } else {
                    x8 = (int64_t)(((x8 & 0xfffffffffffffff8) + 8));
                    if ((uint64_t)(x19) < (uint64_t)((x27 + x8))) {
                        if ((uint64_t)(x27) < (uint64_t)((x19 + x8))) {
                            x8 = (int64_t)(x19);
                            goto loc_a082c4;
                        }
                    }
                    x8 = (int64_t)((x19 + ((x9 & 0x3ffffffffffffffc) << 3)));
                    x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
                    x11 = (int64_t)((x27 + 16));
                    x12 = (int64_t)((x19 + 16));
                    x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                    x27 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                    do {
                        *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
                        *(__int128*)(x12) = *(__int128*)(x11);
                        x11 = (int64_t)((x11 + 32));
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 - 4));
                    } while (x13 != 0);
                    if (x9 == x10) goto loc_a08358;
                }
                loc_a082c4: // loop header
                *(int64_t*)(x8) = *(int64_t*)(x27);
                x8 = (int64_t)((x8 + 0x8));
                x27 = (int64_t)((x27 + 0x8));
                if (arg1 != x27) goto loc_a082c4;
            }
        }
        goto loc_a08358;
        loc_a08234:
        if (x25 != x21) {
            x8 = (int64_t)((((arg0 + (x24 << 3)) - 8) - x25));
            x9 = (int64_t)((((uint64_t)((((arg0 + (x24 << 3)) - 8) - x25)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
                x8 = (int64_t)(x25);
            } else {
                x8 = (int64_t)((x8 & 0xfffffffffffffff8));
                if ((uint64_t)(x19) < (uint64_t)(((x25 + x8) + 8))) {
                    if ((uint64_t)(x25) < (uint64_t)(((x19 + x8) + 8))) {
                        x8 = (int64_t)(x25);
                        goto loc_a08348;
                    }
                }
                x8 = (int64_t)((x25 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x11 = 0;
                x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((x19 + x11)) = *(__int128*)((x25 + x11));
                    *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x25 + x11)) + 0x10);
                    x11 = (int64_t)((x11 + 32));
                    x13 = (int64_t)((x13 - 4));
                } while (x13 != 0);
                x19 = (int64_t)(x12);
                if (x9 == x10) goto loc_a08358;
            }
            loc_a08348: // loop header
            *(int64_t*)(x19) = *(int64_t*)(x8);
            x8 = (int64_t)((x8 + 0x8));
            x19 = (int64_t)((x19 + 0x8));
            if (x21 != x8) goto loc_a08348;
        }
        goto loc_a08358;
        loc_a08388:
        auto call_41_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_41_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_41_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa08088..0xa083b8: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0xa083b8 (1164 bytes, 291 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a083b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x17 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg5);
        x25 = (int64_t)(arg2);
        x26 = (int64_t)(arg1);
        x27 = (int64_t)(arg7);
        x28 = (int64_t)(arg6);
        if (x24 != 0) {
            loc_a08408: // loop header
            if (x24 > x27) {
                if (x23 > x27) {
                    if (x23 == 0) goto loc_a087d0;
                    x21 = (int64_t)((-x23));
                    loc_a08420: // loop header
                    local_48 = (int64_t)(*(int64_t*)(x22));
                    local_50 = (int64_t)(*(int64_t*)(x26));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                    if (x0 == 0) goto loc_a08814;
                    auto vcall_6_1 = x0->vfunc_6(&local_50, &local_48);
                    x0 = (int64_t)(vcall_6_1);
                    if (((x0) & 1) == 0) {
                        x21 = (int64_t)((x21 + 1));
                        x22 = (int64_t)((x22 + 8));
                        if (x21 != 0) goto loc_a08420;
                        goto loc_a087d0;
                    }
                    x8 = (int64_t)((-x21));
                    if (x8 < x24) {
                        local_10 = (int64_t)(((int64_t)(((x24 >= 0) ? x24 : (x24 + 1))) >> 1));
                        x8 = (int64_t)((x26 - x22));
                        x25 = (int64_t)((x26 + (((int64_t)(((x24 >= 0) ? x24 : (x24 + 1))) >> 1) << 3)));
                        if (x8 == 0) goto loc_a0857c;
                        x19 = (int64_t)(x22);
                        x23 = (int64_t)(((int64_t)(x8) >> 3));
                        do {
                            local_48 = (int64_t)(*(int64_t*)((x19 + (((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1) << 3))));
                            local_50 = (int64_t)(*(int64_t*)(x25));
                            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                            x27 = (int64_t)((x19 + (((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1) << 3)));
                            x28 = (int64_t)(((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1));
                            if (x0 == 0) goto loc_a08814;
                            auto vcall_13_1 = x0->vfunc_6(&local_50, &local_48);
                            x19 = (int64_t)(((((vcall_13_1) & 1) != 0) ? x19 : (x27 + 8)));
                            x23 = (int64_t)(((((vcall_13_1) & 1) != 0) ? x28 : ((x23 - 1) - x28)));
                        } while (x23 != 0);
                        goto loc_a08580;
                    }
                    if (x21 == -1) goto loc_a08800;
                    local_10 = (int64_t)(((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1));
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)((x25 - x26));
                    x19 = (int64_t)((x22 + (((int64_t)(((prev_x8_16 >= 0) ? prev_x8_16 : (prev_x8_16 + 1))) >> 1) << 3)));
                    if (x8 != 0) {
                        x23 = (int64_t)(((int64_t)(x8) >> 3));
                        x25 = (int64_t)(x26);
                        do {
                            local_48 = (int64_t)(*(int64_t*)(x19));
                            local_50 = (int64_t)(*(int64_t*)((x25 + (((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1) << 3))));
                            x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                            x27 = (int64_t)(((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1));
                            x28 = (int64_t)((x25 + (((int64_t)(((x23 >= 0) ? x23 : (x23 + 1))) >> 1) << 3)));
                            if (x0 == 0) goto loc_a08814;
                            auto vcall_19_1 = x0->vfunc_6(&local_50, &local_48);
                            x23 = (int64_t)(((((vcall_19_1) & 1) != 0) ? ((x23 - 1) - x27) : x27));
                            x25 = (int64_t)(((((vcall_19_1) & 1) != 0) ? (x28 + 8) : x25));
                        } while (x23 != 0);
                        goto loc_a08598;
                    }
                    x25 = (int64_t)(x26);
                    loc_a08598:
                    x4 = (int64_t)(local_10);
                    x5 = (int64_t)(((int64_t)((x25 - x26)) >> 3));
                    loc_a085a8:
                    x17 = (int64_t)((x24 - x5));
                    x23 = (int64_t)(((-x4) - x21));
                    if (x19 != x26) {
                        if (x26 != x25) {
                            if ((x19 + 8) == x26) goto loc_a08628;
                            if ((x26 + 8) == x25) goto loc_a08664;
                            x8 = (int64_t)(((int64_t)((x25 - x26)) >> 3));
                            x9 = (int64_t)(((int64_t)((x26 - x19)) >> 3));
                            if (x9 != x8) goto loc_a086a4;
                            x8 = (int64_t)(x26);
                            do {
                                *(int64_t*)(x19) = *(int64_t*)(x8);
                                *(int64_t*)(x8) = *(int64_t*)(x19);
                                x8 = (int64_t)((x8 + 0x8));
                                x19 = (int64_t)((x19 + 0x8));
                            } while (x26 != x19);
                            x25 = (int64_t)(x26);
                            goto loc_a08714;
                        }
                        x25 = (int64_t)(x19);
                    }
                    loc_a08714:
                    if ((x4 + x5) < ((x24 + ((-x5) - x4)) - x21)) {
                        auto call_49_1 = sub_a083b8(x22, local_40, x25, arg3, x4, x5, x28);
                        x0 = (int64_t)(call_49_1);
                        x8 = (int64_t)(&local_38);
                        x9 = (int64_t)(x17);
                        x22 = (int64_t)(x25);
                    } else {
                        auto call_50_1 = sub_a083b8(x25, local_38, local_18, arg3, x23, x17, x28);
                        x0 = (int64_t)(call_50_1);
                        x8 = (int64_t)(&local_40);
                        x9 = (int64_t)(x5);
                        x23 = (int64_t)(x4);
                    }
                    x24 = (int64_t)(x9);
                    x26 = (int64_t)(*(int64_t*)(x8));
                    if (x24 != 0) goto loc_a08408;
                    goto loc_a087d0;
                }
            }
            auto call_53_1 = sub_a089c0(x22, x26, x25, arg3, x23, x24, x28);
            x0 = (int64_t)(call_53_1);
        }
        loc_a087d0: // loop header
        return x0;
        loc_a0857c:
        x19 = (int64_t)(x22);
        loc_a08580:
        x4 = (int64_t)(((int64_t)((x19 - x22)) >> 3));
        x5 = (int64_t)(local_10);
        goto loc_a085a8;
        loc_a08628:
        bool cond_34 = ((x25 - x26) == 0);
        x25 = (int64_t)(((int64_t)((x25 - x26)) >> 3));
        x27 = (int64_t)(*(int64_t*)(x19));
        if (!cond_34) {
            local_8 = (int64_t)(x17);
            local_10 = (int64_t)(x5);
            memmove@plt(x19, x26);
            x5 = (int64_t)(local_10);
            x17 = (int64_t)(local_8);
        }
        *(int64_t*)((x19 + (x25 << 3))) = x27;
        x25 = (int64_t)((x19 + (x25 << 3)));
        goto loc_a08714;
        loc_a08664:
        x2 = (int64_t)(((x25 - 0x8) - x19));
        x9 = (int64_t)(*(int64_t*)((x25 - 0x8)));
        if (x2 != 0) {
            local_8 = (int64_t)(x17);
            local_10 = (int64_t)(x5);
            local_0 = (int64_t)(x9);
            memmove@plt((x25 - x2), x19);
            x5 = (int64_t)(local_10);
            x9 = (int64_t)(local_0);
            x17 = (int64_t)(local_8);
            x25 = (int64_t)((x25 - x2));
        }
        *(int64_t*)(x19) = x9;
        goto loc_a08714;
        loc_a086a4:
        x10 = (int64_t)(x9);
        x11 = (int64_t)(x8);
        do {
            bool cond_41 = ((x10 - (((int64_t)(x10) / (int64_t)(x11)) * x11)) != 0);
            int64_t prev_x10_41 = x10;
            x10 = (int64_t)(x11);
            x11 = (int64_t)((prev_x10_41 - (((int64_t)(prev_x10_41) / (int64_t)(x11)) * x11)));
        } while (cond_41);
        if (x10 != 0) {
            x10 = (int64_t)((x19 + (x10 << 3)));
            do {
                int64_t prev_x10_44 = x10;
                x10 = (int64_t)((x10 - 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x10_44 - 0x8)));
                x13 = (int64_t)((prev_x10_44 - 0x8));
                x14 = (int64_t)(((prev_x10_44 - 0x8) + (x9 << 3)));
                do {
                    auto v45_1 = (((x9 - ((int64_t)((x25 - x14)) >> 3)) < 0) ? (x14 + (x9 << 3)) : (x19 + ((x9 - ((int64_t)((x25 - x14)) >> 3)) << 3)));
                    *(int64_t*)(x13) = *(int64_t*)(x14);
                    x12 = (int64_t)(x14);
                    x13 = (int64_t)(x14);
                    x14 = (int64_t)(v45_1);
                } while (x14 != x10);
                *(int64_t*)(x12) = x11;
            } while (x10 != x19);
        }
        x25 = (int64_t)((x19 + (x8 << 3)));
        goto loc_a08714;
        loc_a08800:
        *(int64_t*)(x22) = *(int64_t*)(x26);
        *(int64_t*)(x26) = *(int64_t*)(x22);
        goto loc_a087d0;
        loc_a08814:
        auto call_57_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_57_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_57_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa083b8..0xa08844: 291 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 59 basic blocks (0 unwind)
    }

    // helper @ 0xa08844 (380 bytes, 95 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a08844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        if (x0 != arg1) {
            *(int64_t*)(arg2) = *(int64_t*)(arg0);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((arg0 + 0x8));
            if (x22 != arg1) {
                local_8 = (int64_t)(x8);
                local_10 = (int64_t)(*(int64_t*)(x22));
                x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                if (x0 != 0) {
                    x24 = 0;
                    x26 = (int64_t)(arg2);
                    do {
                        auto vcall_4_1 = x0->vfunc_6(&local_10, &local_8);
                        x0 = (int64_t)(vcall_4_1);
                        x8 = (int64_t)((x26 + 8));
                        x25 = (int64_t)((x26 + 8));
                        if (((x0) & 1) != 0) {
                            *(int64_t*)((char*)(x26) + 0x8) = *(int64_t*)(x26);
                            x8 = (int64_t)(arg2);
                            if (x26 != x8) {
                                x26 = (int64_t)(x24);
                                loc_a088e8: // loop header
                                local_8 = (int64_t)(*(int64_t*)((char*)((arg2 + x26)) - 0x8));
                                local_10 = (int64_t)(*(int64_t*)(x22));
                                x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                                x27 = (int64_t)((arg2 + x26));
                                if (x0 == 0) goto loc_a08960;
                                auto vcall_8_1 = x0->vfunc_6(&local_10, &local_8);
                                x0 = (int64_t)(vcall_8_1);
                                if (((x0) & 1) != 0) {
                                    *(int64_t*)((char*)(arg2) + x26) = *(int64_t*)((char*)(x27) - 0x8);
                                    x26 = (int64_t)((x26 - 8));
                                    if (x26 != 0) goto loc_a088e8;
                                    x8 = (int64_t)(arg2);
                                    goto loc_a08934;
                                }
                                x8 = (int64_t)((arg2 + x26));
                            }
                        }
                        loc_a08934:
                        *(int64_t*)(x8) = *(int64_t*)(x22);
                        x22 = (int64_t)((x22 + 0x8));
                        if (x22 == arg1) goto loc_a0898c;
                        local_8 = (int64_t)(*(int64_t*)(x25));
                        local_10 = (int64_t)(*(int64_t*)(x22));
                        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                        x24 = (int64_t)((x24 + 8));
                        x26 = (int64_t)(x25);
                    } while (x0 != 0);
                }
                loc_a08960:
                auto call_14_1 = __cxa_allocate_exception@plt(8);
                *(int64_t*)(call_14_1) = (vtable_for_std_bad_function_call + 16);
                __cxa_throw@plt(call_14_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
            }
        }
        loc_a0898c:
        return x0;
        // 0xa08844..0xa089c0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xa089c0 (1128 bytes, 282 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a089c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg6);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (arg4 > arg5) {
            if (arg1 == arg2) goto loc_a08ca4;
            x8 = (int64_t)((((uint64_t)(((arg2 - arg1) - 8)) >> 3) + 1));
            x9 = (int64_t)(arg6);
            x10 = (int64_t)(arg1);
            x11 = (int64_t)(((arg2 - arg1) - 8));
            if ((uint64_t)(x8) > (uint64_t)(3)) {
                x9 = (int64_t)(((x11 & 0xfffffffffffffff8) + 8));
                if ((uint64_t)((arg1 + x9)) > (uint64_t)(arg6)) {
                    bool cond_4 = ((uint64_t)(arg1) < (uint64_t)((arg6 + x9)));
                    x9 = (int64_t)(arg6);
                    x10 = (int64_t)(arg1);
                    if (cond_4) goto loc_a08a94;
                }
                x9 = (int64_t)((arg6 + ((x8 & 0x3ffffffffffffffc) << 3)));
                x10 = (int64_t)((arg1 + ((x8 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((x8 & 0x3ffffffffffffffc));
                x12 = (int64_t)((arg1 + 16));
                x13 = (int64_t)((arg6 + 16));
                x14 = (int64_t)((x8 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x12);
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 - 4));
                } while (x14 != 0);
                if (x8 == x11) goto loc_a08aa4;
            }
            loc_a08a94: // loop header
            *(int64_t*)(x9) = *(int64_t*)(x10);
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 + 0x8));
            if (arg2 != x10) goto loc_a08a94;
            loc_a08aa4:
            x8 = (int64_t)((x8 << 3));
            if (x8 == 0) goto loc_a08ca4;
            x25 = (int64_t)((arg6 + x8));
            x26 = (int64_t)((arg6 + x8));
            do {
                if (x22 == arg0) goto loc_a08cd4;
                local_0 = (int64_t)(*(int64_t*)((x25 - 0x8)));
                local_8 = (int64_t)(*(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
                x25 = (int64_t)((x25 - 0x8));
                x27 = (int64_t)((x22 - 0x8));
                if (x0 == 0) goto loc_a08d98;
                auto vcall_13_1 = x0->vfunc_6(&local_8, sp);
                x0 = (int64_t)(vcall_13_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x25));
                    x26 = (int64_t)(x25);
                } else {
                    x8 = (int64_t)(*(int64_t*)(x27));
                    x22 = (int64_t)(x27);
                    x25 = (int64_t)(x26);
                }
                *(int64_t*)((x20 - 0x8)) = x8;
                x20 = (int64_t)((x20 - 0x8));
            } while (x26 != arg6);
            goto loc_a08ca4;
        }
        x25 = (int64_t)(arg6);
        if (arg0 != arg1) {
            x8 = (int64_t)((((uint64_t)(((arg1 - arg0) - 8)) >> 3) + 1));
            x9 = (int64_t)(arg6);
            x10 = (int64_t)(arg0);
            x11 = (int64_t)(((arg1 - arg0) - 8));
            if ((uint64_t)(x8) > (uint64_t)(3)) {
                x9 = (int64_t)(((x11 & 0xfffffffffffffff8) + 8));
                if ((uint64_t)((arg0 + x9)) > (uint64_t)(arg6)) {
                    bool cond_21 = ((uint64_t)(arg0) < (uint64_t)((arg6 + x9)));
                    x9 = (int64_t)(arg6);
                    x10 = (int64_t)(arg0);
                    if (cond_21) goto loc_a08ba4;
                }
                x9 = (int64_t)((arg6 + ((x8 & 0x3ffffffffffffffc) << 3)));
                x10 = (int64_t)((arg0 + ((x8 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((x8 & 0x3ffffffffffffffc));
                x12 = (int64_t)((arg0 + 16));
                x13 = (int64_t)((arg6 + 16));
                x14 = (int64_t)((x8 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x12);
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 - 4));
                } while (x14 != 0);
                if (x8 == x11) goto loc_a08bb4;
            }
            loc_a08ba4: // loop header
            *(int64_t*)(x9) = *(int64_t*)(x10);
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 + 0x8));
            if (arg1 != x10) goto loc_a08ba4;
            loc_a08bb4:
            x25 = (int64_t)((arg6 + (x8 << 3)));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_a08c40;
            auto vcall_29_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_29_1);
            if (x25 == arg6) goto loc_a08c78;
            loc_a08be0: // loop header
            if (x22 == arg2) goto loc_a08c64;
            local_0 = (int64_t)(*(int64_t*)(x19));
            local_8 = (int64_t)(*(int64_t*)(x22));
            x0 = (int64_t)(local_30);
            if (x0 == 0) goto loc_a08d6c;
            auto vcall_32_1 = x0->vfunc_6(&local_8, sp);
            if (((vcall_32_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
            } else {
                x8 = (int64_t)(*(int64_t*)(x19));
                x19 = (int64_t)((x19 + 0x8));
            }
            *(int64_t*)(x21) = x8;
            x21 = (int64_t)((x21 + 0x8));
            if (x19 != x25) goto loc_a08be0;
            goto loc_a08c78;
        }
        local_30 = 0;
        if (x25 != arg6) goto loc_a08be0;
        loc_a08c78:
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_a08ca4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_a08ca0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_a08ca0:
        auto vcall_47_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_47_1);
        loc_a08ca4: // loop header
        return x0;
        loc_a08c40:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        if (x25 != arg6) goto loc_a08be0;
        goto loc_a08c78;
        loc_a08c64:
        if ((x25 - x19) != 0) {
            memmove@plt(x21, x19);
        }
        goto loc_a08c78;
        loc_a08cd4:
        x8 = (int64_t)(((uint64_t)(((x25 - 8) - arg6)) >> 3));
        x9 = (int64_t)(((x25 - 8) - arg6));
        x10 = (int64_t)((((uint64_t)(((x25 - 8) - arg6)) >> 3) + 1));
        if ((uint64_t)((x8 + 1)) >= (uint64_t)(4)) {
            x9 = (int64_t)(((~x9) & 0xfffffffffffffff8));
            if ((uint64_t)((x20 + x9)) >= (uint64_t)(x25)) goto loc_a08d28;
            if ((uint64_t)((x25 + x9)) >= (uint64_t)(x20)) goto loc_a08d28;
        }
        x8 = (int64_t)(x25);
        do {
            x9 = (int64_t)((x20 - 8));
            do {
                *(int64_t*)(x9) = *(int64_t*)((x8 - 0x8));
                x8 = (int64_t)((x8 - 0x8));
                x9 = (int64_t)((x9 - 0x8));
            } while (arg6 != x8);
            goto loc_a08ca4;
            loc_a08d28:
            int64_t prev_x8_57 = x8;
            x8 = (int64_t)((x25 + ((((x10 & 3) - 1) - x8) << 3)));
            x9 = (int64_t)((x10 & 3));
            int64_t prev_x10_57 = x10;
            x10 = (int64_t)((x10 - (x10 & 3)));
            x11 = (int64_t)((x20 - 16));
            x12 = (int64_t)((x25 - 16));
            x20 = (int64_t)((x20 + ((((prev_x10_57 & 3) - 1) - prev_x8_57) << 3)));
            do {
                *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                *(__int128*)(x11) = *(__int128*)(x12);
                x10 = (int64_t)((x10 - 4));
                x11 = (int64_t)((x11 - 32));
                x12 = (int64_t)((x12 - 32));
            } while (x10 != 0);
        } while (x9 != 0);
        goto loc_a08ca4;
        loc_a08d6c:
        auto call_61_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_61_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_61_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_a08d98:
        auto call_62_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_62_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_62_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa089c0..0xa08e28: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (2 unwind)
    }

    // helper @ 0xc73024 (40 bytes, 10 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(arg0);
        x10 = (int64_t)(*(uint8_t*)((arg0 + 0x70)));
        if ((((int32_t)(*(uint8_t*)((x9 + 0x70)))) & 1) == 0) {
            if (((uint64_t)(x10) >> 1) == 0) goto loc_c73044;
            loc_c73038: // loop header
            return sub_5b3d24();
        }
        if (*(int64_t*)((char*)(x9) + 0x78) != 0) goto loc_c73038;
        loc_c73044:
        return RtWeakPtr_InitNull_0x14d90dc(x8);
        // 0xc73024..0xc7304c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc73440 (44 bytes, 11 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c73440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(sret_x8);
        if (((arg1) & 1) != 0) {
            return sub_153bb9c(x8, (x0 + 536));
        }
        if ((((int32_t)x2) & 1) != 0) {
            return sub_153bb9c(x8, (x0 + 520));
        }
        return sub_153bb9c(x8, (x0 + 504));
        // 0xc73440..0xc7346c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc74b98 (488 bytes, 122 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x30)) {
            do {
                if ((uint64_t)(*(int64_t*)(x23)) < (uint64_t)(arg1)) {
                    if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x8)) > (uint64_t)(arg1)) {
                        x8 = (int64_t)(local_10);
                        if (x8 != local_18) {
                            *(int64_t*)(x8) = x23;
                            local_10 = (int64_t)((local_10 + 8));
                        } else {
                            sub_c7a718(&local_8, &local_20);
                        }
                    }
                }
                x23 = (int64_t)((x23 + 112));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x30));
        }
        auto call_7_1 = sub_8bf6fc();
        x0 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_1);
        if (arg0 != x23) {
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                local_20 = (int64_t)(*(int64_t*)(x20));
                x8 = (int64_t)(*(int64_t*)(x20));
                x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c0));
                x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c8));
                if (x25 == x26) {
                } else {
                    loc_c74c7c:
                    if (((int32_t)(*(int32_t*)(x25))) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))) {
                        if (((int32_t)(*(int32_t*)((char*)(x25) + 0xc))) == 0) {
                            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x8) + 0x60) - *(int64_t*)((char*)(x8) + 0x58))) >> 3) * x24)) <= (uint64_t)(*(int32_t*)((char*)(x25) + 0x8))) goto loc_c74cdc;
                        }
                        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x9 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            *(int64_t*)(x9) = x8;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            auto call_17_1 = sub_c7a718(sret_x8, &local_20);
                            x0 = (int64_t)(call_17_1);
                        }
                    }
                    loc_c74cdc:
                    x25 = (int64_t)((x25 + 16));
                    if (x25 != x26) goto loc_c74c78;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x23);
        }
        if (x20 != 0) {
            auto call_22_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_c74c78: // loop header
        x8 = (int64_t)(local_20);
        goto loc_c74c7c;
        // 0xc74b98..0xc74d80: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0xc74e4c (460 bytes, 115 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c74e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_c75018(x19, 126, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0xc74e4c..0xc75018: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc75018 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xc75018..0xc75130: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xc75390 (404 bytes, 101 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c75390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_c74e4c();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x20 = (int64_t)(call_2_1);
        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        if (x22 != *(int64_t*)((char*)(x19) + 0x30)) {
            do {
                if ((uint64_t)(*(int64_t*)(x22)) < (uint64_t)(x20)) {
                    if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x8)) > (uint64_t)(x20)) {
                        x8 = (int64_t)(local_10);
                        if (x8 != local_18) {
                            *(int64_t*)(x8) = x22;
                            local_10 = (int64_t)((local_10 + 8));
                        } else {
                            sub_c7a718(&local_8, &local_20);
                        }
                    }
                }
                x22 = (int64_t)((x22 + 112));
            } while (x22 != *(int64_t*)((char*)(x19) + 0x30));
            if (x20 == x19) goto loc_c754b0;
            do {
                auto call_10_1 = sub_8bf6fc();
                auto call_10_2 = sub_123fa6c(call_10_1, *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x10));
                if (((int32_t)(call_10_2)) == -1) goto loc_c754ec;
                x20 = (int64_t)((x20 + 8));
            } while (x19 != x20);
            x20 = 0;
            if (x19 != 0) goto loc_c754b8;
            goto loc_c754c4;
        }
        x20 = 0;
        loc_c754c4: // loop header
        return ((int32_t)x20);
        loc_c754b0:
        x20 = 0;
        if (x19 != 0) {
            loc_c754b8: // loop header
            operator_delete@plt(x19);
        }
        goto loc_c754c4;
        loc_c754ec:
        x20 = 1;
        if (x19 != 0) goto loc_c754b8;
        goto loc_c754c4;
        // 0xc75390..0xc75524: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xc757fc (488 bytes, 122 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c757fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_c78110();
        auto call_0_2 = sub_c75390();
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_c74e4c();
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b408(x20);
            local_8 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_3_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
            if (x22 != *(int64_t*)((char*)(x19) + 0x30)) {
                do {
                    if ((uint64_t)(*(int64_t*)(x22)) < (uint64_t)(x20)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x8)) > (uint64_t)(x20)) {
                            x8 = (int64_t)(local_8);
                            if (x8 != local_10) {
                                *(int64_t*)(x8) = x22;
                                local_8 = (int64_t)((local_8 + 8));
                            } else {
                                sub_c7a718(sp, &local_18);
                            }
                        }
                    }
                    x22 = (int64_t)((x22 + 112));
                } while (x22 != *(int64_t*)((char*)(x19) + 0x30));
                if (x20 != x19) {
                    do {
                        auto call_11_1 = sub_8bf6fc();
                        auto call_11_2 = sub_123fa6c(call_11_1, *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x10));
                        x22 = (int64_t)(*(int64_t*)(x20));
                        if (((int32_t)(call_11_2)) == -1) {
                            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x10))));
                            auto call_12_1 = sub_8bf6fc();
                            x0 = (int64_t)(call_12_1);
                            x8 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x4c8));
                            if (*(int64_t*)((char*)(x0) + 0x4c8) != *(int64_t*)((char*)(x0) + 0x4d0)) {
                                *(__int128*)(x8) = *(__int128*)(&local_18);
                                *(int64_t*)((char*)(x0) + 0x4c8) = (*(int64_t*)((char*)(x0) + 0x4c8) + 16);
                            } else {
                                sub_c7acc4((x0 + 1216), &local_18);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x19 != x20);
                }
                if (x19 != 0) {
                    operator_delete@plt(x19);
                }
            }
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_21_1 = sub_9ebcec();
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0xc757fc..0xc759e4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xc759e4 (780 bytes, 195 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c759e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(__int128*)(arg0) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_c74e4c();
        x20 = (int64_t)(call_0_2);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4d8));
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b408(x21);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
            x9 = (int64_t)((call_3_1 - *(int64_t*)((char*)(x20) + 0x40)));
            if ((uint64_t)((call_3_1 - *(int64_t*)((char*)(x20) + 0x40))) < (uint64_t)(0)) {
                if ((uint64_t)(x24) < (uint64_t)(0)) goto loc_c75ac0;
                goto loc_c75c5c;
            }
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x9) * (unsigned __int128)(uint64_t)(0xc22e450672894ab7)) >> 64));
            if ((uint64_t)(x24) < (uint64_t)((x8 + ((int64_t)((((uint64_t)(v6_1) >> 16) * 0x1518000000000)) >> 32)))) {
                loc_c75ac0:
                auto call_7_1 = sub_c74e4c();
                auto call_7_2 = sub_8bf6fc();
                x20 = (int64_t)(call_7_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                x25 = (int64_t)(*(int64_t*)((char*)(call_7_2) + 0x4e8));
                if (x21 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    memset@plt(call_8_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                    *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_8_1);
                }
                auto call_9_1 = sub_111b408(x21);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                x9 = (int64_t)((call_9_1 - *(int64_t*)((char*)(x20) + 0x40)));
                x22 = (int64_t)(call_9_1);
                x26 = 0x1518000000000;
                x27 = 86400;
                if true goto loc_c75c94;
                x9 = (int64_t)((x25 - x8));
                x24 = 0;
                if ((uint64_t)(x9) < (uint64_t)(0)) goto loc_c75ca8;
                loc_c75b38: // loop header
                x8 = (int64_t)((x8 + ((int64_t)((((uint64_t)(x9) / (uint64_t)(x27)) * x26)) >> 32)));
                x21 = 0;
                if (x25 == 0) goto loc_c75c60;
                loc_c75b4c: // loop header
                if (x24 == x8) goto loc_c75c60;
                auto call_13_1 = sub_8bf6fc();
                local_10 = 0;
                local_18 = 0;
                local_8 = 0;
                x21 = (int64_t)(call_13_1);
                x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                if (x25 != *(int64_t*)((char*)(x20) + 0x30)) {
                    do {
                        if ((uint64_t)(*(int64_t*)(x25)) < (uint64_t)(x22)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x8)) > (uint64_t)(x22)) {
                                x8 = (int64_t)(local_10);
                                if (x8 != local_18) {
                                    *(int64_t*)(x8) = x25;
                                    local_10 = (int64_t)((local_10 + 8));
                                } else {
                                    sub_c7a718(&local_8, &local_20);
                                }
                            }
                        }
                        x25 = (int64_t)((x25 + 112));
                    } while (x25 != *(int64_t*)((char*)(x20) + 0x30));
                    x0 = (int64_t)(local_8);
                    x8 = (int64_t)(local_10);
                    if (x0 != x8) {
                        x9 = (int64_t)(x0);
                        do {
                            x11 = (int64_t)(*(int64_t*)(x9));
                            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x14))) == 1) {
                                if ((uint64_t)(*(int64_t*)(x11)) < (uint64_t)(x24)) {
                                    if ((uint64_t)(*(int64_t*)((char*)(x11) + 0x8)) > (uint64_t)(x24)) {
                                        x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c0));
                                        x12 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4c8));
                                        if (x10 != x12) {
                                            x11 = (int64_t)(*(int32_t*)((char*)(x11) + 0x10));
                                            loc_c75c14: // loop header
                                            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x11)) {
                                                x10 = (int64_t)((x10 + 16));
                                                if (x12 != x10) goto loc_c75c14;
                                                goto loc_c75c3c;
                                            }
                                            if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) > 0) goto loc_c75cb8;
                                        }
                                    }
                                }
                            }
                            loc_c75c3c:
                            x9 = (int64_t)((x9 + 8));
                        } while (x9 != x8);
                    }
                    x21 = 0;
                    if (x0 == 0) goto loc_c75c60;
                    loc_c75c50: // loop header
                    local_10 = (int64_t)(x0);
                    operator_delete@plt(x0);
                    goto loc_c75c60;
                }
            }
        }
        loc_c75c5c:
        x21 = 0;
        loc_c75c60: // loop header
        return ((int32_t)x21);
        loc_c75c94:
        int64_t prev_x9_37 = x9;
        x9 = (int64_t)((x25 - x8));
        x24 = (int64_t)((x8 + ((int64_t)((((uint64_t)(prev_x9_37) / (uint64_t)(x27)) * x26)) >> 32)));
        if true goto loc_c75b38;
        loc_c75ca8:
        x8 = 0;
        x21 = 0;
        if (x25 != 0) goto loc_c75b4c;
        goto loc_c75c60;
        loc_c75cb8:
        *(__int128*)(arg0) = *(__int128*)(x10);
        x21 = 1;
        if (x0 != 0) goto loc_c75c50;
        goto loc_c75c60;
        // 0xc759e4..0xc75cf0: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0xc772f8 (88 bytes, 22 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c772f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa6c(call_0_1, *(int32_t*)((char*)(arg0) + 0x10));
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x60) - *(int64_t*)((char*)(arg0) + 0x58))) >> 3) * 0xeeeeeeeeeeeeeeef);
        auto v0_4 = (((int32_t)((((int32_t)x1) < ((int32_t)(((uint64_t)(call_0_2) >> 32)))))) & ((int32_t)(((uint64_t)(v0_3) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x1))))))));
        return v0_4;
        // 0xc772f8..0xc77350: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc78110 (328 bytes, 82 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c78110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_c74e4c();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4c8));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x4c0));
        x21 = (int64_t)(call_0_2);
        if (*(int64_t*)((char*)(x19) + 0x4c0) != x8) {
            x24 = (int64_t)(&vtable_TimeMgr);
            x25 = 0xeeeeeeeeeeeeeeef;
            loc_c78160: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if (x26 != x9) {
                x10 = (int64_t)(*(int32_t*)(x20));
                loc_c78170: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x26) + 0x10))) != ((int32_t)x10)) {
                    x26 = (int64_t)((x26 + 112));
                    if (x9 != x26) goto loc_c78170;
                    goto loc_c78218;
                }
                if (x26 != 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x22 == 0) {
                        auto call_9_1 = operator_new@plt(104);
                        memset@plt(call_9_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
                        *(int64_t*)(call_9_1) = x24;
                        x22 = (int64_t)(call_9_1);
                    }
                    auto call_10_1 = sub_111b408(x22);
                    x0 = (int64_t)(call_10_1);
                    if ((uint64_t)(x0) > (uint64_t)(*(int64_t*)((char*)(x26) + 0x8))) {
                        auto call_11_1 = sub_8bf6fc();
                        auto call_11_2 = sub_123fa6c(call_11_1, *(int32_t*)((char*)(x26) + 0x10));
                        x0 = (int64_t)(call_11_2);
                        if (((int32_t)x1) >= ((int32_t)(((uint64_t)(x0) >> 32)))) goto loc_c78214;
                        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x26) + 0x60) - *(int64_t*)((char*)(x26) + 0x58))) >> 3) * x25)) <= (uint64_t)(((int32_t)(x1)))) goto loc_c78214;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4c8));
                    x20 = (int64_t)((x20 + 16));
                    if (x20 != x8) goto loc_c78160;
                    goto loc_c78240;
                }
            }
            loc_c78218:
            x22 = (int64_t)(((int64_t)((x8 - (x20 + 16))) >> 4));
            if ((x8 - (x20 + 16)) != 0) {
                auto call_17_1 = memmove@plt(x20);
                x0 = (int64_t)(call_17_1);
            }
            *(int64_t*)((char*)(x19) + 0x4c8) = (x20 + (x22 << 4));
            x8 = (int64_t)((x20 + (x22 << 4)));
            if (x20 != x8) goto loc_c78160;
        }
        loc_c78240:
        return x0;
        loc_c78214:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4c8));
        goto loc_c78218;
        // 0xc78110..0xc78258: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xc78304 (444 bytes, 111 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c78304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x4c8) - *(int64_t*)((char*)(call_0_1) + 0x4c0)));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x22) >> 60) != 0) goto loc_c78480;
            auto call_2_1 = operator_new@plt(x0);
            local_10 = (int64_t)((call_2_1 + (x22 << 4)));
            x1 = (int64_t)(*(int64_t*)((char*)(x19) + 0x4c0));
            x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x4c8) - *(int64_t*)((char*)(x19) + 0x4c0)));
            x20 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x19) + 0x4c8) - x1) >= 1) {
                memcpy@plt(x20, x1, x19);
                local_8 = (int64_t)((x20 + x19));
            }
        }
        auto call_4_1 = sub_c74e4c();
        x20 = (int64_t)(call_4_1);
        if (x19 != x22) {
            x23 = 0xeeeeeeeeeeeeeeef;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
                if (x24 != x8) {
                    x9 = (int64_t)(*(int32_t*)(x19));
                    loc_c783bc: // loop header
                    if (((int32_t)(*(int32_t*)((char*)(x24) + 0x10))) != ((int32_t)x9)) {
                        x24 = (int64_t)((x24 + 112));
                        if (x8 != x24) goto loc_c783bc;
                        goto loc_c78410;
                    }
                    if (x24 != 0) {
                        auto call_12_1 = sub_8bf6fc();
                        auto call_12_2 = sub_123fa6c(call_12_1, *(int32_t*)((char*)(x24) + 0x10));
                        if (((int32_t)x1) < ((int32_t)(((uint64_t)(call_12_2) >> 32)))) {
                            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 3) * x23)) > (uint64_t)(((int32_t)(x1)))) goto loc_c7846c;
                        }
                    }
                }
                loc_c78410:
                x19 = (int64_t)((x19 + 16));
            } while (x19 != x22);
            x20 = 0;
            if (x19 != 0) {
                loc_c78428: // loop header
                operator_delete@plt(x19);
            }
            loc_c78434: // loop header
            return ((int32_t)x20);
        }
        x20 = 0;
        if (x19 != 0) goto loc_c78428;
        goto loc_c78434;
        loc_c7846c:
        x20 = 1;
        if (x19 != 0) goto loc_c78428;
        goto loc_c78434;
        loc_c78480:
        throw_length_error_0x5ac8b8(sp);
        // 0xc78304..0xc784c0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xc786f4 (764 bytes, 191 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c786f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0, local_b0 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        auto call_0_1 = sub_c759e4(sp);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            if (x0 == 0) goto loc_c78760;
            if (x20 == x0) goto loc_c78768;
            auto vcall_3_1 = x0->vfunc_2();
            local_a0 = (int64_t)(vcall_3_1);
            goto loc_c78780;
        }
        x0 = 1;
        loc_c78900:
        return x0;
        loc_c78760:
        local_a0 = 0;
        loc_c78780:
        local_b0 = (int64_t)(arg1);
        auto call_7_1 = operator_new@plt(352);
        sub_1384bd4(call_7_1);
        x0 = (int64_t)(local_a0);
        x19 = (int64_t)(call_7_1);
        if (x0 != 0) {
            if (&local_80 == x0) goto loc_c787c8;
            auto vcall_9_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_9_1);
            goto loc_c787e0;
        }
        local_30 = 0;
        loc_c787e0:
        local_70 = 0;
        local_40 = (int64_t)(local_b0);
        auto call_12_1 = operator_new@plt(80);
        auto v12_2 = &vtable_std_function_func_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_std_allocator_isStreakMaintained_std_function_void_AdaptorCalendarTabbedDialog_const_AdaptorCalendarTabbedDialog_0_void_bool;
        *(int64_t*)(call_12_1) = (v12_2 + 16);
        x0 = (int64_t)(local_30);
        x1 = (int64_t)((call_12_1 + 0x10));
        x20 = (int64_t)(call_12_1);
        if (x0 != 0) {
            if (&local_10 == x0) goto loc_c7883c;
            auto vcall_14_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x30) = vcall_14_1;
            goto loc_c7884c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_c7884c:
        *(int64_t*)((char*)(x20) + 0x40) = local_40;
        sub_1385690(x19, &local_50, std::bit_cast<uint64_t>(*(__int128*)(&local_0)), simd_lane_u64(*(__int128*)(&local_0), 1), *(__int128*)(&local_0));
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_c7889c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c78898;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c78898:
        ((auto(*)(...))(x8))(x0);
        loc_c7889c:
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_c788c8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c788c4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c788c4:
        ((auto(*)(...))(x8))(x0);
        loc_c788c8:
        sub_81c4fc(x19);
        x0 = (int64_t)(local_a0);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_c788fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c788f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c788f8:
        ((auto(*)(...))(x8))(x0);
        loc_c788fc:
        x0 = 0;
        goto loc_c78900;
        loc_c78768:
        local_a0 = (int64_t)(&local_80);
        x0->vfunc_3(&local_80);
        goto loc_c78780;
        loc_c787c8:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_c787e0;
        loc_c7883c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_c7884c;
        // 0xc786f4..0xc789f0: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // helper @ 0xc789f0 (1584 bytes, 396 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c789f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        sub_c757fc(arg0);
        auto call_0_2 = sub_c74e4c();
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x23);
        sub_c74b98(x22, call_2_1, /* sret_x8= */ &local_f0);
        x22 = (int64_t)(local_f0);
        x23 = (int64_t)(local_f8);
        if (x22 != 0) {
            local_f8 = (int64_t)(x22);
            operator_delete@plt(x22);
        }
        if (x22 != x23) {
            local_70 = 0;
            local_60 = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_c78ae8;
            local_70 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(arg0);
            goto loc_c78b7c;
        }
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)(arg0);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_c78f1c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_d0 | 1));
                if (x19 != 0) goto loc_c78d94;
                goto loc_c78da4;
            }
            auto call_43_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)(x19);
            local_e0 = (int64_t)(call_43_1);
            local_d0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_43_1);
            loc_c78d94:
            memcpy@plt(x22, x21, x19);
            loc_c78da4:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        local_c0 = 0;
        local_b0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_c0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(arg1);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_c78f24;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_b0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_b0 | 1));
                if (x19 != 0) goto loc_c78e1c;
                goto loc_c78e2c;
            }
            auto call_52_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_b0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_52_1);
            loc_c78e1c:
            memcpy@plt(x21, x20, x19);
            loc_c78e2c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        local_98 = 0;
        local_a8 = 0;
        local_90 = 0;
        local_98 = 38;
        *(int32_t*)((char*)(&local_98) + 0x11) = 0x726164;
        *(__int128*)((char*)(&local_98) + 0x1) = *(__int128*)("Ignored No Calendar");
        local_80 = 0;
        auto call_55_1 = sub_115f60c(&local_d0, &local_b0, &local_98, &local_80, /* sret_x8= */ &local_98);
        x0 = (int64_t)(call_55_1);
        if (((local_80) & 1) == 0) {
            if (((local_98) & 1) != 0) goto loc_c78ee4;
            loc_c78e8c: // loop header
            if (((local_b0) & 1) != 0) goto loc_c78ef4;
            loc_c78e94: // loop header
            if (((local_d0) & 1) != 0) {
                loc_c78e9c: // loop header
                auto call_59_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_59_1);
            }
            loc_c78ea4: // loop header
            return x0;
        }
        auto call_62_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_62_1);
        if (((local_98) & 1) == 0) goto loc_c78e8c;
        loc_c78ee4:
        auto call_63_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_63_1);
        if (((local_b0) & 1) == 0) goto loc_c78e94;
        loc_c78ef4:
        auto call_64_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_64_1);
        if (((local_d0) & 1) != 0) goto loc_c78e9c;
        goto loc_c78ea4;
        loc_c78ae8:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_60 | 1));
                if (x22 != 0) goto loc_c78b68;
                goto loc_c78b78;
            }
            auto call_17_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_17_1);
            loc_c78b68:
            memcpy@plt(x23, x21, x22);
            loc_c78b78:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            loc_c78b7c:
            local_50 = 0;
            local_40 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(arg1);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c78f14;
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_40 | 1));
                    if (x21 != 0) goto loc_c78bf0;
                    goto loc_c78c00;
                }
                auto call_26_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_26_1);
                loc_c78bf0:
                memcpy@plt(x22, x20, x21);
                loc_c78c00:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            local_28 = 0;
            local_38 = 0;
            local_20 = 0;
            std::string sso_28 = "Show Calendar";
            local_10 = 0;
            sub_115f60c(&local_60, &local_40, &sso_28, &local_10);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_c78d50;
                loc_c78c5c: // loop header
                if (((local_40) & 1) != 0) goto loc_c78d60;
                loc_c78c64: // loop header
                if (((local_60) & 1) != 0) {
                    loc_c78c6c: // loop header
                    operator_delete@plt(local_70);
                }
                loc_c78c74: // loop header
                auto call_34_1 = operator_new@plt(464);
                sub_12eaed4();
                sub_12eb6b0(call_34_1, 1);
                sub_81c4fc(call_34_1);
                auto call_34_5 = sub_c786f4(arg2, call_34_1);
                x0 = (int64_t)(call_34_5);
                x20 = (int64_t)(call_34_1);
                if (((x0) & 1) == 0) goto loc_c78ea4;
                sub_12eb6b0(x20, 0);
                auto call_35_2 = sub_8bf6fc();
                x21 = (int64_t)(call_35_2);
                x22 = (int64_t)TimeMgr::GetInstance();
                auto call_37_1 = sub_111b408(x22);
                sub_123fad4(x21, call_37_1);
                sub_123fb74(x21, call_37_1);
                sub_123fb24(x21, call_37_1);
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_c78ea4;
                local_f0 = (int64_t)(x20);
                auto vcall_38_1 = x0->vfunc_6(&local_f0);
                x0 = (int64_t)(vcall_38_1);
                goto loc_c78ea4;
            }
            operator_delete@plt(local_20);
            if (((local_28) & 1) == 0) goto loc_c78c5c;
            loc_c78d50:
            operator_delete@plt(local_38);
            if (((local_40) & 1) == 0) goto loc_c78c64;
            loc_c78d60:
            operator_delete@plt(local_50);
            if (((local_60) & 1) != 0) goto loc_c78c6c;
            goto loc_c78c74;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_c78f14:
        throw_length_error_0x5ac64c(&local_40);
        loc_c78f1c:
        throw_length_error_0x5ac64c(&local_d0);
        loc_c78f24:
        throw_length_error_0x5ac64c(&local_b0);
        // 0xc789f0..0xc79020: 396 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 95 basic blocks (5 unwind)
    }

    // helper @ 0xc79020 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c79020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_c74e4c();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        sub_c74b98(x19, call_2_1, /* sret_x8= */ sp);
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0xc79020..0xc790dc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc790ec (284 bytes, 71 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c790ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_c74e4c();
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b408(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            x9 = (int64_t)((call_5_1 - *(int64_t*)((char*)(x19) + 0x40)));
            x22 = 86400;
            if true {
                x22 = (int64_t)(((x8 + x22) + ((int64_t)((((uint64_t)(x9) / (uint64_t)(x22)) * 0x1518000000000)) >> 32)));
            }
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_111b408(x19);
            x0 = (int64_t)((x22 - call_9_1));
            goto loc_c791f8;
        }
        x0 = 0;
        loc_c791f8:
        return x0;
        // 0xc790ec..0xc79208: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xc7a718 (324 bytes, 81 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7a718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_c7a838;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c7a7c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c7a7c4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c7a7d0: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c7a838:
        x23 = 0;
        goto loc_c7a7d0;
        // 0xc7a718..0xc7a85c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc7acc4 (328 bytes, 82 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7acc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_c7ade8;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_c7ad70;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_c7ad70:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c7ad7c: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c7ade8:
        x23 = 0;
        goto loc_c7ad7c;
        // 0xc7acc4..0xc7ae0c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xce49b0 (36 bytes, 9 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947e94(*(int64_t*)(0x2593760), arg0, arg1);
        // 0xce49b0..0xce49d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce629c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x21 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x21)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce6394;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce63a0;
        }
        sub_5ba964(sret_x8, "[", 39);
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_16_1);
        loc_ce64a0:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_ce6394:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce63a0:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_14_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_14_1);
        goto loc_ce64a0;
        // 0xce629c..0xce6564: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // helper @ 0xce6bac (264 bytes, 66 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce629c(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6bac..0xce6cb4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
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

    // helper @ 0xd24354 (360 bytes, 90 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d24354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_d243e0;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_d2448c;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_d2448c:
        return x0;
        loc_d243e0:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_d2448c;
        // 0xd24354..0xd244bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1109d3c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto WorldMap_CalendarButton_getRtClass_0x1109d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b398) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_CalendarButton", call_1_2, &WorldMap_CalendarButton_construct_0x1109e0c);
            WorldMap_CalendarButton_registerClass_0x1109e4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        }
        return x0;
        // 0x1109d3c..0x1109da4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1109e0c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto WorldMap_CalendarButton_construct_0x1109e0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f8);
        sub_110a0bc();
        return call_0_1;
        // 0x1109e0c..0x1109e4c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1109e4c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto WorldMap_CalendarButton_registerClass_0x1109e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("WorldMap_CalendarButton") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("WorldMap_CalendarButton");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &WorldMap_CalendarButton_buildSymbols_0x1109f34, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1109e4c..0x1109f2c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1109f34 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto WorldMap_CalendarButton_buildSymbols_0x1109f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b398) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_CalendarButton", call_1_2, &WorldMap_CalendarButton_construct_0x1109e0c);
            WorldMap_CalendarButton_registerClass_0x1109e4c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b398) = call_3_1;
            auto call_3_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_3_1->vfunc_8("WorldMap_CalendarButton", call_3_2, &WorldMap_CalendarButton_construct_0x1109e0c);
            WorldMap_CalendarButton_registerClass_0x1109e4c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b398));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1109f34..0x110a0bc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x110a0bc (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110a0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_d11350(arg0);
        *(int64_t*)(arg0) = &vtable_WorldMap_CalendarButton;
        *(__int128*)((char*)(arg0) + 0x1a0) = simd_insert_u64(std::bit_cast<double>(g_data_0x258b320), 1, g_data_0x258b348);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_CalendarButton + 416)), 1, (&vtable_WorldMap_CalendarButton + 464));
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        local_20 = 0;
        local_30 = 0;
        auto call_0_3 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xd) = *(__int128*)((char*)("Play_UI_Map_Select_Menu_Press") + 0xd);
        *(__int128*)(call_0_3) = *(__int128*)("Play_UI_Map_Select_Menu_Press");
        sub_5afa28((arg0 + 448), call_0_3, 29);
        x20 = (int64_t)((arg0 + 448));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("Play_UI_Map_Select_Menu_Relase") + 0xe);
        *(__int128*)(call_2_1) = *(__int128*)("Play_UI_Map_Select_Menu_Relase");
        *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
        auto call_2_2 = sub_5afa28(x20, call_2_1, 30);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x110a0bc..0x110a294: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x110a2f8 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto WorldMap_CalendarButton_0x10_vfunc_0_0x110a2f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_UIButtonWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x110a2f8..0x110a35c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x110a35c (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto WorldMap_CalendarButton_0x18_vfunc_0_0x110a35c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_UIButtonWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x19 = (int64_t)((this - 0x18));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1d8))) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x110a35c..0x110a3c0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x110a42c (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto WorldMap_CalendarButton_0x10_vfunc_1_0x110a42c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_UIButtonWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x110a42c..0x110a498: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x110a498 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto WorldMap_CalendarButton_0x18_vfunc_1_0x110a498(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_UIButtonWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x19 = (int64_t)((this - 0x18));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1d8))) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x110a498..0x110a504: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x110a530 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_110a530(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_3 = sub_108e6e0();
        sub_153bc90(&local_20, 1);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            auto call_1_1 = sub_c79020();
            if (((call_1_1) & 1) != 0) goto loc_110a69c;
            sub_153bc20(&local_10, 150, 150, 150, 255);
            *(__int128*)(&local_20) = *(__int128*)(&local_10);
            goto loc_110a69c;
        }
        sub_153bc20(&local_10, 150, 150, 150, 255);
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        sub_110a760(/* sret_x8= */ &local_10);
        auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258b370, /* sret_x8= */ &local_30);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_30, /* sret_x8= */ sp);
        auto call_3_6 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_3_3);
        if (((call_3_6) & 1) == 0) {
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 != 0) {
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_5_1);
                goto loc_110a63c;
            }
        }
        x21 = 0;
        loc_110a63c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_8_1 = sub_152282c();
            auto vcall_8_2 = x21->vfunc_4(call_8_1);
            x21 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_9_2 = sub_5d7904(g_data_0x258b370);
        sub_152365c(call_9_2, 0, /* sret_x8= */ sp);
        sub_1550598(arg1, x21, &local_10, sp);
        loc_110a69c:
        this->u8_1b0 = *(__int128*)(&local_20);
        auto call_10_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x110a530..0x110a730: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (7 unwind)
    }

    // helper @ 0x110a730 (48 bytes, 12 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto WorldMap_CalendarButton_0x10_vfunc_2_0x110a730(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIButtonWidget_vfunc_13_0xd115f0((this - 16));
        return sub_110a530((this - 16), arg1);
        // 0x110a730..0x110a760: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x110a760 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110a760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_5beae8();
        sub_5d7904(g_data_0x258b370);
        auto call_0_3 = sub_1523624();
        sub_5d7904(g_data_0x258b320);
        auto call_0_5 = sub_1523624();
        auto call_0_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 + call_0_1));
        float fv0_7 = ((((float)((int32_t)(((int32_t)(call_0_5))))) - ((float)((int32_t)(((int32_t)(call_0_3)))))) + call_0_6);
        auto call_0_8 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 * -2.0f));
        sub_5d7904(g_data_0x258b370);
        auto call_0_10 = sub_152362c();
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv0_7))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(call_0_8))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_0_3)))))))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_0_10)))))))));
        return call_0_10;
        // 0x110a760..0x110a828: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123fa6c (104 bytes, 26 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4c8));
        if (x9 != x10) {
            x8 = -1;
            x11 = (int64_t)(x9);
            do {
                bool cond_2 = (((int32_t)(*(int64_t*)(x11))) == ((int32_t)x1));
                int64_t prev_x11_2 = x11;
                x11 = (int64_t)((x11 + 0x10));
                x12 = (int64_t)(*(int64_t*)(prev_x11_2));
                if (cond_2) {
                    return ((x12 & 0xffffffff00000000) | (x12 & 0xffffffff));
                }
                x9 = (int64_t)(x11);
            } while (x10 != x9);
            return (0 | x8);
        }
        return (0 | -1);
        // 0x123fa6c..0x123fad4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x123fad4 (80 bytes, 20 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4d8) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fad4..0x123fb24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123fb24 (80 bytes, 20 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fb24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4e0) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fb24..0x123fb74: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123fb74 (80 bytes, 20 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4e8) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123fb74..0x123fbc4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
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
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12eaed4 (628 bytes, 157 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eaed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_12e95a0(arg0);
        *(int64_t*)(arg0) = &vtable_AdaptorCalendarTabbedDialog;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorCalendarTabbedDialog + 872)), 1, (&vtable_AdaptorCalendarTabbedDialog + 960));
        *(uint8_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        std::string sso_30 = "UI_Calendar";
        sub_ce4224(&sso_30);
        x23 = (int64_t)((arg0 + 432));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        auto call_2_1 = sub_c74e4c();
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x21);
        sub_c74b98(x20, call_4_1, /* sret_x8= */ &local_30);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x25 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_12eb0d0;
            auto call_6_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_6_1 + (x25 << 3)));
            x22 = (int64_t)(call_6_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_8 = (int64_t)((x22 + x20));
            }
        }
        sub_a064d4(sp, /* sret_x8= */ &local_18);
        x0 = (int64_t)(*(int64_t*)(x23));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x1b8) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x1b0) = local_18;
        *(int64_t*)((char*)(arg0) + 0x1b8) = local_20;
        *(int64_t*)((char*)(arg0) + 0x1c0) = local_28;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        *(int32_t*)((char*)(arg0) + 0x1c8) = 0x7f7fffff;
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_12eb0d0:
        throw_length_error_0x5ac8b8(sp);
        // 0x12eaed4..0x12eb148: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x12eb6b0 (160 bytes, 40 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        if (((arg1) & 1) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xe8) != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                *(float*)((char*)(arg0) + 0x1c8) = (((TimeMgr*)(x20))->m_curTime + 0.1f);
                sub_12eb750(arg0, (((TimeMgr*)(x20))->m_curTime + 0.1f), 0.1f);
                return sub_12eb894(arg0);
            }
        }
        return x0;
        // 0x12eb6b0..0x12eb750: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12eb750 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1b8) == *(int64_t*)((char*)(x0) + 0x1b0)) {
            loc_12eb784: // loop header
            return x0;
        }
        x20 = 0;
        x21 = (int64_t)("%d");
        x23 = (int64_t)(g_data_0x2590748);
        do {
            sub_14d5764(x21, ((int32_t)((x20 + 1))), /* sret_x8= */ &local_8);
            auto v4_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
            auto call_4_3 = sub_757acc(&local_8, 0, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v4_2);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_4_3);
            *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
            *(int64_t*)(call_4_3) = 0;
            x20 = (int64_t)((x20 + 1));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_6_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_20);
            auto call_6_2 = sub_9cd28c(*(int64_t*)((char*)(call_6_1) + 0x210));
            x0 = (int64_t)(call_6_2);
            if (((local_20) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_7_1);
            }
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b8) - *(int64_t*)((char*)(arg0) + 0x1b0))) >> 3)) > (uint64_t)(x20));
        goto loc_12eb784;
        // 0x12eb750..0x12eb894: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x12eb894 (332 bytes, 83 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12eb894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_c78304(arg0);
        if (((call_0_1) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (*(int64_t*)((char*)(arg0) + 0x1b8) != x8) {
                x21 = 0;
                do {
                    auto call_3_1 = sub_c772f8(*(int64_t*)((char*)(x8) + (x21 << 3)));
                    if (((call_3_1) & 1) != 0) goto loc_12eb984;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b8) - x8)) >> 3)) > (uint64_t)(x21));
            }
            std::string sso_0 = "CloseButton";
            auto call_5_1 = sub_81d418(arg0, sp, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_12eb970;
        }
        sso_0 = "CloseButton";
        auto call_6_1 = sub_81d418(arg0, sp, 0);
        x0 = (int64_t)(call_6_1);
        loc_12eb970:
        loc_12eb998:
        return x0;
        loc_12eb984:
        auto vcall_9_1 = arg0->vfunc_102((((int32_t)x21) + 1));
        x0 = (int64_t)(vcall_9_1);
        goto loc_12eb998;
        // 0x12eb894..0x12eb9e0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1384bd4 (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1384bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorStreakCalendarSinkDialog + 840)), 1, (&vtable_AdaptorStreakCalendarSinkDialog + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorStreakCalendarSinkDialog;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1bae1e0) /* rodata 0x1bae1e0: i32x4={-1, 0, 0, 0} */;
        std::string sso_0 = "SpinePinatas";
        auto call_0_3 = sub_ce4224(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1384bd4..0x1384ce8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1385690 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1385690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x22 = (int64_t)((arg0 + 272));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_13856f4;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_1385710;
        }
        local_20 = 0;
        loc_1385710:
        sub_d24354(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1385748;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1385744;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1385744:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1385748:
        *(int64_t*)((char*)(arg0) + 0x140) = arg2;
        *(int64_t*)((char*)(arg0) + 0x148) = arg3;
        return x0;
        loc_13856f4:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_1385710;
        // 0x1385690..0x1385778: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x16514b8 (68 bytes, 17 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16514b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x1;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_2_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16514b8..0x16514fc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x2496970) ---
    //   [0] 0x1109da4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1109f2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x110a294  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x110a3c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x110a504  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x110aa14  own implementation (rendered above); introduced by UIWidget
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
    //   [47] 0x110a828  own implementation (rendered above); introduced by UIButtonWidget
};
