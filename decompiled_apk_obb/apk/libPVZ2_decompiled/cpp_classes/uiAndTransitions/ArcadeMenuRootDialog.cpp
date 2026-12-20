// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadeMenuRootDialog | VTable: 0x24324e0 (103 virtual slots) | type_info 0x24328a0
// C++ name: ArcadeMenuRootDialog
// Inheritance (RTTI primary bases): ArcadeMenuRootDialog -> ArcadeMenuDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2432828 (offset_to_top -184, 9 slots): 0xda4818, 0xda484c, 0xda4cc0, 0x5afa04, 0xda4cd4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2432880 (offset_to_top -192, 4 slots): 0xda4820, 0xda4874, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadeMenuRootDialog : public ArcadeMenuDialog {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0xda4250 (104 bytes, 26 instructions)
    // strings: ["ArcadeMenuRootDialog"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585480));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585480) = call_1_1;
            auto call_1_2 = sub_11653a4();
            call_1_1->vfunc_8("ArcadeMenuRootDialog", call_1_2, g_data_0xda42b8);
            sub_da42f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585480));
        }
        return x0;
        // 0xda4250..0xda42b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xda43c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xda43c4..0xda43cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xda465c (444 bytes, 111 instructions) - deleting destructor (calls operator delete)
    // strings: ["MiniGameListInnerScrollArea","ArcadeChomperZombie"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeMenuRootDialog + 856)), 1, (&vtable_ArcadeMenuRootDialog + 944));
        this->vtable = &vtable_ArcadeMenuRootDialog;
        this->u8_b8 = fv0_1;
        local_0 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("MiniGameListInnerScrollArea") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("MiniGameListInnerScrollArea");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21->vfunc_16(1, 0);
        if (this->ptr_138 != 0) {
            std::string sso_0 = "ArcadeChomperZombie";
            auto call_3_1 = sub_125bf1c(x20, sp);
            x20 = (int64_t)(call_3_1);
            x20->vfunc_16(0, 0);
            x0 = (int64_t)(this->ptr_138);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_138 = 0;
            }
        }
        OwnedResourceManager_vfunc_0_0x134678c((this + 280));
        auto call_7_2 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0xda465c..0xda4818: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xda4828 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ArcadeMenuRootDialog_vfunc_2_0xda465c(this);
        return operator_delete@plt(this);
        // 0xda4828..0xda484c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xda489c (520 bytes, 130 instructions)
    // strings: ["MiniGameListInnerScrollArea"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        auto call_0_1 = HotUIAdaptor_vfunc_33_0x81c60c(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (x19->ptr_140 == 0) {
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_1_1) + 0xb) = *(__int128*)((char*)("MiniGameListInnerScrollArea") + 0xb);
            *(__int128*)(call_1_1) = *(__int128*)("MiniGameListInnerScrollArea");
            *(uint8_t*)((char*)(call_1_1) + 0x1b) = 0;
            auto call_1_2 = sub_125bf1c(this->ptr_e8, sp);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            if (x19 != 0) {
                auto call_4_1 = sub_73d9e0();
                auto vcall_4_2 = x19->vfunc_4(call_4_1);
                x0 = (int64_t)(vcall_4_2);
                x24 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x19 : 0));
            } else {
                x24 = 0;
            }
            x21 = (int64_t)((x24 + 8));
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if (x21 == x22) goto loc_da4a74;
            auto v7_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2599998)) + 0x720))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2599998)) + 0x718))));
            x23 = 0;
            x25 = 0x2599998;
            x26 = (int64_t)(v7_1);
            x27 = 0x25a4618;
            do {
                auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x10)))->vfunc_26(/* sret_x8= */ sp);
                x0 = (int64_t)(vcall_8_1);
                x8 = (int64_t)(*(int64_t*)(x25));
                x9 = (int64_t)(local_0);
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x714));
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (((int32_t)(x9)) >= ((int32_t)(*(int32_t*)((char*)(x8) + 0x714)))) {
                    if (((int32_t)x9) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x71c))) + ((int32_t)x10))))) {
                        x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x718));
                        x28 = (int64_t)(local_4);
                        if (((int32_t)(x28)) >= ((int32_t)(x9))) {
                            if (((int32_t)x28) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x720))) + ((int32_t)x9))))) {
                                auto call_12_1 = sub_6d0e74(*(int64_t*)(x27), 375);
                                x0 = (int64_t)(call_12_1);
                                if (((int32_t)x28) >= ((int32_t)(x0))) {
                                    x23 = (int64_t)(((((int32_t)(local_4)) < ((int32_t)x26)) ? x19 : x23));
                                    x26 = (int64_t)(((((int32_t)(local_4)) < ((int32_t)x26)) ? ((int32_t)(local_4)) : ((int32_t)x26)));
                                }
                            }
                        }
                    }
                }
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            } while (x21 != x22);
            x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if (x21 != x22) {
                loc_da4a28: // loop header
                auto call_16_1 = sub_6861f4(*(int64_t*)((char*)(x22) + 0x10), (x23 == *(int64_t*)((char*)(x22) + 0x10)));
                x0 = (int64_t)(call_16_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x21 != x22) goto loc_da4a28;
            }
        }
        loc_da4a44: // loop header
        return x0;
        loc_da4a74:
        x23 = 0;
        if (x21 != x22) goto loc_da4a28;
        goto loc_da4a44;
        // 0xda489c..0xda4aa4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[41] @ 0xda4c98 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* ArcadeMenuRootDialog::vfunc_94 */;
        return 1;
        // 0xda4c98..0xda4cbc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xda4cbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xda4cbc..0xda4cc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xda4cc4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_c90504(*(int64_t*)((char*)(x0) + 0x110));
        // 0xda4cc4..0xda4cd4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xda4ce4 (1356 bytes, 339 instructions)
    // strings: ["$DIALOG_TITLE","Mini-Games!","$GRAND_TOTAL","GRAND TOTAL","$HIGH_SCORE","TROPHIES","$GRAND_TOTAL_NUMBER","ArcadeMenuRootDialog"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        local_40 = 0;
        local_48 = (int64_t)(((char*)(&local_48) + 8));
        local_30 = 0;
        local_38 = 0;
        local_30 = 26;
        local_50 = 0;
        local_58 = 0;
        std::string sso_30 = "$DIALOG_TITLE";
        auto call_0_1 = sub_5dc6b8(&local_48, &local_18, &sso_30);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_30 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        sub_5afa28((x20 + 56), "Mini-Games!", 11);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "$GRAND_TOTAL";
        auto call_7_1 = sub_5dc6b8(&local_48, &local_18, &sso_30);
        x20 = (int64_t)(*(int64_t*)(call_7_1));
        x21 = (int64_t)(call_7_1);
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(80);
            local_30 = 0;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x48) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        sub_5afa28((x20 + 56), "GRAND TOTAL", 11);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "$HIGH_SCORE";
        auto call_14_1 = sub_5dc6b8(&local_48, &local_18, &sso_30);
        x20 = (int64_t)(*(int64_t*)(call_14_1));
        x21 = (int64_t)(call_14_1);
        if (x20 == 0) {
            auto call_15_1 = operator_new@plt(80);
            local_30 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_40;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_18;
            *(int64_t*)(x21) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        sub_5afa28((x20 + 56), "TROPHIES", 8);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14d2960(42, /* sret_x8= */ &local_18);
        sub_14cfd64(&local_18, /* sret_x8= */ &local_30);
        std::string sso_0 = "$GRAND_TOTAL_NUMBER";
        auto call_21_3 = sub_5dc6b8(&local_48, &local_60, sp);
        x20 = (int64_t)(*(int64_t*)(call_21_3));
        x21 = (int64_t)(call_21_3);
        if (x20 == 0) {
            auto call_22_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x48) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_60;
            *(int64_t*)(x21) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_48));
            x20 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_48 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_50);
            local_58 = (int64_t)((local_58 + 1));
        }
        x21 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
            *(int64_t*)((char*)(x20) + 0x40) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_40;
        *(__int128*)(x21) = *(__int128*)(&local_30);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_35_1 = operator_new@plt(40);
            sub_d1b8a0(call_35_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        sso_30 = "ArcadeMenuRootDialog";
        auto call_36_1 = sub_d1c45c(x0, &sso_30, &local_48);
        x20 = (int64_t)(call_36_1);
        sub_81c5cc(this, x20);
        auto call_38_2 = sub_5afb78(&local_48, local_50);
        x0 = (int64_t)(call_38_2);
        return x0;
        // 0xda4ce4..0xda5230: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 59 basic blocks (8 unwind)
    }

    // vtable[99] @ 0xda5230 (1636 bytes, 409 instructions)
    // strings: ["ArcadeMenuRootDialog","CloseButton","ArcadeChomperZombie","POPANIM_UI_GAME_ROOM_GAME_ROOM_CHOMPER_ZOMBIE","animation","MiniGameListInnerScrollArea"," ;\\","\\ph"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_90 = 0, local_98 = 0, local_a4 = 0;
        std::string sso_30 = "ArcadeMenuRootDialog";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_30);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_1);
        auto call_2_1 = sub_ce4e00();
        sub_1555b3c(call_2_1, x21);
        sso_30 = "CloseButton";
        sub_81ccc0(this, &sso_30, 0, 0, 0);
        sso_30 = "ArcadeChomperZombie";
        auto call_4_1 = sub_125bf1c(x20, &sso_30);
        x21 = (int64_t)(call_4_1);
        operator_new@plt(240);
        local_90 = 0;
        local_98 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x1d) = *(__int128*)((char*)("POPANIM_UI_GAME_ROOM_GAME_ROOM_CHOMPER_ZOMBIE") + 0x1d);
        *(__int128*)(call_6_2) = *(__int128*)("POPANIM_UI_GAME_ROOM_GAME_ROOM_CHOMPER_ZOMBIE");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_GAME_ROOM_GAME_ROOM_CHOMPER_ZOMBIE") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x2d) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_28);
        x23 = (int64_t)(call_6_4);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
        auto call_10_2 = sub_9d8dac();
        auto call_10_3 = sub_9da144(x23, call_10_2);
        sub_a288b0(x22, &local_90, call_10_3);
        this->ptr_138 = x22;
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x21->vfunc_8(/* sret_x8= */ &local_18);
        *(uint8_t*)((char*)(this->ptr_138) + 0x65) = 0;
        ((RtObject*)(this->ptr_138))->vfunc_53(&local_18);
        auto call_12_3 = sub_a28e6c(this->ptr_138, 0);
        sub_14cd32c(&local_90);
        sub_14cd340(&local_90);
        auto call_12_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xffffff83);
        auto call_12_7 = sub_6d0e74(*(int64_t*)(0x25a4618), -568);
        *(float*)(&local_98) = (*(float*)(&local_98) + ((float)((int32_t)(((int32_t)(call_12_6))))));
        *(float*)(&local_a4) = (*(float*)(&local_a4) + ((float)((int32_t)(((int32_t)(call_12_7))))));
        sub_9dcc44(call_12_3, &local_90, (*(float*)(&local_a4) + ((float)((int32_t)(((int32_t)(call_12_7)))))), ((float)((int32_t)(((int32_t)(call_12_7))))));
        sub_9e08ec(call_12_3, 0);
        local_30 = 0;
        local_38 = 0;
        local_30 = 18;
        local_40 = 0;
        sso_30 = "animation";
        local_60 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_12_3, &sso_30, 0, &local_60);
        x21->vfunc_11(this->ptr_138);
        auto call_14_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_2) + 0xb) = *(__int128*)((char*)("MiniGameListInnerScrollArea") + 0xb);
        *(__int128*)(call_14_2) = *(__int128*)("MiniGameListInnerScrollArea");
        *(uint8_t*)((char*)(call_14_2) + 0x1b) = 0;
        auto call_14_3 = sub_125bf1c(x20, &local_30);
        x20 = (int64_t)(call_14_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (x20 != 0) {
            auto call_17_1 = sub_73d9e0();
            auto vcall_17_2 = x20->vfunc_4(call_17_1);
            x20 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x20 : 0));
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_19_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_19_1;
            *(int32_t*)((char*)(call_19_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_19_1) + 0x88) = 0;
            *(int64_t*)(call_19_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_19_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_19_1 + 0x80)) = 0;
            memset@plt((call_19_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_19_1) + 0x78) = (call_19_1 + 0x80);
            *(int64_t*)((call_19_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_19_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_19_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x90) = (call_19_1 + 0x98);
            *(int32_t*)((char*)(call_19_1) + 0xa8) = 141;
            x21 = (int64_t)(call_19_1);
        }
        sub_da5894(x21, 101, /* sret_x8= */ &local_10);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
        if (x21 != x23) {
            x25 = 1;
            x26 = (int64_t)(g_data_0xda4aa4);
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x60))) != 0) {
                    *(__int128*)(&local_38) = simd_insert_u64(0.0, 0, x26);
                    auto call_27_1 = operator_new@plt(0x1f8);
                    sub_6853f0(call_27_1, x21, &local_30);
                    x20->vfunc_11(call_27_1);
                    call_27_1->vfunc_52(*(int32_t*)((char*)(call_27_1) + 0x44), *(int32_t*)((char*)(call_27_1) + 0x48), *(int32_t*)((char*)(x20) + 0x4c), *(int32_t*)((char*)(call_27_1) + 0x50));
                    *(uint8_t*)((char*)(call_27_1) + 0x65) = 0;
                }
                x21 = (int64_t)((x21 + 208));
            } while (x23 != x21);
        }
        auto call_29_1 = sub_8bc140(x20);
        x0 = (int64_t)(call_29_1);
        return x0;
        // 0xda5230..0xda5894: 409 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 51 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5aca5c (640 bytes, 160 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5aca5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_5accb8;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_5acb08;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_5acb08:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_5acb10: // loop header
            *(__int128*)((x0 + (x23 << 4))) = *(__int128*)(arg1);
            x8 = (int64_t)((x0 + (x24 << 4)));
            x9 = (int64_t)(((x0 + (x23 << 4)) + 0x10));
            x10 = (int64_t)((x0 + (x23 << 4)));
            x14 = (int64_t)((x22 - x20));
            if (x14 != 0) {
                x11 = (int64_t)(((x22 - 16) - x20));
                x12 = (int64_t)(((uint64_t)(((x22 - 16) - x20)) >> 4));
                x13 = (int64_t)((((uint64_t)(((x22 - 16) - x20)) >> 4) + 1));
                if ((uint64_t)((((uint64_t)(x11) >> 4) + 1)) >= (uint64_t)(4)) goto loc_5acba8;
                loc_5acb44: // loop header
                x14 = (int64_t)(x10);
                loc_5acb48: // loop header
                x12 = (int64_t)((x14 - 16));
                do {
                    *(__int128*)(x12) = *(__int128*)((x22 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x20 != x22);
                loc_5acb5c: // loop header
                x10 = (int64_t)((x10 + ((~x11) & 0xfffffffffffffff0)));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5acba8:
        auto v16_1 = ((uint64_t)((x22 + ((((uint64_t)((x14 - 16)) >> 4) << 4) ^ 0xfffffffffffffff0))) < (uint64_t)(((x0 + (x23 << 4)) - 12)));
        auto v16_2 = (((int32_t)(((uint64_t)((x22 - 12)) > (uint64_t)((x0 + (((x23 - 1) - ((uint64_t)((x14 - 16)) >> 4)) << 4)))))) & ((int32_t)(v16_1)));
        x1 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((x14 - 16)) >> 4) << 4)) - 12)) < (uint64_t)(((x0 + (x23 << 4)) - 8))));
        int64_t prev_x14_16 = x14;
        x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - ((uint64_t)((x14 - 16)) >> 4)) << 4)) - 4)) < (uint64_t)(x22)));
        x15 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 8))));
        x16 = (int64_t)(((uint64_t)((x22 - 8)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 12))));
        x17 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 8)) < (uint64_t)(((x0 + (x23 << 4)) - 4))));
        x18 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 4)) < (uint64_t)(x10)));
        if (((v16_2) & 1) != 0) goto loc_5acb44;
        if ((((int32_t)((((int32_t)x16) & ((int32_t)x1)))) & 1) != 0) goto loc_5acb44;
        if ((((int32_t)((((int32_t)x15) & ((int32_t)x17)))) & 1) != 0) goto loc_5acb44;
        bool cond_19 = ((((int32_t)((((int32_t)x14) & ((int32_t)x18)))) & 1) != 0);
        x14 = (int64_t)(x10);
        if (cond_19) goto loc_5acb48;
        int64_t prev_x12_20 = x12;
        x12 = (int64_t)(((x0 + (x23 << 4)) - 64));
        int64_t prev_x13_20 = x13;
        x13 = (int64_t)((x13 - (x13 & 3)));
        x14 = (int64_t)((x10 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        x15 = (int64_t)((prev_x13_20 & 3));
        x16 = (int64_t)((x22 - 64));
        x22 = (int64_t)((x22 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        do {
            *(__int128*)((char*)(x12) + 0x20) = *(__int128*)((char*)(x16) + 0x20);
            *(__int128*)((char*)(x12) + 0x30) = *(__int128*)((char*)(x16) + 0x30);
            *(__int128*)(x12) = *(__int128*)(x16);
            *(__int128*)((char*)(x12) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
            x12 = (int64_t)((x12 - 0x40));
            x13 = (int64_t)((x13 - 4));
            x16 = (int64_t)((x16 - 64));
        } while (x13 != 0);
        if (x15 != 0) goto loc_5acb48;
        goto loc_5acb5c;
        loc_5accb8:
        x0 = 0;
        goto loc_5acb10;
        // 0x5aca5c..0x5accdc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x6853f0 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6853f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14cbe14(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeModeWidget + 784)), 1, &vtable_OwnedResourceManager);
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_ArcadeModeWidget;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_68561c((arg0 + 224), arg1);
        *(int64_t*)((char*)(arg0) + 0x1b0) = &vtable_Sexy_DelegateBase;
        *(__int128*)((arg0 + 452)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((arg0 + 440)) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x1b0) = &vtable_Sexy_Delegate2_ArcadePropertySheetHelpers_ArcadeMode_ArcadeModeWidget;
        *(int64_t*)((char*)(arg0) + 0x1d8) = *(int64_t*)((char*)(arg2) + 0x28);
        auto call_0_4 = sub_685a6c(arg1);
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = call_0_4;
        std::string sso_0 = "UI_DangerRoom";
        sub_1346874((arg0 + 192), sp);
        auto call_2_1 = sub_685b8c(arg0);
        *(int64_t*)((char*)(arg0) + 0x1e8) = call_2_1;
        arg0->vfunc_11(call_2_1);
        auto call_2_3 = sub_685da8();
        *(int64_t*)((char*)(arg0) + 0x1f0) = call_2_3;
        *(uint8_t*)((char*)(call_2_3) + 0x65) = 0;
        call_2_3->vfunc_44(0);
        sub_685f3c(arg0);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1f0));
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_685a6c(arg1);
        auto call_2_9 = sub_152362c();
        auto vcall_2_10 = arg0->vfunc_52(0, 0, ((int32_t)(((int32_t)(call_2_7)))), ((int32_t)(call_2_9)));
        x0 = (int64_t)(vcall_2_10);
        return x0;
        // 0x6853f0..0x68561c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x68561c (1104 bytes, 276 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68561c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_685944;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_6856b4;
                goto loc_6856c4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_6856b4:
            memcpy@plt(x23, x22, x20);
            loc_6856c4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68594c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_685740;
                goto loc_685750;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_685740:
            memcpy@plt(x24, x23, x22);
            loc_685750:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_685954;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_6857cc;
                goto loc_6857dc;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_6857cc:
            memcpy@plt(x25, x24, x23);
            loc_6857dc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_68595c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_685858;
                goto loc_685868;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_685858:
            memcpy@plt(x26, x25, x24);
            loc_685868:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
        sub_6865a8((arg0 + 104), (arg1 + 104));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x25 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_685964;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_685904;
                goto loc_685914;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x26;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_42_1);
            loc_685904:
            memcpy@plt(x28, x27, x26);
            loc_685914:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        auto call_45_1 = sub_686718((arg0 + 184), (arg1 + 184));
        return call_45_1;
        loc_685944:
        throw_length_error_0x5ac64c(arg0);
        loc_68594c:
        throw_length_error_0x5ac64c(x20);
        loc_685954:
        throw_length_error_0x5ac64c(x22);
        loc_68595c:
        throw_length_error_0x5ac64c(x23);
        loc_685964:
        throw_length_error_0x5ac64c(x25);
        // 0x68561c..0x685a6c: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 75 basic blocks (6 unwind)
    }

    // helper @ 0x685a6c (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_685a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5b5dd8((arg0 + 72), *(int32_t*)(0x2574508), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x685a6c..0x685b8c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x685b8c (540 bytes, 135 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_685b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_30 = 0, local_40 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, 0, (arg0 + 184), &local_30, &local_8, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x19->vfunc_8(/* sret_x8= */ &local_68);
        auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 35);
        auto call_2_3 = sub_1523624(*(int64_t*)((char*)(arg0) + 0x1e0));
        auto v2_4 = (((int32_t)((((int32_t)(call_2_2)) + ((int32_t)(local_68))))) - ((int32_t)(((int32_t)(((((int32_t)(call_2_3)) >= 0) ? ((int32_t)(call_2_3)) : (((int32_t)(call_2_3)) + 1))))) >> 1));
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xffffffe7);
        auto call_2_6 = sub_1523624(*(int64_t*)((char*)(arg0) + 0x1e0));
        auto call_2_7 = sub_152362c(*(int64_t*)((char*)(arg0) + 0x1e0));
        local_58 = (int64_t)(((int32_t)(v2_4)));
        sub_63773c(&local_30, *(int64_t*)((char*)(arg0) + 0x1e0), 1);
        sub_12ba664(x19, &local_30, &local_58);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x2f8));
        if (*(int64_t*)(0x2575b08) != 0) {
            sub_78dc64();
        } else {
        }
        ((auto(*)(...))(x20))(x19);
        *(uint8_t*)((char*)(x19) + 0x65) = 0;
        sub_12ba800(x19, "Play_UI_Menu_Button_Profile_Play_Press", "Play_UI_Menu_Button_Profile_Play_Release");
        sub_637758(&local_30, g_data_0x256c890, 3);
        sub_637758(&local_8, g_data_0x256c8b8, 3);
        sub_12ba628(x19, &local_30, &local_8);
        return x19;
        // 0x685b8c..0x685da8: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x685da8 (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_685da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        operator_new@plt(240);
        local_20 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x1f) = *(__int128*)((char*)("POPANIM_UI_GAME_ROOM_GAME_ROOM_BONKCHOY_CHOOSER") + 0x1f);
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_UI_GAME_ROOM_GAME_ROOM_BONKCHOY_CHOOSER");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_UI_GAME_ROOM_GAME_ROOM_BONKCHOY_CHOOSER") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x2f) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x20 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_4_2 = sub_9d8dac();
        auto call_4_3 = sub_9da144(x20, call_4_2);
        sub_a288b0(x19, &local_20, call_4_3);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x685da8..0x685f3c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0x685f3c (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_685f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x1f0), 0);
        sub_9dbcc4();
        auto call_0_3 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x1f0), 0);
        local_0 = 0;
        local_0 = 18;
        std::string sso_0 = "animation";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_4 = sub_9dbedc(call_0_3, sp, 0, &local_18);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x685f3c..0x686018: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x686018 (268 bytes, 67 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    sub_686f14((x20 - 200));
                    x20 = (int64_t)((x20 - 200));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_686060;
            }
            x0 = (int64_t)(x21);
            loc_686060:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_6860c0;
            loc_686078: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_6860d0;
            loc_686080: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_6860e0;
            loc_686088: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_6860f0;
            loc_686090: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_686100;
            loc_686098: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_686110;
            loc_6860a0: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_686078;
        loc_6860c0:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_686080;
        loc_6860d0:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_686088;
        loc_6860e0:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_686090;
        loc_6860f0:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_686098;
        loc_686100:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_6860a0;
        loc_686110:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x686018..0x686124: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x6861f4 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6861f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f0)))->vfunc_44((((int32_t)(arg1)) & 1));
        // 0x6861f4..0x686208: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6865a8 (368 bytes, 92 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6865a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6866ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_686634;
                goto loc_686644;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_686634:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_686644:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6866f4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_6866bc;
                goto loc_6866cc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_6866bc:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_6866cc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        return x0;
        loc_6866ec:
        throw_length_error_0x5ac64c(arg0);
        loc_6866f4:
        throw_length_error_0x5ac64c(x21);
        // 0x6865a8..0x686718: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x686718 (256 bytes, 64 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x8f5c28f5c28f5c29));
            if ((uint64_t)(x21) >= (uint64_t)(0x147ae147ae147af)) goto loc_6867c4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 200));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_686818(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                    x21 = (int64_t)((x21 + 200));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_6867c4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x686718..0x686818: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x73d9e0 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73d9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f330));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f330) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIVerticalList", call_1_2, g_data_0x73dab0);
            sub_73db2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f330));
        }
        return x0;
        // 0x73d9e0..0x73da48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x73db2c (196 bytes, 49 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73db2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIVerticalList";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x73dbf8, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x73db2c..0x73dbf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7be1f4 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7be1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_7be314;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7be2a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7be2a0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7be2ac: // loop header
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
        loc_7be314:
        x23 = 0;
        goto loc_7be2ac;
        // 0x7be1f4..0x7be338: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8bc140 (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bc140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_98();
        // 0x8bc140..0x8bc14c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcc4 (12 bytes, 3 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9dbcc4..0x9dbcd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa288b0 (348 bytes, 87 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a288b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_PopAnimRigWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(float*)((char*)(arg0) + 0xe8) = 1.0f;
        *(float*)((char*)(arg0) + 0xec) = 1.0f;
        Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        auto vcall_0_3 = arg0->vfunc_53(arg1);
        x0 = (int64_t)(vcall_0_3);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)((arg0 + 0xd0));
        if (arg2 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
                *(int64_t*)(x8) = arg2;
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            } else {
                sub_7be1f4(arg0, &local_10);
            }
            local_0 = 0;
            auto vcall_4_1 = local_10->vfunc_16(sp);
            x0 = (int64_t)(vcall_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xe0)) {
                *(__int128*)(x8) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg0) + 0xd8) = (x8 + 0x10);
            } else {
                auto call_6_1 = sub_5aca5c(arg0, sp);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xa288b0..0xa28a0c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa28e6c (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3));
        // 0xa28e6c..0xa28e78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc90504 (216 bytes, 54 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c90504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xe0) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0xd8)) >> 6) & 0x3fffffffffffff8));
            sub_81c54c(*(int64_t*)((char*)(v1_1) + ((*(int64_t*)((char*)(arg0) + 0xd8) & 0x1ff) << 3)));
            *(int64_t*)((char*)(arg0) + 0xd8) = (*(int64_t*)((char*)(arg0) + 0xd8) + 1);
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) - 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd8) + 1));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - 1));
            if ((uint64_t)(x9) >= (uint64_t)(1024)) {
                operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
                *(int64_t*)((char*)(arg0) + 0xd8) = (*(int64_t*)((char*)(arg0) + 0xd8) - 512);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd8) - 512));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            }
            if (x10 == 0) goto loc_c905b0;
            auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (((uint64_t)(x9) >> 6) & 0x3fffffffffffff8))) + ((x9 & 0x1ff) << 3));
            v4_1->vfunc_44(1);
            goto loc_c905b8;
        }
        return x0;
        loc_c905b0:
        sub_c905dc(arg0);
        loc_c905b8:
        return arg0->vfunc_18((*(int64_t*)((char*)(arg0) + 0xe0) == 0));
        // 0xc90504..0xc905dc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc905dc (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c905dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_cabc68(*(int64_t*)(0x2574520));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = 0x2574520;
        if (((int32_t)(x0)) == 11) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a0d0));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x19) + 0xd0) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
                x0 = (int64_t)(call_2_1);
            }
            return sub_6a8c10(x0, 8);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xea))) == 0) goto loc_c90684;
        }
        return x0;
        loc_c90684:
        return sub_cadbf0(*(int64_t*)(x20), 0, 0);
        // 0xc905dc..0xc9069c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xcadbf0 (296 bytes, 74 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12c4));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 17)))) <= (uint64_t)(1)) {
            *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12d0)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12d0));
        }
        if (((int32_t)x8) != 11) {
            if (((int32_t)x8) != -1) goto loc_cadcb0;
        }
        auto call_4_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1be7900: i32x4={65, 0, 61, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x2d) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x2d);
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x10);
        *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x20);
        *(__int128*)(call_4_1) = *(__int128*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.");
        *(uint8_t*)((char*)(call_4_1) + 0x3d) = 0;
        sub_1687d10(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_cad11c(arg0, ((int32_t)x21), ((int32_t)x20), 0);
        x0 = (int64_t)(call_6_1);
        loc_cadcd4:
        return x0;
        loc_cadcb0:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_7_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), ((int32_t)x8), ((int32_t)x21), ((int32_t)x20));
        *(int32_t*)((char*)(arg0) + 0x12c4) = -1;
        x0 = (int64_t)(call_7_1);
        goto loc_cadcd4;
        // 0xcadbf0..0xcadd18: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xce4224 (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_949798(*(int64_t*)(0x2593760), arg0);
        // 0xce4224..0xce4240: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda42f8 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da42f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ArcadeMenuRootDialog";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xda43cc, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xda42f8..0xda43c4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11653a4 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11653a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c880));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c880) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("ArcadeMenuDialog", call_1_2, g_data_0x1165474);
            sub_11654d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c880));
        }
        return x0;
        // 0x11653a4..0x116540c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11654d8 (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11654d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ArcadeMenuDialog";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11655a0, 280, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11654d8..0x1165598: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12ba664 (412 bytes, 103 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_30 = 0, local_4 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        local_4 = 0;
        local_30 = 0;
        local_20 = 0;
        sub_63772c((sp + 56));
        local_a0 = 0;
        local_88 = 0;
        local_90 = 0;
        local_78 = 0;
        *(__int128*)((sp + 56)) = *(__int128*)(arg1);
        *(__int128*)((char*)((sp + 56)) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)((sp + 56)) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)(&local_4) = *(__int128*)(arg2);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x278)) {
            auto call_1_1 = sub_12bba20(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x270) = (*(int64_t*)((char*)(arg0) + 0x270) + 168);
            x0 = (int64_t)(call_1_1);
            if (((local_90) & 1) == 0) goto loc_12ba738;
            goto loc_12ba778;
        }
        auto call_3_1 = sub_12c022c((arg0 + 616), sp);
        x0 = (int64_t)(call_3_1);
        if (((local_90) & 1) == 0) {
            loc_12ba738:
            if (((local_78) & 1) != 0) goto loc_12ba788;
            loc_12ba740: // loop header
            if (((local_20) & 1) != 0) {
                loc_12ba748: // loop header
                auto call_6_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_6_1);
            }
            loc_12ba750: // loop header
            return x0;
        }
        loc_12ba778:
        auto call_9_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_9_1);
        if (((local_78) & 1) == 0) goto loc_12ba740;
        loc_12ba788:
        auto call_10_1 = operator_delete@plt(local_88);
        x0 = (int64_t)(call_10_1);
        if (((local_20) & 1) != 0) goto loc_12ba748;
        goto loc_12ba750;
        // 0x12ba664..0x12ba800: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x12ba800 (96 bytes, 24 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = strlen@plt(arg1);
        sub_5afa28((arg0 + 656), arg1, call_0_1);
        auto call_0_3 = strlen@plt(arg2);
        return sub_5afa28((arg0 + 680), arg2, call_0_3);
        // 0x12ba800..0x12ba860: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1346874 (228 bytes, 57 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1346874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x18)) {
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_13468d0;
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg1);
            goto loc_134692c;
        }
        sub_5ac6ac((arg0 + 8), arg1);
        loc_1346938:
        return sub_ce4224(arg1);
        loc_13468d0:
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1346918;
                goto loc_1346928;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_8_1);
            loc_1346918:
            memcpy@plt(x21, x23, x22);
            loc_1346928:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_134692c:
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 24);
            goto loc_1346938;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x1346874..0x1346958: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x138980c (104 bytes, 26 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138980c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25922a0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ArcadePropertySheet", call_1_2, g_data_0x13898dc);
            sub_1389940();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        }
        return x0;
        // 0x138980c..0x1389874: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1389940 (1600 bytes, 400 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1389940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x656e6f4e;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x786f4274666947;
        local_28 = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x70557265776f50;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_18 = "ArcadeRewardType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_1389b48;
            }
            x0 = (int64_t)(x20);
            loc_1389b48:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "ArcadeReward";
                x0->vfunc_5(&sso_18, g_data_0x1389f88, 32, 0);
            }
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "ArcadeLevel";
                x0->vfunc_5(&sso_18, g_data_0x138a120, 24, 0);
            }
        }
        auto call_31_1 = sub_1624024();
        if (call_31_1 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_18 = "ArcadeEndlessLevel";
                x0->vfunc_5(&sso_18, g_data_0x138a208, 56, 0);
            }
        }
        auto call_35_1 = sub_1624024();
        if (call_35_1 != 0) {
            auto call_36_1 = sub_162413c();
            x0 = (int64_t)(call_36_1);
            if (x0 != 0) {
                sso_18 = "ArcadeLevelPack";
                x0->vfunc_5(&sso_18, g_data_0x138a428, 200, 0);
            }
        }
        auto call_39_1 = sub_1624024();
        if (call_39_1 != 0) {
            auto call_40_1 = sub_162413c();
            x0 = (int64_t)(call_40_1);
            if (x0 != 0) {
                sso_18 = "ArcadeMode";
                x0->vfunc_5(&sso_18, g_data_0x138a978, 208, 0);
            }
        }
        auto call_43_1 = sub_1624024();
        if (call_43_1 != 0) {
            auto call_44_1 = sub_162413c();
            x0 = (int64_t)(call_44_1);
            if (x0 != 0) {
                sso_18 = "PowerUpMetaData";
                x0->vfunc_5(&sso_18, g_data_0x138ae98, 168, 0);
            }
        }
        auto call_47_1 = sub_1624024();
        if (call_47_1 != 0) {
            auto call_48_1 = sub_162413c();
            x0 = (int64_t)(call_48_1);
            if (x0 != 0) {
                sso_18 = "PowerUpCollection";
                x0->vfunc_5(&sso_18, g_data_0x138b2cc, 48, 0);
            }
        }
        auto call_51_1 = sub_1624024();
        x0 = (int64_t)(call_51_1);
        if (x0 != 0) {
            auto call_52_1 = sub_162413c();
            x0 = (int64_t)(call_52_1);
            if (x0 != 0) {
                sso_18 = "ArcadePropertySheet";
                auto vcall_53_1 = x0->vfunc_5(&sso_18, g_data_0x138b494, 88, 0);
                x0 = (int64_t)(vcall_53_1);
            }
        }
        return x0;
        // 0x1389940..0x1389f80: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 84 basic blocks (10 unwind)
    }

    // helper @ 0x1558d1c (188 bytes, 47 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_1558dd8(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_1558dd8((-((int32_t)x0)), /* sret_x8= */ sp);
            auto call_2_2 = sub_7bd5d8(sp, 0, "-", 1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            x0 = (int64_t)(call_2_2);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1558d1c..0x1558dd8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1558dd8 (456 bytes, 114 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(x20)) != 0) {
            sub_14cfd64(g_data_0x259a008, /* sret_x8= */ sp);
            x8 = (int64_t)(*(uint8_t*)(((((local_0) & 1) == 0) ? (sp | 1) : local_10)));
            x22 = (int64_t)(((char*)(&local_18) + 256));
            if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(49)) goto loc_1558f00;
            x8 = (int64_t)((((int32_t)x8) + 208));
            if ((((int32_t)(x8)) & 255) == 0) goto loc_1558f00;
            auto v3_1 = (((((int32_t)(*(uint8_t*)(g_data_0x259a020))) & 1) == 0) ? (g_data_0x259a020 + 4) : *(int64_t*)((char*)(g_data_0x259a020) + 0x10));
            x1 = (int64_t)(x22);
            x9 = 0;
            x10 = 0xcccccccd;
            x11 = (int64_t)(((((int32_t)(*(int32_t*)(v3_1))) == 0) ? 160 : ((int32_t)(*(int32_t*)(v3_1)))));
            x12 = 10;
            x14 = (int64_t)(x22);
            do {
                auto v4_1 = ((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(((int32_t)x10)))) >> 35);
                *(int32_t*)((x1 - 0x4)) = ((int32_t)((((int32_t)((((int32_t)x20) - (((int32_t)(v4_1)) * ((int32_t)x12))))) | 48)));
                bool cond_4 = ((uint64_t)(((int32_t)x20)) < (uint64_t)(10));
                x1 = (int64_t)((x1 - 0x4));
                x13 = (int64_t)(((int32_t)x20));
                x20 = (int64_t)(v4_1);
                if (!cond_4) {
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)((((int32_t)(x9)) & 255))) == ((uint8_t)(((int32_t)x8)))) {
                        *(int32_t*)((x14 - 0x8)) = ((int32_t)x11);
                        x1 = (int64_t)((x14 - 0x8));
                        x9 = 0;
                    }
                }
                x14 = (int64_t)(x1);
            } while ((uint64_t)(((int32_t)x143)) >= (uint64_t)(10));
            goto loc_1558f30;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_9_1 = sub_5b5b84(sret_x8, "0", 1);
        x0 = (int64_t)(call_9_1);
        loc_1558f58:
        return x0;
        loc_1558f00:
        x1 = (int64_t)(x22);
        do {
            auto v11_1 = (((int32_t)x20) - (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(0xcccccccd))) >> 35))) * 10));
            *(int32_t*)((x1 - 0x4)) = ((int32_t)((((int32_t)(v11_1)) | 48)));
            auto v11_2 = ((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(0xcccccccd))) >> 35)));
            bool cond_11 = ((uint64_t)(((int32_t)x20)) > (uint64_t)(9));
            x1 = (int64_t)((x1 - 0x4));
            x20 = (int64_t)(v11_2);
        } while (cond_11);
        loc_1558f30:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = sub_5b5b84(sret_x8, x1, ((int64_t)((x22 - x1)) >> 2));
        x0 = (int64_t)(call_12_1);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        goto loc_1558f58;
        // 0x1558dd8..0x1558fa0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x24324e0) ---
    //   [0] 0xda4250  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xda43c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xda465c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xda4828  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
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
    //   [33] 0xda489c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xda4c98  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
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
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0xda4cbc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [94] 0xda4cc4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xda4ce4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xda5230  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0xda5940  inherited, implemented by ArcadeMenuDialog; introduced by ArcadeMenuDialog
    //   [102] 0x1165730  inherited, implemented by ArcadeMenuDialog; introduced by ArcadeMenuDialog
};
