// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_QuestButton | VTable: 0x24b5780 (50 virtual slots) | type_info 0x24b5970 | sizeof: 0x200 (512 bytes)
// C++ name: WorldMap_QuestButton
// Inheritance (RTTI primary bases): WorldMap_QuestButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24b5920 (offset_to_top -16, 4 slots): 0x126ac5c, 0x126ae48, 0x126b904, 0x5c2384
// Secondary vtable 0x24b5950 (offset_to_top -24, 3 slots): 0x126ad00, 0x126ae50, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_QuestButton : public UIButtonWidget {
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
    int64_t ptr_1f8; // +0x1f8

    // vtable[0] @ 0x126a6dc (104 bytes, 26 instructions)
    // strings: ["WorldMap_QuestButton"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e500));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e500) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_QuestButton", call_1_2, &WorldMap_QuestButton_construct_0x126a744);
            WorldMap_QuestButton_registerClass_0x126a784();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e500));
        }
        return x0;
        // 0x126a6dc..0x126a744: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x126a850 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x126a850..0x126a858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x126abbc (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_QuestButton + 432)), 1, (&vtable_WorldMap_QuestButton + 480));
        this->vtable = &vtable_WorldMap_QuestButton;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        double fv2_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv2_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x126abbc..0x126ac5c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x126ada0 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_QuestButton + 432)), 1, (&vtable_WorldMap_QuestButton + 480));
        this->vtable = &vtable_WorldMap_QuestButton;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        double fv2_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv2_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x126ada0..0x126ae48: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x126b708 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIButtonWidget_vfunc_13_0xd115f0(this);
        return sub_126b734(this, arg1);
        // 0x126b708..0x126b734: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x126b478 (164 bytes, 41 instructions)
    // strings: ["UI_QuestButton"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_QuestButton";
        auto vcall_0_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x126b478..0x126b51c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[47] @ 0x126ae58 (1292 bytes, 323 instructions)
    // strings: ["FINISH_EGYPT_7","[","[","%","{","[","[","["]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_65 = 0, local_67 = 0, local_68 = 0, local_6f = 0, local_70 = 0, local_8 = 0, local_84 = 0;
        local_84 = 0;
        auto call_0_1 = sub_d6fb2c(&local_84);
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_d6e584();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x21 = (int64_t)(call_1_1);
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_3_1 = x8->vfunc_3();
            auto call_3_2 = sub_1245b9c(vcall_3_1, 17);
            x20 = (int64_t)(vcall_3_1);
            if (((call_3_2) & 1) != 0) goto loc_126b15c;
            auto call_4_1 = sub_1245b9c(x20, 19);
            if (((call_4_1) & 1) != 0) goto loc_126b15c;
            local_70 = 0;
            local_60 = 28;
            local_6f = 0;
            auto call_5_1 = sub_d78bfc(x21, &local_60);
            if (((call_5_1) & 1) == 0) goto loc_126b018;
            x22 = 0;
            if (((local_60) & 1) != 0) goto loc_126b028;
            goto loc_126b030;
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        x8 = (int64_t)(local_84);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2bf34) + (x8 << 2)) + g_data_0x1c2bf34)))))) { // jump table @ 0x1c2bf34
                case 0: goto loc_126af70;
                case 1: case 4: goto loc_126b1e0;
                case 2: goto loc_126afe8;
                case 3: goto loc_126af88;
                case 5: goto loc_126b000;
                default: goto loc_126b1e0;
            }
            loc_126af70:
            sub_5ba964(&local_60, "[", 17);
        }
        loc_126b1e0:
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, "[", 24);
        auto call_37_2 = sub_947e94(*(int64_t*)(0x2593760), &local_38, &local_60);
        x0 = (int64_t)(call_37_2);
        if (((local_38) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_38_1);
        }
        if (((local_60) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_40_1);
        }
        loc_126b238:
        return x0;
        loc_126af88:
        local_20 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 34);
        auto call_11_2 = sub_d6fa40();
        sub_14d5980("%", ((int32_t)(call_11_2)), /* sret_x8= */ &local_8);
        sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ &local_38);
        if (((local_60) & 1) == 0) {
            local_60 = 0;
        } else {
            *(int32_t*)(local_70) = 0;
            local_68 = 0;
        }
        sub_5b5f6c(&local_60, 0);
        local_38 = 0;
        local_40 = 0;
        local_70 = (int64_t)(local_48);
        *(__int128*)(&local_60) = *(__int128*)(&local_38);
        local_48 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        goto loc_126b1e0;
        loc_126afe8:
        sub_5ba964(&local_60, "[", 22);
        goto loc_126b1e0;
        loc_126b000:
        sub_5ba964(&local_60, "[", 24);
        goto loc_126b1e0;
        loc_126b018:
        auto call_15_1 = sub_147d6e4();
        x22 = (int64_t)(((int32_t)(call_15_1)));
        if (((local_60) & 1) != 0) {
            loc_126b028:
            operator_delete@plt(local_70);
        }
        loc_126b030:
        if ((((int32_t)x22) & 1) != 0) {
            local_68 = 0;
            local_70 = 0;
            local_60 = 12;
            local_65 = 14196;
            local_61 = 0x70796765;
            local_67 = 0;
            auto call_18_1 = sub_1241534(x20, &local_60);
            x22 = (int64_t)(((int32_t)(call_18_1)));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if ((((int32_t)x22) & 1) == 0) {
                auto call_21_1 = sub_d6f850();
                local_70 = 0;
                local_60 = 28;
                local_6f = 0;
                sub_d6f0c8(call_21_1, &local_60, /* sret_x8= */ &local_50);
                sub_d700b0(x21, &local_50, /* sret_x8= */ &local_58);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
            }
            local_68 = 0;
            local_70 = 0;
            local_60 = 12;
            local_65 = 14196;
            local_61 = 0x70796765;
            local_67 = 0;
            auto call_23_1 = sub_1241534(x20, &local_60);
            if (((call_23_1) & 1) == 0) goto loc_126b264;
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            local_38 = 14;
            auto call_24_1 = sub_1241534(x20, &local_38);
            x21 = (int64_t)(((int32_t)(call_24_1)));
            if (((local_38) & 1) != 0) goto loc_126b280;
            if (((local_60) & 1) != 0) goto loc_126b270;
            loc_126b14c: // loop header
            if ((((int32_t)x21) & 1) != 0) {
                loc_126b150: // loop header
                sub_1245aec(x20, 19);
            }
        }
        loc_126b15c: // loop header
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) | 2))) == 19) {
            auto call_29_1 = sub_147d6e4();
            if (((call_29_1) & 1) != 0) {
                sub_8c538c(33);
            }
        }
        auto vcall_31_1 = this->vfunc_49() /* WorldMap_QuestButton::vfunc_49 */;
        x0 = (int64_t)(vcall_31_1);
        goto loc_126b238;
        loc_126b264:
        x21 = 0;
        if (((local_60) & 1) == 0) goto loc_126b14c;
        loc_126b270: // loop header
        operator_delete@plt(local_70);
        if ((((int32_t)x21) & 1) != 0) goto loc_126b150;
        goto loc_126b15c;
        loc_126b280:
        operator_delete@plt(local_48);
        if (((local_60) & 1) == 0) goto loc_126b14c;
        goto loc_126b270;
        // 0x126ae58..0x126b364: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 74 basic blocks (11 unwind)
    }

    // vtable[48] @ 0x126b474 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d6fdd4(this);
        // 0x126b474..0x126b478: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x126b364 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_d6f850(this);
        this->vfunc_48(/* sret_x8= */ sp) /* WorldMap_QuestButton::vfunc_48 */;
        auto call_0_3 = sub_d70278(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        if (this != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_0);
                goto loc_126b3f0;
            }
            x0 = (int64_t)(this);
            loc_126b3f0:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x126b364..0x126b474: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x695b48 (560 bytes, 140 instructions, role=helper_d7, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_695b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x1 != 0) {
            auto call_1_1 = sub_68e414(x1);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x0 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_695d54;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_695bf8;
                    goto loc_695c08;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_695bf8:
                auto call_8_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_8_1);
                loc_695c08:
                *(uint8_t*)((char*)(x23) + x20) = 0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x20 != x23) {
                x21 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x22 = (int64_t)(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
                do {
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
                    x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                    if (x24 == x26) {
                    } else {
                        loc_695c54:
                        auto v15_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                        x9 = (int64_t)(*(uint8_t*)(x24));
                        if (v15_1 != x21) goto loc_695c48;
                        x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x21 == 0) goto loc_695ce0;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x24 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_695c48;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_695ce0;
                        }
                        if (x21 == 0) goto loc_695ce0;
                        auto call_23_1 = memcmp@plt(x0, x22, x21);
                        x0 = (int64_t)(call_23_1);
                        if (((int32_t)(x0)) != 0) goto loc_695c48;
                        goto loc_695ce0;
                    }
                    loc_695cc4:
                    x20 = (int64_t)((x20 + 160));
                } while (x20 != x23);
            }
            x20 = 0;
            if (((local_0) & 1) == 0) {
            } else {
                loc_695cf8:
                auto call_29_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_29_1);
            }
            loc_695d00:
            if (((int32_t)x20) != 0) goto loc_695d24;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0xffffffffffffffff;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0xffffffffffffffff;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_31_1 = memset@plt((sret_x8 + 40), 0, 120);
        x0 = (int64_t)(call_31_1);
        loc_695d24:
        return x0;
        loc_695c48: // loop header
        x24 = (int64_t)((x24 + 24));
        if (x24 == x26) goto loc_695cc4;
        goto loc_695c54;
        loc_695ce0:
        auto call_28_1 = sub_694bdc(sret_x8, x20);
        x0 = (int64_t)(call_28_1);
        x20 = 1;
        if (((local_0) & 1) == 0) goto loc_695d00;
        goto loc_695cf8;
        loc_695d54:
        throw_length_error_0x5ac64c(sp);
        // 0x695b48..0x695d78: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x695dfc (392 bytes, 98 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_695dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b26c(x21);
                if (((call_4_1) & 1) != 0) {
                    sub_693d98(arg0);
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) goto loc_695f74;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_111b26c(x21);
            if (((call_9_1) & 1) != 0) {
                auto call_10_1 = sub_695978(arg0, arg1);
                if (((call_10_1) & 1) == 0) goto loc_695f48;
            }
            sub_695b48(arg0, arg1, /* sret_x8= */ &local_8);
            sub_694a70(&local_8);
            loc_695ef8: // loop header
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_14_1 = sub_111b374(x19);
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(call_14_1)); // 0x695f38
            nzcv = (((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? arm64_sub_nzcv64((uint64_t)(x20), (uint64_t)(call_14_1)) : 0x0u; // 0x695f3c
            x0 = (int64_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? 0 : (x21 - call_14_1)));
            goto loc_695f4c;
        }
        loc_695f48:
        x0 = 0;
        loc_695f4c:
        return x0;
        loc_695f74:
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        goto loc_695ef8;
        // 0x695dfc..0x695f84: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x947e94 (344 bytes, 86 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d3, classCallers=58)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9535b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_d6e584();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        if (x19 != x25) {
            x8 = 1;
            x20 = (int64_t)("%s");
            x21 = (int64_t)("Unknown null");
            x22 = (int64_t)(", ");
            x26 = (int64_t)((sp | 1));
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(&local_18, x22, 2);
                }
                auto call_4_1 = sub_5d8abc(x19);
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x19, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x23 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_953698;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_953698;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x23 = (int64_t)(call_7_1);
                    goto loc_95369c;
                }
                sub_60fb50(&local_18, x21, 12);
                loc_953758:
                x8 = 0;
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_17_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_17_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_17_1) + 0x9) = *(__int128*)((char*)("Current Active Quest List") + 0x9);
        *(__int128*)(call_17_1) = *(__int128*)("Current Active Quest List");
        *(uint8_t*)((char*)(call_17_1) + 0x19) = 0;
        auto call_17_2 = sub_1687918(sp, &local_18);
        x0 = (int64_t)(call_17_2);
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_953698:
        x23 = 0;
        loc_95369c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_68e414(x23);
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_14_2 = sub_68e414(x23);
        auto v14_3 = (((((int32_t)(*(uint8_t*)(call_14_2))) & 1) != 0) ? *(int64_t*)((char*)(call_14_2) + 0x10) : (call_14_2 + 1));
        sub_14d5764(x20, v14_3, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_953758;
        // 0x9535b4..0x953888: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0x998680 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_998680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x998680..0x998684: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xd6fa40 (68 bytes, 17 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fa40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_8bf6fc();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = sub_d6f850();
            auto call_1_2 = sub_8c2894(x19);
            auto v1_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x8))) - ((int32_t)(call_1_2))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x8))) - ((int32_t)(call_1_2)))))) >> 31)));
            x0 = (int64_t)(v1_3);
        } else {
            x0 = 0x7fffffff;
        }
        return x0;
        // 0xd6fa40..0xd6fa84: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd6fdd4 (508 bytes, 127 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fdd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 30;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "DailyActivities";
        auto call_0_1 = sub_5b102c(sret_x8, sp);
        x0 = (int64_t)(call_0_1);
        sso_0 = "SpineQuests";
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&sso_0);
            local_0 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            auto call_4_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_4_1);
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
        }
        sso_0 = "EpicQuests";
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&sso_0);
            local_0 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            auto call_8_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_8_1);
            if (((local_0) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xd6fdd4..0xd6ffd0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xd700b0 (452 bytes, 113 instructions, role=helper_d1, classCallers=52)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d700b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_d72df8(arg0, &local_8, /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, sret_x8);
        sub_d77318(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_0_9);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto vcall_4_2 = x20->vfunc_3(g_data_0xd774c8);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_4_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_4_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_5_1 = x22->vfunc_5(x21);
                x0 = (int64_t)(vcall_5_1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_8_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xd700b0..0xd70274: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xd70278 (600 bytes, 150 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d70278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_12ecdfc();
        sub_603560(&local_30, arg1);
        sub_12ed1b0(call_0_1, &local_30);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_30);
                goto loc_d7030c;
            }
            x0 = (int64_t)(x21);
            loc_d7030c:
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x90) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a0d0));
        if (x0 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)(call_10_1) = &vtable_CheatManager;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int64_t*)((call_10_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_10_1;
            *(int32_t*)((char*)(call_10_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = (call_10_1 + 0x28);
            *(uint8_t*)((char*)(call_10_1) + 0x3c) = 0;
            x0 = (int64_t)(call_10_1);
        }
        sub_6a8c10(x0, 128);
        local_18 = 12;
        local_0 = 0;
        local_0 = 10;
        local_28 = 0;
        local_10 = 0;
        sub_115ed0c(&local_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_81c4fc(x20);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != 0) {
            auto call_16_1 = AdaptorQuestTabbedDialog_getRtClass_0x12ecb2c();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x0 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xd70278..0xd704d0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xd72674 (416 bytes, 104 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        x0 = (int64_t)(arg0);
        if (&local_20 != (x0 + 64)) {
            sub_d7b528(&local_20, *(int64_t*)((char*)(x0) + 0x40), *(int64_t*)((char*)(x0) + 0x48));
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(80);
            *(int64_t*)(call_3_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)((char*)(x21) + 0xcf8) = call_3_1;
            memset@plt((call_3_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_3_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x21 = (int64_t)((x8 - x22));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_d727b8;
            auto call_6_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_6_1 + (x25 << 2)));
            x23 = (int64_t)(call_6_1);
            if (x21 >= 1) {
                memcpy@plt(x23, x22, x21);
                local_10 = (int64_t)((x23 + x21));
            }
        }
        sub_d74950(x20, &local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_d727b8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xd72674..0xd72814: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d2, classCallers=55)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_d72e78;
            }
        }
        x22 = 0;
        loc_d72e78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x22->vfunc_7();
        auto vcall_4_3 = vcall_4_2->vfunc_3();
        x22 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x25) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x23 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_11beda0(x23, 35);
        sub_14edb24(call_6_1, x22, 0, 1, 0, /* sret_x8= */ &local_8);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x80));
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_14d90fc(sp, &local_8);
        ((auto(*)(...))(x25))(x22, (x21 + 192), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
        } else {
            sub_d7b6b8((arg0 + 32), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_9535b4(*(int64_t*)(0x2593760));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_5);
        return x0;
        // 0xd72df8..0xd730c8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xd74950 (336 bytes, 84 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_cce944(sret_x8, (arg0 + 8));
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)(sret_x8));
        x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_d74a38;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x26 << 2)));
            x24 = (int64_t)(call_2_1);
            if (x22 >= 1) {
                memcpy@plt(x24, x23, x22);
                local_8 = (int64_t)((x24 + x22));
            }
        }
        sub_d7b8a8(x20, x21, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        loc_d74a38:
        throw_length_error_0x5ac8b8(sp);
        // 0xd74950..0xd74aa0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xd77318 (432 bytes, 108 instructions, role=helper_d2, classCallers=53)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_1314adc(x21, /* sret_x8= */ &local_8);
            auto call_5_3 = sub_5d8abc(&local_8);
            auto call_5_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_4);
            if ((((int32_t)(((int32_t)(call_5_3)))) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto vcall_10_2 = x21->vfunc_15();
                x0 = (int64_t)(vcall_10_2);
                if (((int32_t)(x0)) == 0) {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if (x21 != *(int64_t*)((char*)(arg0) + 0x18)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                        x0 = (int64_t)(call_12_2);
                    } else {
                        auto call_13_1 = sub_5daff8((arg0 + 8), arg1);
                        x0 = (int64_t)(call_13_1);
                    }
                }
            }
        }
        return x0;
        // 0xd77318..0xd774c8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xd77768 (1920 bytes, 480 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        sub_d6f850();
        auto call_0_2 = sub_d72674(/* sret_x8= */ &local_98);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_90 = (int64_t)(local_98);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(local_98);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(local_a0);
        x22 = (int64_t)(__tp_idr_el0());
        if (x21 != x8) {
            x21 = (int64_t)(x8);
            x27 = (int64_t)((&local_30 | 1));
            x28 = (int64_t)((&local_b0 | 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_1314adc(x21, /* sret_x8= */ &local_68);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
                local_80 = 0;
                local_70 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x150))) & 1) == 0) {
                    local_80 = (int64_t)(*(int64_t*)((char*)((x22 + 336)) + 0x10));
                    *(__int128*)(&local_70) = *(__int128*)((x22 + 336));
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x158));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d44;
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x160));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_70 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_d7791c;
                        goto loc_d7792c;
                    }
                    auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_70 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_16_1);
                    loc_d7791c:
                    memcpy@plt(x23, x22, x21);
                    loc_d7792c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
                local_50 = 0;
                local_60 = 0;
                x0 = (int64_t)(call_19_1);
                if (((local_70) & 1) == 0) {
                    local_60 = (int64_t)(local_80);
                    *(__int128*)(&local_50) = *(__int128*)(&local_70);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d4c;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_d779a8;
                        goto loc_d779b8;
                    }
                    auto call_25_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_25_1);
                    loc_d779a8:
                    auto call_26_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_26_1);
                    loc_d779b8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x26 = (int64_t)(*(int64_t*)(arg1));
                if (((local_50) & 1) == 0) {
                    local_40 = (int64_t)(local_60);
                    *(__int128*)(&local_30) = *(__int128*)(&local_50);
                    if (x26 != x25) goto loc_d77a7c;
                    goto loc_d77b9c;
                }
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d3c;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x27);
                    if (x21 != 0) goto loc_d77a38;
                    goto loc_d77a48;
                }
                auto call_35_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_35_1);
                loc_d77a38:
                auto call_36_1 = memcpy@plt(x23, x22, x21);
                x0 = (int64_t)(call_36_1);
                loc_d77a48:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                if (x26 == x25) {
                } else {
                    loc_d77a7c: // loop header
                    local_b8 = 0;
                    local_c0 = 0;
                    local_b0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        local_c0 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        *(__int128*)(&local_b0) = *(__int128*)(x26);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d77d34;
                        x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_b0 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x28);
                            if (x21 != 0) goto loc_d77aec;
                            goto loc_d77afc;
                        }
                        auto call_50_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_b8 = (int64_t)(x21);
                        local_c0 = (int64_t)(call_50_1);
                        local_b0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_50_1);
                        loc_d77aec:
                        auto call_51_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_51_1);
                        loc_d77afc:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    x2 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                    x8 = (int64_t)(local_30);
                    x9 = (int64_t)(((uint64_t)(local_30) >> 1));
                    x21 = (int64_t)(local_b0);
                    if (x2 == ((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_b8)) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x27 : local_40));
                        x1 = (int64_t)((((((int32_t)x21) & 1) == 0) ? x28 : local_c0));
                        if ((((int32_t)x8) & 1) != 0) goto loc_d77a58;
                        if (x2 == 0) goto loc_d77a70;
                        x8 = (int64_t)((-x9));
                        x9 = (int64_t)(x27);
                        loc_d77b58: // loop header
                        if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            if (x8 != 0) goto loc_d77b58;
                            goto loc_d77a70;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x21) & 1) != 0) {
                        loc_d77b84:
                        auto call_61_1 = operator_delete@plt(local_c0);
                        x0 = (int64_t)(call_61_1);
                    }
                    loc_d77b8c:
                    if (((int32_t)x22) != 0) goto loc_d77c18;
                    x26 = (int64_t)((x26 + 24));
                    if (x26 != x25) goto loc_d77a7c;
                }
                loc_d77b9c:
                x21 = 0;
                if (((local_30) & 1) != 0) {
                    loc_d77ba8: // loop header
                    auto call_65_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_65_1);
                }
                loc_d77bb0: // loop header
                if (((int32_t)x21) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) != 3) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                        if (x21 != *(int64_t*)((char*)(x19) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x21);
                            RtWeakPtr_CopyAssign_0x14d920c(x21, &local_28);
                            *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 8);
                        } else {
                            sub_5daff8(x19, &local_28);
                        }
                    }
                    auto call_77_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
                    x0 = (int64_t)(call_77_1);
                }
                if (((local_50) & 1) != 0) {
                    auto call_79_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_79_1);
                }
                if (((local_70) & 1) != 0) {
                    auto call_81_1 = operator_delete@plt(local_80);
                    x0 = (int64_t)(call_81_1);
                }
                x21 = (int64_t)((local_90 + 8));
            } while (x21 != local_a0);
            x19 = (int64_t)(local_98);
            if (x19 != 0) goto loc_d77cd4;
            goto loc_d77d04;
        }
        x19 = (int64_t)(x21);
        if (x19 != 0) {
            loc_d77cd4:
            if (x21 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x19 != x21);
                x0 = (int64_t)(local_98);
                goto loc_d77cfc;
            }
            x0 = (int64_t)(x19);
            loc_d77cfc:
            local_a0 = (int64_t)(x19);
            auto call_90_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_90_1);
        }
        loc_d77d04:
        return x0;
        loc_d77a58: // loop header
        if (x2 != 0) {
            auto call_40_1 = memcmp@plt();
            x0 = (int64_t)(call_40_1);
            x22 = (int64_t)((((int32_t)(call_40_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_d77b84;
            goto loc_d77b8c;
        }
        loc_d77a70: // loop header
        x22 = 1;
        if ((((int32_t)x21) & 1) == 0) {
            goto loc_d77b8c;
        }
        goto loc_d77b84;
        loc_d77c18:
        x21 = 1;
        if (((local_30) & 1) != 0) goto loc_d77ba8;
        goto loc_d77bb0;
        loc_d77d34:
        throw_length_error_0x5ac64c(&local_b0);
        loc_d77d3c:
        throw_length_error_0x5ac64c(&local_30);
        loc_d77d44:
        throw_length_error_0x5ac64c(&local_70);
        loc_d77d4c:
        throw_length_error_0x5ac64c(&local_50);
        // 0xd77768..0xd77ee8: 480 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 143 basic blocks (11 unwind)
    }

    // helper @ 0xd78bfc (440 bytes, 110 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x23) {
            x24 = (int64_t)((arg1 + 1));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = sub_68e414(x21);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d78d50;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d78d34;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d78d50;
                    }
                    if (x2 == 0) goto loc_d78d50;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d78d50;
                }
                loc_d78d34:
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x23);
        }
        x0 = 0;
        loc_d78d5c:
        return x0;
        loc_d78d50:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = 1;
        goto loc_d78d5c;
        // 0xd78bfc..0xd78db4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd7b528 (344 bytes, 86 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_d7b628;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_d7b62c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_d7b62c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_d7b668:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_d7b664;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_d7b664:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_d7b668;
        loc_d7b628:
        x25 = 0x3fffffffffffffff;
        loc_d7b62c:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_d7b664;
        }
        goto loc_d7b668;
        // 0xd7b528..0xd7b680: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd7b6b8 (496 bytes, 124 instructions, role=helper_d3, classCallers=56)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d7b824;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d7b764;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d7b764:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d7b770: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d7b7c4;
            }
            x24 = (int64_t)(x23);
            loc_d7b7c4:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d7b824:
        x19 = 0;
        goto loc_d7b770;
        // 0xd7b6b8..0xd7b8a8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xd7b8a8 (2272 bytes, 568 instructions, role=helper_d9, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x26 = 7993;
        loc_d7b904: // loop header
        x20 = (int64_t)((x22 - 8));
        x21 = (int64_t)(x23);
        x28 = (int64_t)((x22 - 16));
        loc_d7b928:
        x8 = (int64_t)(((int64_t)((x22 - x21)) >> 3));
        x9 = (int64_t)((x22 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_d7bf3c;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x26) {
                auto call_7_1 = sub_d7cb80(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x20, x19);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_d7c52c(x21, x23, x20, x19);
                x0 = (int64_t)(call_8_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, x23);
            auto call_9_5 = sub_d7c188(x19, &local_98, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            x24 = (int64_t)(((int32_t)x0));
            if ((((int32_t)(((int32_t)(call_9_5)))) & 1) != 0) {
                x26 = (int64_t)(x20);
                loc_d7b9fc: // loop header
                x25 = (int64_t)((x21 + 8));
                if ((uint64_t)(x25) >= (uint64_t)(x26)) {
                    loc_d7ba08: // loop header
                    x26 = 7993;
                    if (x25 != x23) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x25);
                        auto call_13_5 = sub_d7c188(x19, &local_18, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)(((int32_t)(call_13_5)))) & 1) != 0) {
                            sub_14d90ec(&local_b0, x25);
                            sub_14d91c8(x25, x23);
                            sub_14d91c8(x23, &local_b0);
                            RtWeakPtr_Reset_0x14d9154(&local_b0);
                            x24 = (int64_t)((((int32_t)x24) + 1));
                        }
                        x26 = 7993;
                    }
                    if (((int32_t)x24) == 0) {
                        auto call_17_1 = sub_d7d0c4(x21, x25, x19);
                        auto call_17_2 = sub_d7d0c4((x25 + 8), x22, x19);
                        x0 = (int64_t)(call_17_2);
                        x23 = (int64_t)((x25 + 8));
                        x24 = (int64_t)(((int32_t)(call_17_1)));
                        if (((x0) & 1) != 0) goto loc_d7be60;
                        if ((((int32_t)x24) & 1) != 0) goto loc_d7be78;
                    }
                    if ((x25 - x21) < (x22 - x25)) goto loc_d7b914;
                    goto loc_d7b8ec;
                }
                loc_d7bae4: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x25);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x23);
                auto call_22_5 = sub_d7c188(x19, &local_38, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if ((((int32_t)(((int32_t)(call_22_5)))) & 1) != 0) goto loc_d7bae0;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x26 - 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, x23);
                    auto call_23_5 = sub_d7c188(x19, &local_28, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x26 = (int64_t)((x26 - 8));
                } while ((((int32_t)(((int32_t)(call_23_5)))) & 1) == 0);
                if ((uint64_t)(x25) > (uint64_t)(x26)) goto loc_d7ba08;
                sub_14d90ec(&local_b0, x25);
                sub_14d91c8(x25, x26);
                sub_14d91c8(x26, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x23 = (int64_t)(((x23 == x25) ? x26 : x23));
                x24 = (int64_t)((((int32_t)x24) + 1));
                x25 = (int64_t)((x25 + 8));
                goto loc_d7bae4;
            }
            x26 = (int64_t)(x28);
            if (x21 != x26) {
                loc_d7bbdc: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, x23);
                auto call_27_5 = sub_d7c188(x19, &local_48, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                if ((((int32_t)(((int32_t)(call_27_5)))) & 1) == 0) {
                    x26 = (int64_t)((x26 - 8));
                    if (x21 != x26) goto loc_d7bbdc;
                    goto loc_d7bc70;
                }
                sub_14d90ec(&local_b0, x21);
                sub_14d91c8(x21, x26);
                sub_14d91c8(x26, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x24 = (int64_t)((((int32_t)x24) + 1));
                goto loc_d7b9fc;
            }
            loc_d7bc70:
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, x20);
            auto call_31_5 = sub_d7c188(x19, &local_88, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_31_7 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_31_7);
            x23 = (int64_t)((x21 + 8));
            x26 = 7993;
            if ((((int32_t)(((int32_t)(call_31_5)))) & 1) != 0) {
                if (x23 != x20) goto loc_d7bd80;
                goto loc_d7bf4c;
            }
            if (x23 == x20) goto loc_d7bf4c;
            x23 = (int64_t)((x21 + 16));
            loc_d7bce0: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x23 - 8));
            auto call_36_5 = sub_d7c188(x19, &local_78, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_36_7 = RtWeakPtr_Reset_0x14d9154(&local_78);
            x0 = (int64_t)(call_36_7);
            x24 = (int64_t)((x23 - 8));
            if ((((int32_t)(((int32_t)(call_36_5)))) & 1) == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x22 != x23) goto loc_d7bce0;
                goto loc_d7bf4c;
            }
            sub_14d90ec(&local_b0, x24);
            sub_14d91c8(x24, x20);
            sub_14d91c8(x20, &local_b0);
            auto call_39_4 = RtWeakPtr_Reset_0x14d9154(&local_b0);
            x0 = (int64_t)(call_39_4);
            if (x23 == x20) {
                goto loc_d7bf4c;
            }
            loc_d7bd80: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, x23);
            auto call_42_5 = sub_d7c188(x19, &local_68, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_42_5)))) & 1) == 0) goto loc_d7bd7c;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x20 - 8));
                auto call_43_5 = sub_d7c188(x19, &local_58, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_43_7 = RtWeakPtr_Reset_0x14d9154(&local_58);
                x0 = (int64_t)(call_43_7);
                x20 = (int64_t)((x20 - 8));
            } while ((((int32_t)(((int32_t)(call_43_5)))) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x20)) {
                sub_14d90ec(&local_b0, x23);
                sub_14d91c8(x23, x20);
                sub_14d91c8(x20, &local_b0);
                RtWeakPtr_Reset_0x14d9154(&local_b0);
                x23 = (int64_t)((x23 + 8));
                goto loc_d7bd80;
            }
            x8 = 4;
            goto loc_d7be7c;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf19b4) + (x8 << 2)) + g_data_0x1bf19b4)))))) { // jump table @ 0x1bf19b4
            case 0: case 1: goto loc_d7bf4c;
            case 2: goto loc_d7bebc;
            case 3: goto loc_d7bf80;
            case 4: goto loc_d7bf98;
            default: goto loc_d7bf4c;
        }
        loc_d7bf4c: // loop header
        return x0;
        loc_d7b8ec: // loop header
        auto call_1_1 = sub_d7b8a8((x25 + 8), x22, x19);
        x0 = (int64_t)(call_1_1);
        x22 = (int64_t)(x25);
        x23 = (int64_t)(x21);
        goto loc_d7b904;
        loc_d7b914: // loop header
        auto call_3_1 = sub_d7b8a8(x21, x25, x19);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x25 + 8));
        goto loc_d7b928;
        loc_d7bae0: // loop header
        x25 = (int64_t)((x25 + 8));
        goto loc_d7bae4;
        loc_d7bd7c: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_d7bd80;
        loc_d7be60:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x22 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x22 : x25));
        x23 = (int64_t)(x21);
        loc_d7be7c: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_d7b904;
        }
        goto loc_d7bf4c;
        loc_d7be78:
        x8 = 2;
        goto loc_d7be7c;
        loc_d7bebc:
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, x21);
        auto call_53_5 = sub_d7c188(x19, &local_a8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_53_7 = RtWeakPtr_Reset_0x14d9154(&local_a8);
        x0 = (int64_t)(call_53_7);
        if ((((int32_t)(((int32_t)(call_53_5)))) & 1) != 0) {
            sub_14d90ec(&local_b0, x21);
            sub_14d91c8(x21, x20);
            sub_14d91c8(x20, &local_b0);
            auto call_54_4 = RtWeakPtr_Reset_0x14d9154(&local_b0);
            x0 = (int64_t)(call_54_4);
        }
        goto loc_d7bf4c;
        loc_d7bf3c:
        auto call_55_1 = sub_d7ced0(x21, x22, x19);
        x0 = (int64_t)(call_55_1);
        goto loc_d7bf4c;
        loc_d7bf80:
        auto call_58_1 = sub_d7c52c(x21, (x21 + 8), x20, x19);
        x0 = (int64_t)(call_58_1);
        goto loc_d7bf4c;
        loc_d7bf98:
        auto call_59_1 = sub_d7c8ec(x21, (x21 + 8), (x21 + 16), x20, x19);
        x0 = (int64_t)(call_59_1);
        goto loc_d7bf4c;
        // 0xd7b8a8..0xd7c188: 568 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 110 basic blocks (25 unwind)
    }

    // helper @ 0xd7c188 (932 bytes, 233 instructions, role=helper_d10, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7c188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_d7c210;
            }
        }
        x22 = 0;
        loc_d7c210:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_d72814(x22);
        x0 = (int64_t)(call_4_2);
        x22 = (int64_t)(x24);
        if (x25 != x22) {
            loc_d7c22c: // loop header
            if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x0)) {
                x22 = (int64_t)((x22 + 4));
                if (x25 != x22) goto loc_d7c22c;
            }
        }
        x25 = (int64_t)(*(int64_t*)(arg0));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_11_2 = sub_d72814(x21);
        x0 = (int64_t)(call_11_2);
        x26 = (int64_t)(x25);
        if (x27 != x26) {
            loc_d7c2b0: // loop header
            if (((int32_t)(*(int32_t*)(x26))) != ((int32_t)x0)) {
                x26 = (int64_t)((x26 + 4));
                if (x27 != x26) goto loc_d7c2b0;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_18_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_2, arg2, /* sret_x8= */ sp);
        auto call_18_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_18 = x21;
        x21 = (int64_t)(call_18_2);
        x27 = (int64_t)(*(int32_t*)((char*)(prev_x21_18) + 0x8));
        if (((call_18_4) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_20_1);
                goto loc_d7c36c;
            }
        }
        x21 = 0;
        loc_d7c36c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_2, arg1, /* sret_x8= */ sp);
        auto call_22_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_22 = x21;
        x21 = (int64_t)(call_22_2);
        x28 = (int64_t)(*(int32_t*)((char*)(prev_x21_22) + 0x8));
        if (((call_22_4) & 1) == 0) {
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 != 0) {
                auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_24_1);
                goto loc_d7c3c4;
            }
        }
        x20 = 0;
        loc_d7c3c4:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_27_1 = DailyActivitiesQuest_getRtClass_0x105e6a0();
            auto vcall_27_2 = x20->vfunc_4(call_27_1);
            x20 = (int64_t)(((int32_t)(vcall_27_2)));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg2);
        if (x19 != 0) {
            auto call_33_1 = DailyActivitiesQuest_getRtClass_0x105e6a0();
            auto vcall_33_2 = x19->vfunc_4(call_33_1);
            if ((((int32_t)((((int32_t)x20) | ((int32_t)(vcall_33_2))))) & 1) == 0) goto loc_d7c478;
            loc_d7c464: // loop header
            x8 = (int64_t)((((int32_t)x20) ^ 1));
            goto loc_d7c4b4;
        }
        if ((((int32_t)((((int32_t)x20) | 0))) & 1) != 0) goto loc_d7c464;
        loc_d7c478:
        x8 = (int64_t)((x22 - x24));
        x9 = (int64_t)((x26 - x25));
        if (((int32_t)x27) == 2) {
            x8 = (int64_t)((((int32_t)(((uint64_t)(x8) < (uint64_t)(x9)))) | ((int32_t)((((int32_t)x28) != 2)))));
        } else {
            x8 = (int64_t)((((int32_t)(((uint64_t)(x8) < (uint64_t)(x9)))) & ((int32_t)((((int32_t)x28) != 2)))));
        }
        loc_d7c4b4:
        return (((int32_t)x8) & 1);
        // 0xd7c188..0xd7c52c: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (10 unwind)
    }

    // helper @ 0xd7c52c (960 bytes, 240 instructions, role=helper_d10, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7c52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        auto call_0_5 = sub_d7c188(arg3, &local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_5 = sub_d7c188(arg3, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_5)))) & 1) == 0) goto loc_d7c724;
            sub_14d90ec();
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            goto loc_d7c7cc;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_3_5 = sub_d7c188(arg3, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
            auto call_4_9 = sub_d7c188(arg3, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_4_9)))) & 1) != 0) {
                sub_14d90ec(&local_50, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_50);
                loc_d7c7bc:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 2;
                goto loc_d7c7d8;
            }
            loc_d7c7cc:
            x0 = 1;
            goto loc_d7c7d8;
        }
        x0 = 0;
        loc_d7c7d8:
        return x0;
        loc_d7c724:
        sub_14d90ec();
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_6_9 = sub_d7c188(arg3, &local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_6_9)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            goto loc_d7c7bc;
        }
        goto loc_d7c7cc;
        // 0xd7c52c..0xd7c8ec: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0xd7c8ec (660 bytes, 165 instructions, role=helper_d10, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7c8ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_d7c52c(arg0, arg1, arg2, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        auto call_0_6 = sub_d7c188(arg4, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_9 = sub_d7c188(arg4, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_30, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_2_9 = sub_d7c188(arg4, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_d7cab8;
                sub_14d90ec(&local_30, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_d7cabc;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_d7cabc:
        return ((int32_t)x19);
        loc_d7cab8:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_d7cabc;
        // 0xd7c8ec..0xd7cb80: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0xd7cb80 (848 bytes, 212 instructions, role=helper_d10, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7cb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_d7c8ec(arg0, arg1, arg2, arg3, arg5);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg3);
        auto call_0_6 = sub_d7c188(arg5, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_40, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
            auto call_1_9 = sub_d7c188(arg5, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_40, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                auto call_2_9 = sub_d7c188(arg5, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_d7cdd0;
                sub_14d90ec(&local_40, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_3_9 = sub_d7c188(arg5, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_3_9)))) & 1) == 0) goto loc_d7cdd8;
                sub_14d90ec(&local_40, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_d7cddc;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_d7cddc:
        return ((int32_t)x19);
        loc_d7cdd0:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_d7cddc;
        loc_d7cdd8:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_d7cddc;
        // 0xd7cb80..0xd7ced0: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (10 unwind)
    }

    // helper @ 0xd7ced0 (500 bytes, 125 instructions, role=helper_d10, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7ced0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_d7c52c(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x25 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                auto call_2_5 = sub_d7c188(arg2, &local_20, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_2_7);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
                    sub_14d90ec(&local_10, x22);
                    x8 = (int64_t)(x25);
                    loc_d7cf8c: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x26 = (int64_t)(x8);
                    if (x26 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x26) + 8));
                        auto call_5_5 = sub_d7c188(arg2, &local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x26 - 8));
                        if ((((int32_t)(((int32_t)(call_5_5)))) & 1) != 0) goto loc_d7cf8c;
                    }
                    sub_14d91c8(((arg0 + x26) + 16), &local_10);
                    auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_6_2);
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x25 = (int64_t)((x25 + 8));
            } while (x8 != arg1);
        }
        return x0;
        // 0xd7ced0..0xd7d0c4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0xd7d0c4 (848 bytes, 212 instructions, role=helper_d10, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7d0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x24 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf19cc) + (x8 << 2)) + g_data_0x1bf19cc)))))) { // jump table @ 0x1bf19cc
                case 0: case 1: goto loc_d7d34c;
                case 2: goto loc_d7d124;
                case 3: goto loc_d7d1a8;
                case 4: goto loc_d7d310;
                case 5: goto loc_d7d32c;
                default: goto loc_d7d1c0;
            }
            loc_d7d34c:
            return ((int32_t)x24);
        }
        loc_d7d1c0:
        sub_d7c52c(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x26 = 0;
            x27 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x23);
                auto call_7_5 = sub_d7c188(arg2, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    sub_14d90ec(&local_30, x22);
                    x8 = (int64_t)(x26);
                    loc_d7d250: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x24 = (int64_t)(x8);
                    if (x24 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x24) + 8));
                        auto call_10_5 = sub_d7c188(arg2, &local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x24 - 8));
                        if ((((int32_t)(((int32_t)(call_10_5)))) & 1) != 0) goto loc_d7d250;
                    }
                    sub_14d91c8(((arg0 + x24) + 16), &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x24 = (int64_t)(((x22 + 8) == arg1));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_d7d34c;
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x24 = 1;
                x26 = (int64_t)((x26 + 8));
            } while (x8 != arg1);
            goto loc_d7d34c;
        }
        loc_d7d348:
        x24 = 1;
        goto loc_d7d34c;
        loc_d7d124:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg1 - 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        auto call_2_5 = sub_d7c188(arg2, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)((arg1 - 8));
        if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg0);
            sub_14d91c8(arg0, x21);
            sub_14d91c8(x21, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        goto loc_d7d348;
        loc_d7d1a8:
        sub_d7c52c(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_d7d348;
        loc_d7d310:
        sub_d7c8ec(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_d7d348;
        loc_d7d32c:
        sub_d7cb80(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_d7d348;
        // 0xd7d0c4..0xd7d414: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // helper @ 0x1245aec (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1245aec..0x1245b9c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x126a674 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldMap_QuestButton_getRtClass_0x126a674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e500));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e500) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_QuestButton", call_1_2, &WorldMap_QuestButton_construct_0x126a744);
            WorldMap_QuestButton_registerClass_0x126a784();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e500));
        }
        return x0;
        // 0x126a674..0x126a6dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x126a744 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto WorldMap_QuestButton_construct_0x126a744(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x200);
        sub_126a9e0();
        return call_0_1;
        // 0x126a744..0x126a784: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x126a784 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldMap_QuestButton_registerClass_0x126a784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_QuestButton";
                auto vcall_2_1 = x0->vfunc_5(sp, &WorldMap_QuestButton_buildSymbols_0x126a858, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x126a784..0x126a850: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x126a858 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldMap_QuestButton_buildSymbols_0x126a858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e500));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e500) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_QuestButton", call_1_2, &WorldMap_QuestButton_construct_0x126a744);
            WorldMap_QuestButton_registerClass_0x126a784();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e500));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e500));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e500) = call_3_1;
            auto call_3_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_3_1->vfunc_8("WorldMap_QuestButton", call_3_2, &WorldMap_QuestButton_construct_0x126a744);
            WorldMap_QuestButton_registerClass_0x126a784();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e500));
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
        // 0x126a858..0x126a9e0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x126a9e0 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126a9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_d11350(arg0);
        *(int64_t*)(arg0) = &vtable_WorldMap_QuestButton;
        *(__int128*)((char*)(arg0) + 0x1a0) = simd_insert_u64(std::bit_cast<double>(g_data_0x258e460), 1, g_data_0x258e488);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_QuestButton + 432)), 1, (&vtable_WorldMap_QuestButton + 480));
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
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
        // 0x126a9e0..0x126abbc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x126ac5c (164 bytes, 41 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto WorldMap_QuestButton_0x10_vfunc_0_0x126ac5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_WorldMap_QuestButton;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_QuestButton + 432)), 1, (&vtable_WorldMap_QuestButton + 480));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_1e8);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        double fv2_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv2_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x126ac5c..0x126ad00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x126ad00 (160 bytes, 40 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto WorldMap_QuestButton_0x18_vfunc_0_0x126ad00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_WorldMap_QuestButton;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_QuestButton + 432)), 1, (&vtable_WorldMap_QuestButton + 480));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1f8));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        double fv2_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv2_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x126ad00..0x126ada0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x126ae48 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto WorldMap_QuestButton_0x10_vfunc_1_0x126ae48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_QuestButton_vfunc_3_0x126ada0((this - 16));
        // 0x126ae48..0x126ae50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126ae50 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto WorldMap_QuestButton_0x18_vfunc_1_0x126ae50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_QuestButton_vfunc_3_0x126ada0((this - 24));
        // 0x126ae50..0x126ae58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b51c (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_126b62c(arg0, /* sret_x8= */ &local_40);
        auto call_0_2 = operator_new@plt(208);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a38));
        local_28 = 0;
        local_18 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_40);
        sub_5b5b84(&local_18, "!", 1);
        sub_153bc90(&local_8, 1);
        auto call_0_6 = sub_16b8dec(call_0_3, &local_30, &local_18, 1, 1, &local_8);
        auto call_0_7 = sub_1650ea0(call_0_2, call_0_6);
        *(int64_t*)((char*)(arg0) + 0x1f8) = call_0_2;
        x0 = (int64_t)(call_0_7);
        if (((local_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x126b51c..0x126b62c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x126b62c (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0;
        auto call_0_1 = sub_5beae8();
        sub_5d7904(g_data_0x258e4d8);
        auto call_0_3 = sub_1523624();
        sub_5d7904(g_data_0x258e460);
        auto call_0_5 = sub_1523624();
        auto call_0_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 + call_0_1));
        auto call_0_7 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_1 * -2.0f));
        sub_5d7904(g_data_0x258e4d8);
        auto call_0_9 = sub_152362c();
        d0 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_3))))), 1, ((int32_t)(call_0_9))))); // 0x126b6cc
        double fv0_10 = simd_pack_f32x2((simd_lane_f32(d0, 0) * ((int32_t)(0x3f19999a /* 0.6f */))), (simd_lane_f32(d0, 1) * ((int32_t)(0x3f19999a /* 0.6f */))));
        d0 = (double)(simd_fcvtzs_2s(fv0_10)); // 0x126b6e0
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_0_5))))) - fv0_10) + call_0_6)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(call_0_7))));
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        return call_0_9;
        // 0x126b62c..0x126b708: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b734 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto sub_126b734(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_3 = sub_d6e584();
        auto call_0_4 = sub_d78db4(call_0_3, &local_2c);
        if (((int32_t)(call_0_4)) != 0) {
            if (this->ptr_1f8 == 0) {
                sub_126b51c(this);
            }
            sub_126b62c(/* sret_x8= */ &local_18);
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258e4d8, /* sret_x8= */ &local_30);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_30, /* sret_x8= */ &local_8);
            auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x21 = (int64_t)(call_3_2);
            if (((call_3_5) & 1) == 0) {
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x21 = (int64_t)(call_5_1);
                    goto loc_126b7fc;
                }
            }
            x21 = 0;
            loc_126b7fc:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x21 != 0) {
                auto call_8_1 = sub_152282c();
                auto vcall_8_2 = x21->vfunc_4(call_8_1);
                x21 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_9_2 = sub_5d7904(g_data_0x258e4d8);
            sub_152365c(call_9_2, 0, /* sret_x8= */ &local_8);
            sub_1550598(arg1, x21, &local_18, &local_8);
            x0 = (int64_t)(this->ptr_1f8);
            if (x0 == 0) {
                sub_126b51c(this);
                x0 = (int64_t)(this->ptr_1f8);
            }
            x0->vfunc_37(arg1);
        }
        auto call_12_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x126b734..0x126b904: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0x126b904 (48 bytes, 12 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto WorldMap_QuestButton_0x10_vfunc_2_0x126b904(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIButtonWidget_vfunc_13_0xd115f0((this - 16));
        return sub_126b734((this - 16), arg1);
        // 0x126b904..0x126b934: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ecdfc (420 bytes, 105 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_12e95a0(arg0);
        *(int64_t*)(arg0) = &vtable_AdaptorQuestTabbedDialog;
        *(int64_t*)((char*)(arg0) + 0x1b8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorQuestTabbedDialog + 872)), 1, (&vtable_AdaptorQuestTabbedDialog + 960));
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1d8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(uint8_t*)((char*)(arg0) + 0x212) = 0;
        *(uint16_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        std::string sso_0 = "UI_Quests";
        sub_ce4224(sp);
        sso_0 = "UI_QuestButton";
        auto call_2_1 = sub_ce4224(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x12ecdfc..0x12ecfa0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x12ed1b0 (408 bytes, 102 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed8, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Quest_const);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ecc, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed34c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x998680, &local_8);
        x0 = (int64_t)((arg0 + 416));
        if (x0 != arg1) {
            auto call_1_1 = sub_644574(x0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x12ed1b0..0x12ed348: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ed348 (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12edab0(arg0);
        // 0x12ed348..0x12ed34c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ed34c (88 bytes, 22 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f8));
        if (x0 != 0) {
            *(uint8_t*)((char*)(arg0) + 0x212) = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) != 0) {
                sub_5bfbbc(x0, 0);
                auto call_2_2 = sub_8aeb28(*(int64_t*)((char*)(arg0) + 0x1f8));
                x0 = (int64_t)(call_2_2);
            } else {
                auto call_3_1 = sub_5c1a08(*(double*)((char*)(arg0) + 0x200), *(float*)((char*)(arg0) + 0x204));
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
            *(uint8_t*)((char*)(arg0) + 0x210) = 0;
        }
        return x0;
        // 0x12ed34c..0x12ed3a4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x12ed55c (988 bytes, 247 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x15 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x1a8) - *(int64_t*)((char*)(arg0) + 0x1a0))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x26 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(v0_1) > (uint64_t)(x26)) {
            local_8 = (int64_t)((&local_10 | 1));
            local_0 = (int64_t)(&vtable_ObjectTypeDirectory_QuestTabCategoryData);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574880));
            x27 = 0;
            if (x0 == 0) {
                loc_12ed5dc: // loop header
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(x28) + 0x880) = call_2_1;
                *(int64_t*)(call_2_1) = local_0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x0 = (int64_t)(call_2_1);
            }
            loc_12ed628:
            if (x27 >= ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) goto loc_12ed8b0;
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_QuestTabCategoryData;
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int64_t*)((char*)(x28) + 0x880) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                x0 = (int64_t)(call_6_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + (x27 << 3)));
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x22 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ed8e4;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    if (x21 != 0) goto loc_12ed75c;
                    goto loc_12ed76c;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_17_1);
                loc_12ed75c:
                memcpy@plt(x23, x22, x21);
                loc_12ed76c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto v20_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24)))) >> 1) : *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24))) + 0x8));
            x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(((uint64_t)(local_10) >> 1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(arg0) + 0x1a0) + (x26 * 24))));
            x15 = 24;
            if (x2 == v20_1) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)((x10 + (x26 * x15))) + 0x10) : (x11 + 1)));
                if ((((int32_t)x8) & 1) != 0) goto loc_12ed82c;
                if (x2 == 0) goto loc_12ed850;
                x9 = (int64_t)((-x9));
                x10 = (int64_t)(local_8);
                loc_12ed7e4: // loop header
                if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                    if (x9 != 0) goto loc_12ed7e4;
                    x21 = 1;
                    if ((((int32_t)x8) & 1) == 0) goto loc_12ed824;
                    loc_12ed80c: // loop header
                    operator_delete@plt(local_20);
                    if ((((int32_t)x21) & 1) == 0) goto loc_12ed614;
                    goto loc_12ed850;
                }
            }
            x21 = 0;
            if ((((int32_t)x8) & 1) != 0) goto loc_12ed80c;
            loc_12ed824:
            if ((((int32_t)x21) & 1) == 0) goto loc_12ed614;
            loc_12ed850:
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            goto loc_12ed614;
        }
        x20 = 0;
        loc_12ed8b0:
        return x20;
        loc_12ed614: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x880));
        x27 = (int64_t)((x27 + 1));
        if (x0 == 0) goto loc_12ed5dc;
        goto loc_12ed628;
        loc_12ed82c:
        if (x2 != 0) {
            auto call_33_1 = memcmp@plt();
            operator_delete@plt(x21);
            if (((int32_t)(((int32_t)(call_33_1)))) != 0) goto loc_12ed614;
            goto loc_12ed850;
        }
        operator_delete@plt(x21);
        goto loc_12ed850;
        loc_12ed8e4:
        throw_length_error_0x5ac64c(&local_10);
        // 0x12ed55c..0x12ed938: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 18 stack-frame save/restore/adjust; 54 basic blocks (4 unwind)
    }

    // helper @ 0x12edab0 (384 bytes, 96 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12edab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1a8) != *(int64_t*)((char*)(x0) + 0x1a0)) {
            x20 = 0;
            x21 = (int64_t)(g_data_0x25909c8);
            x22 = (int64_t)(g_data_0x2590980);
            x23 = (int64_t)("%d");
            x26 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_12ed55c(arg0, ((int32_t)x20));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto call_3_1 = sub_12edc30(x0, x0);
                    x24 = (int64_t)(((int32_t)(call_3_1)));
                } else {
                    x24 = 0;
                }
                sub_81cc84(arg0, x22, (((int32_t)x24) > 0));
                sub_14d5764(x23, ((int32_t)x24), /* sret_x8= */ &local_8);
                sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
                auto call_5_4 = sub_81c924(arg0, x21, &local_20);
                x0 = (int64_t)(call_5_4);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x1a8) - *(int64_t*)((char*)(arg0) + 0x1a0))) >> 3) * x26)) > (uint64_t)(x20));
        }
        return x0;
        // 0x12edab0..0x12edc30: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x12edc30 (1216 bytes, 304 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12edc30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_d6e584();
        sub_603560(&local_10, (arg1 + 56));
        sub_d77768(call_0_1, &local_10, /* sret_x8= */ &local_28);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x24 = (int64_t)(__tp_idr_el0());
        if (x19 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_10);
                goto loc_12edcc8;
            }
            x0 = (int64_t)(x19);
            loc_12edcc8:
            operator_delete@plt(x0);
        }
        if (x20 != x25) {
            x19 = 0;
            x26 = (int64_t)(&vtable_CheatManager);
            x27 = (int64_t)(&vtable_EventScheduleSystem);
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 2) {
                    x19 = (int64_t)((((int32_t)x19) + 1));
                } else {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 0) {
                        x24 = (int64_t)(x26);
                        x26 = (int64_t)(x27);
                        x28 = (int64_t)(x23);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto call_26_2 = sub_861ef0(x21);
                        x21 = (int64_t)(((int32_t)(call_26_2)));
                        s8 = (float)(0.0f);
                        if (((x21) & 1) != 0) {
                            x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
                            if (x27 == 0) {
                                auto call_28_1 = operator_new@plt(48);
                                *(int64_t*)(call_28_1) = x26;
                                *(int64_t*)((char*)(x22) + 0x890) = call_28_1;
                                RtWeakPtr_InitNull_0x14d90dc((call_28_1 + 0x8));
                                *(int64_t*)((char*)(call_28_1) + 0x10) = 0;
                                *(int64_t*)((char*)(call_28_1) + 0x18) = 0;
                                *(uint8_t*)((char*)(call_28_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
                                x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
                            }
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
                            auto call_33_2 = sub_695dfc(x27, x23);
                            s8 = (float)(((float)((int64_t)(call_33_2))));
                        }
                        bool cond_34 = (*(int64_t*)((char*)(x28) + 0xd0) != 0);
                        x23 = (int64_t)(x28);
                        int64_t prev_x26_34 = x26;
                        x26 = (int64_t)(x24);
                        x27 = (int64_t)(prev_x26_34);
                        x28 = 1;
                        if (!cond_34) {
                            auto call_35_1 = operator_new@plt(64);
                            *(int64_t*)((call_35_1 + 0x10)) = 0;
                            *(int64_t*)(call_35_1) = x26;
                            *(int64_t*)((char*)(call_35_1) + 0x8) = (call_35_1 + 0x10);
                            *(int64_t*)((call_35_1 + 0x28)) = 0;
                            *(int64_t*)((char*)(x23) + 0xd0) = call_35_1;
                            *(int64_t*)((char*)(call_35_1) + 0x30) = 0;
                            *(int32_t*)((char*)(call_35_1) + 0x38) = ((int32_t)x28);
                            *(int64_t*)((char*)(call_35_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_35_1) + 0x20) = (call_35_1 + 0x28);
                            *(uint8_t*)((char*)(call_35_1) + 0x3c) = 0;
                        }
                        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x12edf48
                        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((((int32_t)((s8 > 0.0f))) | (~((int32_t)x21))))) & 1)))));
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
            if (x20 != 0) goto loc_12edf84;
            goto loc_12edfb8;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_12edf84:
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                x0 = (int64_t)(local_28);
                goto loc_12edfb0;
            }
            x0 = (int64_t)(x20);
            loc_12edfb0:
            operator_delete@plt(x0);
        }
        loc_12edfb8:
        return ((int32_t)x19);
        // 0x12edc30..0x12ee0f0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 79 basic blocks (13 unwind)
    }

    // helper @ 0x12f1958 (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x12f1958..0x12f1974: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f1974 (312 bytes, 78 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f1974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + x25));
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12f1a88;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_12f1a28;
                goto loc_12f1a38;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_12f1a28:
            memcpy@plt(x22, x21, x20);
            loc_12f1a38:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_11_1 = ((auto(*)(...))(x25))(x19, sp);
        x0 = (int64_t)(vcall_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_12f1a88:
        throw_length_error_0x5ac64c(sp);
        // 0x12f1974..0x12f1aac: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1313ecc (4 bytes, 1 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1313ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1313ecc..0x1313ed0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1313ed8 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1313ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1313ed8..0x1313edc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x24b5780) ---
    //   [0] 0x126a6dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x126a850  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x126abbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x126ada0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x126b708  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x126b478  own implementation (rendered above); introduced by UIWidget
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
    //   [47] 0x126ae58  own implementation (rendered above); introduced by UIButtonWidget
    //   [48] 0x126b474  own implementation (rendered above); introduced by WorldMap_QuestButton
    //   [49] 0x126b364  own implementation (rendered above); introduced by WorldMap_QuestButton
};
