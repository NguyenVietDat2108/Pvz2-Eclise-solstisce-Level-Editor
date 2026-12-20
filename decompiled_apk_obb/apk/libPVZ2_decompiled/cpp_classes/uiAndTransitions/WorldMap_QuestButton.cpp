// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_QuestButton | VTable: 0x24b5780 (50 virtual slots) | type_info 0x24b5970
// C++ name: WorldMap_QuestButton
// Inheritance (RTTI primary bases): WorldMap_QuestButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24b5920 (offset_to_top -16, 4 slots): 0x126ac5c, 0x126ae48, 0x126b904, 0x5c2384
// Secondary vtable 0x24b5950 (offset_to_top -24, 3 slots): 0x126ad00, 0x126ae50, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_QuestButton : public UIButtonWidget {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e500) = call_1_1;
            auto call_1_2 = sub_d10f80();
            call_1_1->vfunc_8("WorldMap_QuestButton", call_1_2, g_data_0x126a744);
            sub_126a784();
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
    // helper @ 0x5daff8 (520 bytes, 130 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5daff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_5db16c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_5db0a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_5db0a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_5db0b0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5db10c;
            }
            x24 = (int64_t)(x23);
            loc_5db10c:
            *(int64_t*)(arg0) = x20;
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
        loc_5db16c:
        x19 = 0;
        goto loc_5db0b0;
        // 0x5daff8..0x5db200: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x68ce5c (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68ce5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca88) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("EpicQuest", call_1_2, g_data_0x68cf2c);
            sub_68cf6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
        }
        return x0;
        // 0x68ce5c..0x68cec4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x68e414 (252 bytes, 63 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1315400(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            sub_1314adc(arg0, /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((x19 + 192));
        goto loc_68e4b8;
        // 0x68e414..0x68e510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7da694 (228 bytes, 57 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_7da534(arg0);
        *(int64_t*)((char*)(call_0_1) + 0x138) = arg3;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8)));
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) + 1)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != x22) {
            do {
                if (*(int64_t*)(x22) == x0) goto loc_7da6f0;
                x22 = (int64_t)((x22 + 64));
            } while (x8 != x22);
        }
        x22 = (int64_t)(x8);
        loc_7da6f0:
        if (x8 != x22) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            x20 = (int64_t)((x22 + 16));
            if (x20 != x0) {
                if (x0 == 0) goto loc_7da724;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_7da720;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_7da720:
            auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_9_1);
            loc_7da724:
            *(int64_t*)((char*)(x22) + 0x30) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x8 != 0) {
                if (arg2 == x8) goto loc_7da74c;
                *(int64_t*)((char*)(x22) + 0x30) = x8;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                goto loc_7da764;
            }
            *(int64_t*)((char*)(x22) + 0x30) = 0;
        }
        loc_7da764:
        return x0;
        loc_7da74c:
        *(int64_t*)((char*)(x22) + 0x30) = x20;
        auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x20);
        x0 = (int64_t)(vcall_14_1);
        goto loc_7da764;
        // 0x7da694..0x7da778: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x8c2894 (272 bytes, 68 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0;
        int64_t local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x20 != x23) {
            auto v1_1 = &vtable_std_function_func_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_std_allocator_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_bool_MapEventItem_const;
            x19 = 0;
            x25 = (int64_t)(sp);
            do {
                auto call_2_1 = sub_8c80dc(x20, sp);
                x0 = (int64_t)(local_20);
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (x25 != x0) {
                    if (x0 == 0) goto loc_8c291c;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_8c2918;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_8c2918:
                ((auto(*)(...))(x8))(x0);
                loc_8c291c:
                x19 = (int64_t)((((int32_t)x21) + ((int32_t)x19)));
                x20 = (int64_t)((x20 + 40));
            } while (x23 != x20);
            goto loc_8c2934;
        }
        x19 = 0;
        loc_8c2934:
        return ((int32_t)x19);
        // 0x8c2894..0x8c29a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x8c538c (380 bytes, 95 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c538c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_141cb38(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)((((int32_t)(x19)) - 42)))) <= (uint64_t)(14)) {
            if ((((int32_t)x0) & 1) == 0) goto loc_8c54c4;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        auto call_4_2 = sub_1244e00(vcall_4_1, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(vcall_4_1);
        if (((x0) & 1) == 0) {
            auto vcall_5_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6cc);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_5_1));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
            if (x22 != x25) {
                x23 = (int64_t)(((int32_t)x19));
                do {
                    x22->vfunc_5(x23);
                    x22 = (int64_t)((x22 + 48));
                } while (x25 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_1244d54(x20, ((int32_t)x19));
            gettimeofday@plt(&local_8, 0);
            auto v11_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            auto call_11_4 = sub_1244d04(x20, ((local_8 * 1000) + ((uint64_t)(v11_3) >> 4)));
            x0 = (int64_t)(call_11_4);
        }
        loc_8c54c4:
        return x0;
        // 0x8c538c..0x8c5508: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x8c80dc (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c80dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        x20 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x24) {
            do {
                auto call_1_1 = sub_1429ba8();
                auto call_1_2 = sub_d9531c(call_1_1, *(uint8_t*)(arg0));
                x0 = (int64_t)(call_1_2);
                if (x0 != 0) {
                    auto call_2_1 = sub_d941d8(x0, *(uint16_t*)(x23));
                    x0 = (int64_t)(call_2_1);
                    if (x0 != 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                        if (x0 == 0) goto loc_8c8190;
                        auto vcall_4_1 = x0->vfunc_6(sp);
                        x20 = (int64_t)((((int32_t)x20) + ((int32_t)((((int32_t)(vcall_4_1)) & 1)))));
                    }
                }
                x23 = (int64_t)((x23 + 2));
            } while (x24 != x23);
        }
        return ((int32_t)x20);
        loc_8c8190:
        auto call_8_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_8_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x8c80dc..0x8c81c0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x947e94 (344 bytes, 86 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x959690 (1328 bytes, 332 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_959690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 512));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_959a18;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_959808;
            loc_9596f4: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_9598d4;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_9598d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0x1000;
            if (x9 != x8) goto loc_9597f0;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_959dc4(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_959a18;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_9596f4;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_9599b4;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_959b30;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_9599b8;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_959ad4;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_959830;
        }
        x0 = 0;
        loc_959830:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        operator_new@plt(0x1000);
        sub_959fdc(&local_10, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x8) {
            do {
                sub_95a1e0(&local_10, (x20 - 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_959a28:
        return x0;
        loc_9597f0:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_959bc0(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_959a28;
        loc_959808:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_959af0;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_9598e8;
        }
        x0 = 0;
        loc_9598e8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_959994;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_9599a4;
            }
            loc_959994: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_959994;
            loc_9599a4: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_959a00;
        }
        loc_9599fc:
        x24 = (int64_t)(x9);
        loc_959a00:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_959a18:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_959a28;
        loc_9598d4:
        x8 = (int64_t)(x21);
        loc_9598d8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_959a18;
        loc_9599b4:
        x0 = 0;
        loc_9599b8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_959a54;
            x12 = (int64_t)(x9);
            goto loc_959abc;
        }
        goto loc_9599fc;
        loc_959a54:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_959abc;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_9599a4;
        loc_959abc: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_959abc;
        goto loc_9599a4;
        loc_959ad4:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_959b08: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_959af0:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_959b08;
        loc_959b30:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_959b08;
        // 0x959690..0x959bc0: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0xce4224 (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_949798(*(int64_t*)(0x2593760), arg0);
        // 0xce4224..0xce4240: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd110fc (196 bytes, 49 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d110fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UIButtonWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd111c8, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd110fc..0xd111c0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0xd6fdd4 (508 bytes, 127 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0xd700b0 (452 bytes, 113 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0xd70278 (600 bytes, 150 instructions, role=helper_d1, classCallers=3)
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
            auto call_16_1 = sub_12ecb2c();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x0 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xd70278..0xd704d0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0xd77318 (432 bytes, 108 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0xd78bfc (440 bytes, 110 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0xd78db4 (704 bytes, 176 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = 0;
        x24 = -1;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x25) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x22 != 0) {
                    auto call_6_1 = sub_68ce5c();
                    auto vcall_6_2 = x22->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) == 0) goto loc_d78ffc;
                    }
                }
                if (((int32_t)x21) != 2) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 2) goto loc_d78fec;
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto v27_2 = ((((int32_t)x24) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)))) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) : ((int32_t)x24));
                    x21 = 1;
                    x24 = (int64_t)(v27_2);
                }
                loc_d78fec:
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
        }
        loc_d79004:
        *(int32_t*)(arg1) = ((int32_t)x24);
        return ((int32_t)x21);
        loc_d78ffc:
        x21 = 2;
        x24 = 0;
        goto loc_d79004;
        // 0xd78db4..0xd79074: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (8 unwind)
    }

    // helper @ 0xd7b6b8 (496 bytes, 124 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x10dc9b4 (748 bytes, 187 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dc9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIDialog;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIDialog + 808);
        sub_153bb8c((arg0 + 196));
        sub_153bb8c((arg0 + 212));
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((arg0 + 428)) = 0;
        *(int64_t*)((arg0 + 420)) = 0;
        *(int64_t*)((arg0 + 412)) = 0;
        *(int64_t*)((arg0 + 404)) = 0;
        *(int64_t*)((arg0 + 396)) = 0;
        *(int64_t*)((arg0 + 388)) = 0;
        sub_153bb8c((arg0 + 472));
        auto call_0_5 = sub_1674d14();
        *(__int128*)((arg0 + 488)) = *(__int128*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0));
        double fv0_6 = *(__int128*)((char*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0)) + 0x20);
        *(__int128*)((char*)((arg0 + 488)) + 0x20) = fv0_6;
        double fv0_7 = *(__int128*)((char*)(((((call_0_5) & 1) != 0) ? g_data_0x258aba0 : g_data_0x258abd0)) + 0x10);
        *(__int128*)((char*)((arg0 + 488)) + 0x10) = fv0_7;
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((arg0 + 488)));
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(call_0_8));
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1ec));
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(call_0_9));
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1f0));
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)(call_0_10));
        auto call_0_11 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1f8));
        *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(call_0_11));
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x1fc));
        *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)(call_0_12));
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x200));
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)(call_0_13));
        auto call_0_14 = sub_78dc64(*(int64_t*)(0x2575a08));
        sub_153bc90(&local_8, 1);
        *(int64_t*)((char*)(arg0) + 0x208) = call_0_14;
        *(__int128*)((arg0 + 212)) = *(__int128*)(&local_8);
        auto call_0_16 = sub_78dc64(*(int64_t*)(0x2575978));
        *(int64_t*)((char*)(arg0) + 0x210) = call_0_16;
        *(__int128*)((arg0 + 196)) = *(__int128*)(0x25758f8);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 1000;
        *(uint16_t*)((char*)(arg0) + 0x180) = 0;
        auto call_0_17 = sub_5d7904(g_data_0x258aa08);
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int32_t*)((char*)(arg0) + 0x17c) = ((int32_t)(*(int32_t*)((char*)(call_0_17) + 0x4c)));
        auto call_0_18 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(arg0) + 0x1b4) = ((int32_t)((((int32_t)(call_0_18)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x1fc))); // 0x10dcbac
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x200))); // 0x10dcbb0
        *(float*)((char*)(arg0) + 0x16c) = s0;
        *(float*)((char*)(arg0) + 0x168) = s1;
        *(int32_t*)((char*)(arg0) + 0x174) = 0;
        auto call_0_19 = operator_new@plt(216);
        sub_7da4ac(call_0_19);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_19;
        *(int32_t*)((char*)(call_0_19) + 0x60) = 2;
        auto vcall_0_21 = arg0->vfunc_11(call_0_19);
        x0 = (int64_t)(vcall_0_21);
        return x0;
        // 0x10dc9b4..0x10dcca0: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x10dcf14 (900 bytes, 225 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcf14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_40 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_a0 = 0, local_b0 = 0;
        auto call_0_1 = sub_5d7904(g_data_0x258a9b8);
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2e4c(arg2, /* sret_x8= */ &local_68);
        sub_7da40c(&local_80, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e8))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ec))), ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f4))), 0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        if ((((int32_t)x19) & (1ULL << 6)) != 0) {
            auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
            local_80 = (int64_t)(((int32_t)(call_3_1)));
        }
        if ((((int32_t)x19) & (1ULL << 1)) == 0) {
            if ((((int32_t)x19) & (1ULL << 3)) != 0) goto loc_10dd0b4;
            if ((((int32_t)x19) & (1ULL << 4)) != 0) goto loc_10dd158;
            if ((((int32_t)x19) & (1ULL << 5)) != 0) goto loc_10dd1e0;
            sub_637758(&local_40, g_data_0x258aa08, 3);
            sub_637758(&local_18, g_data_0x258aa30, 3);
            auto call_8_3 = sub_7db1b8(&local_80, &local_40, &local_18);
            x19 = (int64_t)(call_8_3);
            goto loc_10dd070;
        }
        sub_637758(&local_40, g_data_0x258a9b8, 3);
        sub_637758(&local_18, g_data_0x258a9e0, 3);
        auto call_9_3 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_9_3);
        loc_10dd070: // loop header
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        return x19;
        loc_10dd0b4:
        auto call_14_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_80 = (int64_t)(((int32_t)(call_14_1)));
        local_88 = 0;
        sub_5d7904(g_data_0x258aa80);
        auto call_14_3 = sub_152362c();
        local_84 = (int64_t)(((int32_t)(call_14_3)));
        sub_637758(&local_40, g_data_0x258aa80, 1);
        sub_637758(&local_18, g_data_0x258aaa8, 1);
        auto call_14_6 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_14_6);
        if (*(int64_t*)(&g_data_0x2569d98) == 0) {
            auto call_15_1 = operator_new@plt(88);
            sub_119fd68(call_15_1);
        }
        auto call_16_1 = sub_11a2c78();
        x0 = (int64_t)(call_16_1);
        if (((x0) & 1) == 0) goto loc_10dd070;
        sub_10dd748(x0, x19);
        goto loc_10dd070;
        loc_10dd158:
        auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_80 = (int64_t)(((int32_t)(call_18_1)));
        local_88 = 0;
        sub_5d7904(g_data_0x258aa80);
        auto call_18_3 = sub_152362c();
        local_84 = (int64_t)(((int32_t)(call_18_3)));
        sub_637758(&local_40, g_data_0x258aad0, 1);
        sub_637758(&local_18, g_data_0x258aaf8, 1);
        auto call_18_6 = sub_7db1b8(&local_80, &local_40, &local_18);
        auto call_18_7 = sub_d6e584();
        auto call_18_8 = sub_d78db4(call_18_7, &local_40);
        x0 = (int64_t)(call_18_8);
        x19 = (int64_t)(call_18_6);
        if (((int32_t)(x0)) == 0) goto loc_10dd070;
        sub_10dd748(x0, x19);
        goto loc_10dd070;
        loc_10dd1e0:
        sub_637758(&local_40, g_data_0x258aa58, 3);
        sub_637758(&local_18, g_data_0x258aa58, 3);
        auto call_20_3 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_20_3);
        goto loc_10dd070;
        // 0x10dcf14..0x10dd298: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 40 basic blocks (12 unwind)
    }

    // helper @ 0x10dd9c0 (164 bytes, 41 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 336));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x160)) = 0;
            *(int64_t*)((char*)(arg0) + 0x158) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x10dd9c0..0x10dda64: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1144714 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1144714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint16_t*)((char*)(arg0) + 0x11e);
        // 0x1144714..0x114471c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115ef94 (272 bytes, 68 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ef94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = memset@plt(arg0, 0, 120);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (x20 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_3_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x115ef94..0x115f0a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1244d04 (80 bytes, 20 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x118) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244d04..0x1244d54: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1244d54 (172 bytes, 43 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x268)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x260) = (x8 + 0x4);
        } else {
            sub_1254a20((x0 + 600), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1244d54..0x1244e00: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1244e00 (84 bytes, 21 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        sub_1244e54(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 != x9) {
            do {
                bool cond_1 = (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x19));
                x8 = (int64_t)((x8 + 0x4));
                if (cond_1) goto loc_1244e44;
            } while (x9 != x8);
        }
        x0 = 0;
        loc_1244e48:
        return x0;
        loc_1244e44:
        x0 = 1;
        goto loc_1244e48;
        // 0x1244e00..0x1244e54: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1244e54 (236 bytes, 59 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x260) == *(int64_t*)((char*)(x0) + 0x258)) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(x8)) != 0) {
                local_4 = 1;
                x10 = 1;
                x20 = (int64_t)((arg0 + 600));
                loc_1244ea4:
                if (x9 != *(int64_t*)((char*)(x19) + 0x268)) {
                    *(int32_t*)(x9) = ((int32_t)x10);
                    *(int64_t*)((char*)(x19) + 0x260) = (x9 + 0x4);
                } else {
                    sub_1254a20(x20, &local_4);
                    x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x250));
                }
                local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                x10 = (int64_t)((((int32_t)(local_4)) + 1));
                if (((int32_t)(local_4)) < ((uint8_t)(((int32_t)x8)))) goto loc_1244ea0;
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        loc_1244ea0: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x260));
        goto loc_1244ea4;
        // 0x1244e54..0x1244f40: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0x1245bf0 (252 bytes, 63 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x228) == *(int64_t*)((char*)(x0) + 0x220)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))) >= 1) {
                local_4 = 1;
                x20 = (int64_t)((arg0 + 544));
                do {
                    auto call_3_1 = sub_142ca90(&local_4);
                    if (((call_3_1) & 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x230)) {
                            *(int32_t*)(x8) = ((int32_t)(local_4));
                            *(int64_t*)((char*)(arg0) + 0x228) = (x8 + 0x4);
                        } else {
                            sub_1254b64(x20, &local_4);
                        }
                    }
                    local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                } while (((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x1245bf0..0x1245cec: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1254a20 (324 bytes, 81 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_1254b40;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254acc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254acc:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254ad8: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_1254b40:
        x23 = 0;
        goto loc_1254ad8;
        // 0x1254a20..0x1254b64: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1254b64 (324 bytes, 81 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_1254c84;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254c10;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254c10:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254c1c: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_1254c84:
        x23 = 0;
        goto loc_1254c1c;
        // 0x1254b64..0x1254ca8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x126a784 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126a784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_QuestButton";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x126a858, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x126a784..0x126a850: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x12e9348 (192 bytes, 48 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e9348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorTabbedInterface";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12e9410, 416, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12e9348..0x12e9408: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12e95a0 (348 bytes, 87 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e95a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorTabbedInterface + 872)), 1, (&vtable_AdaptorTabbedInterface + 960));
        *(int64_t*)(arg0) = &vtable_AdaptorTabbedInterface;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        memset@plt((arg0 + 272), 0, 96);
        auto call_0_4 = sub_5afa28((arg0 + 272), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x12e95a0..0x12e96fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12ecb2c (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590978));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590978) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590778));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x778) = call_2_1;
                auto call_2_2 = sub_81bcec();
                call_2_1->vfunc_8("AdaptorTabbedInterface", call_2_2, g_data_0x12e9308);
                sub_12e9348();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorQuestTabbedDialog", x2, g_data_0x12ecbe0);
            sub_12ecc20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590978));
        }
        return x0;
        // 0x12ecb2c..0x12ecbdc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ecc20 (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorQuestTabbedDialog") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorQuestTabbedDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12ecd08, 544, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12ecc20..0x12ecd00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12ecdfc (420 bytes, 105 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x12ed1b0 (408 bytes, 102 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x1315400 (376 bytes, 94 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 104));
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)((arg0 + 112));
        } else {
            auto call_2_1 = sub_d6f850();
            sub_d730c8(call_2_1, (arg0 + 16), /* sret_x8= */ &local_8);
            x20 = (int64_t)(call_2_3);
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
            sub_14d91c8((x20 + 104), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_5d8abc((x19 + 104));
        x0 = (int64_t)(call_11_2);
        return (((int32_t)x0) & 1);
        // 0x1315400..0x1315578: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x142ca90 (88 bytes, 22 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x9 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(13)) {
            x8 = 1;
            if ((((int32_t)((1 << (((int32_t)x9) & 31)))) & 7664) != 0) {
                return (((int32_t)x8) & 1);
            }
            if (((int32_t)x9) == 13) {
                auto call_4_1 = sub_6904a4();
                return (((int32_t)((((int32_t)(call_4_1)) ^ 1))) & 1);
            }
        }
        return (0 & 1);
        // 0x142ca90..0x142cae8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1688880 (464 bytes, 116 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        if (*(int64_t*)(arg0) == 0) {
            __android_log_print@plt(6, "EZJNI", "Calling uninitialized static method!");
        }
        local_0 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4438));
        x24 = 0x25a4438;
        if (x0 == 0) {
            __android_log_print@plt(6, "EZJNI", "No JavaVM pointer set. Did you call EZJNI::Init?");
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 == 0) goto loc_16889fc;
        }
        auto vcall_4_1 = x0->vfunc_6(sp, *(int32_t*)(0x2555568));
        x22 = (int64_t)(((int32_t)(vcall_4_1)));
        if (((int32_t)(x22)) != 0) {
            __android_log_print@plt(6, "EZJNI", "Failed to get an environment from the VM. Error: %d", ((int32_t)x22));
            if (((int32_t)x22) != -2) goto loc_16889fc;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_4(sp, 0);
            pthread_setspecific@plt(((int32_t)(*(int32_t*)(0x255556c))), local_0);
            x22 = (int64_t)(((int32_t)(vcall_6_1)));
            if (((int32_t)(x22)) != 0) goto loc_16889fc;
        }
        sub_14b7278(x22, arg1, *(int64_t*)(arg0), arg2);
        auto vcall_7_2 = x22->vfunc_228();
        x0 = (int64_t)(vcall_7_2);
        if ((((int32_t)(x0)) & 255) != 0) {
            x22->vfunc_16();
            auto vcall_8_2 = x22->vfunc_17();
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        loc_16889fc:
        abort@plt();
        // 0x1688880..0x1688a50: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x16b8dec (260 bytes, 65 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(__int128*)((char*)(call_0_1) + 0x28) = *(__int128*)(arg1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((call_0_1 + 64));
        x25 = (int64_t)((call_0_1 + 0x10));
        if ((x19 + 0x10) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x25, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x3c) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg5);
        *(int32_t*)((char*)(x19) + 0x5c) = 3;
        return x19;
        // 0x16b8dec..0x16b8ef0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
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
