// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadeMenuRootDialog | VTable: 0x24324e0 (103 virtual slots) | type_info 0x24328a0 | sizeof: 0x150 (336 bytes)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585480) = call_1_1;
            auto call_1_2 = ArcadeMenuDialog_getRtClass_0x11653a4();
            call_1_1->vfunc_8("ArcadeMenuRootDialog", call_1_2, &ArcadeMenuRootDialog_construct_0xda42b8);
            ArcadeMenuRootDialog_registerClass_0xda42f8();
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
                auto call_4_1 = HotUIVerticalList_getRtClass_0x73d9e0();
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
        auto call_10_2 = PopAnimRig_getRtClass_0x9d8dac();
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
            auto call_17_1 = HotUIVerticalList_getRtClass_0x73d9e0();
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
        auto call_4_2 = PopAnimRig_getRtClass_0x9d8dac();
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

    // helper @ 0x6861f4 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6861f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f0)))->vfunc_44((((int32_t)(arg1)) & 1));
        // 0x6861f4..0x686208: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x686208 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        auto call_0_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x1f0), 0);
        std::string sso_0 = "animation2";
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        auto call_0_2 = sub_9dbce4(call_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x686208..0x6862e4: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa53670 (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a53670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_MiniGameDialogAdaptor + 856)), 1, (&vtable_MiniGameDialogAdaptor + 944));
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)(arg0) = &vtable_MiniGameDialogAdaptor;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        memset@plt((arg0 + 280), 0, 97);
        *(int32_t*)((char*)(arg0) + 0x1b0) = 1;
        memset@plt((arg0 + 440), 0, 72);
        auto call_0_5 = sub_76a384((arg0 + 512));
        *(int64_t*)((arg0 + 512)) = &vtable_ForeverSequentialActionRunner;
        return call_0_5;
        // 0xa53670..0xa53740: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa53ac0 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a53ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a53ac8((arg0 + 280));
        // 0xa53ac0..0xa53ac8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa53ac8 (340 bytes, 85 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a53ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? (arg1 + 105) : *(int64_t*)((char*)(arg1) + 0x78));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x68)) >> 1) : *(int64_t*)((char*)(arg1) + 0x70));
            sub_5afa28((arg0 + 104), v1_12, v1_13);
            auto v1_15 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80))) & 1) == 0) ? (arg1 + 129) : *(int64_t*)((char*)(arg1) + 0x90));
            auto v1_16 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x80)) >> 1) : *(int64_t*)((char*)(arg1) + 0x88));
            sub_5afa28((arg0 + 128), v1_15, v1_16);
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x98)));
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) ? (arg1 + 161) : *(int64_t*)((char*)(arg1) + 0xb0));
            auto v1_19 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xa0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa8));
            sub_5afa28((arg0 + 160), v1_18, v1_19);
            sub_a570f0((arg0 + 184), *(int64_t*)((char*)(arg1) + 0xb8), *(int64_t*)((char*)(arg1) + 0xc0));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x98)));
        }
        return arg0;
        // 0xa53ac8..0xa53c1c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa570f0 (504 bytes, 126 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a570f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8f5c28f5c28f5c29;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x8f5c28f5c28f5c29));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_a57230;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_a57218;
            do {
                sub_686f14((x23 - 200));
                x23 = (int64_t)((x23 - 200));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a5721c;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                auto call_6_1 = sub_a572e8(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 200));
                x22 = (int64_t)((x22 + 200));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_a572c8:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_686818(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                x23 = (int64_t)((x23 + 200));
            } while (arg2 != x23);
            goto loc_a572c8;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = sub_686f14((x20 - 200));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 200));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a572c8;
        loc_a57218:
        x0 = (int64_t)(x22);
        loc_a5721c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a57230:
        x9 = 0x147ae147ae147ae;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0x8f5c28f5c28f5c29));
            if ((uint64_t)(x8) <= (uint64_t)(0xa3d70a3d70a3d6)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt((x9 * 200));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + (x9 * 200));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                do {
                    sub_686818(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                    x21 = (int64_t)((x21 + 200));
                } while (arg2 != x21);
            }
            goto loc_a572c8;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0xa570f0..0xa572e8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xa572e8 (300 bytes, 75 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a572e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            sub_644574((arg0 + 24), *(int64_t*)((char*)(arg1) + 0x18), *(int64_t*)((char*)(arg1) + 0x20));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_7, v1_8);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? (arg1 + 121) : *(int64_t*)((char*)(arg1) + 0x88));
            auto v1_14 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x78)) >> 1) : *(int64_t*)((char*)(arg1) + 0x80));
            sub_5afa28((arg0 + 120), v1_13, v1_14);
            sub_a57414((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
            *(int32_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
            auto v1_17 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? (arg1 + 177) : *(int64_t*)((char*)(arg1) + 0xc0));
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xb8));
            sub_5afa28((arg0 + 176), v1_17, v1_18);
        } else {
            *(int32_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
        }
        return arg0;
        // 0xa572e8..0xa57414: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa57414 (788 bytes, 197 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a57414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_a575f8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_a575e0;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a575e4;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x24 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x24 == arg2) {
                loc_a576f8:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x25);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a57718;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_a5757c;
                        goto loc_a5758c;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_a5757c:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_a5758c:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_a576f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a576f8;
        loc_a575e0:
        x0 = (int64_t)(x22);
        loc_a575e4:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a575f8:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x21);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a57710;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_a576cc;
                            goto loc_a576dc;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_a576cc:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_a576dc:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_a576f8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a57710:
        throw_length_error_0x5ac64c(x22);
        loc_a57718:
        throw_length_error_0x5ac64c(x21);
        // 0xa57414..0xa57728: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0xc903d4 (236 bytes, 59 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c903d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        if (*(int64_t*)((char*)(arg0) + 0xe0) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + 0xd8)) - 0x18)) + (((uint64_t)(*(int64_t*)((arg0 + 0xd8))) >> 6) & 0x3fffffffffffff8));
            auto v1_2 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(v1_1) + ((*(int64_t*)((arg0 + 0xd8)) & 0x1ff) << 3)))) + 0x160);
            ((RtObject*)(*(int64_t*)((char*)(v1_1) + ((*(int64_t*)((arg0 + 0xd8)) & 0x1ff) << 3))))->vfunc_44(0);
            x8 = (int64_t)(*(int64_t*)((arg0 + 0xd8)));
            x21 = (int64_t)((arg0 + 0xd8));
            if (x8 == 0) {
                loc_c9042c: // loop header
                sub_c90e98((arg0 + 184));
                x8 = (int64_t)(*(int64_t*)(x21));
            }
            loc_c90438: // loop header
            auto v3_1 = (*(int64_t*)((*(int64_t*)((char*)(arg0) + 0xc0) + (((uint64_t)(x8) >> 6) & 0x3fffffffffffff8))) + ((x8 & 0x1ff) << 3));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + (((uint64_t)(x8) >> 6) & 0x3fffffffffffff8)));
            x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xc8) == *(int64_t*)((char*)(arg0) + 0xc0)) ? 0 : v3_1));
            if (x10 == *(int64_t*)(x9)) {
                x10 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4096));
            }
            *(int64_t*)((char*)(x10) - 0x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0xd8) = (x8 - 1);
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 1);
            *(int64_t*)((char*)(arg1) + 0x110) = arg0;
            sub_81c4fc(arg1);
            return arg0->vfunc_18(0);
        }
        x8 = (int64_t)(*(int64_t*)((arg0 + 216)));
        x21 = (int64_t)((arg0 + 216));
        if (x8 != 0) goto loc_c90438;
        goto loc_c9042c;
        // 0xc903d4..0xc904c0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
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

    // helper @ 0xc905dc (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0xc90e98 (1192 bytes, 298 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c90e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) << 6) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)((v0_1 - (*(int64_t*)((char*)(arg0) + 0x28) + x11))) >= (uint64_t)(512)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 512);
            local_10 = (int64_t)(*(int64_t*)((x9 - 0x8)));
            *(int64_t*)((char*)(arg0) + 0x10) = (x9 - 0x8);
            auto call_1_1 = sub_c91340(arg0, &local_10);
            x0 = (int64_t)(call_1_1);
        } else {
            x9 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
            if ((uint64_t)(x10) < (uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9))) {
                x0 = 0x1000;
                if (x8 != x9) goto loc_c90f90;
                auto call_4_1 = operator_new@plt(x0);
                local_10 = (int64_t)(call_4_1);
                sub_c91770(arg0, &local_10);
                local_10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x10) - 0x8)));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 0x8);
                auto call_4_3 = sub_c91340(arg0, &local_10);
                x0 = (int64_t)(call_4_3);
                goto loc_c90fa4;
            }
            local_28 = 0;
            x20 = (int64_t)(((x11 != 0) ? ((int64_t)(x11) >> 2) : (0 + 1)));
            if (x20 != 0) {
                if (((uint64_t)(x20) >> 61) != 0) goto loc_c91280;
                auto call_7_1 = operator_new@plt((x20 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_c90fd0;
            }
            x0 = 0;
            loc_c90fd0:
            local_10 = (int64_t)(x0);
            local_18 = (int64_t)(x0);
            local_20 = (int64_t)(x0);
            local_28 = (int64_t)((x0 + (x20 << 3)));
            auto call_14_1 = operator_new@plt(0x1000);
            sub_c91974(&local_10, &local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x20 = (int64_t)(call_14_1);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x8) {
                do {
                    x8 = (int64_t)(local_28);
                    if (x24 == x8) {
                        x9 = (int64_t)((x21 - x20));
                        if ((uint64_t)(x9) > (uint64_t)(0)) {
                            auto v18_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                            bool cond_18 = ((x8 - x21) == 0);
                            int64_t prev_x8_18 = x8;
                            x8 = (int64_t)(v18_1);
                            x20 = (int64_t)((x21 - (v18_1 << 3)));
                            x24 = (int64_t)(((int64_t)((prev_x8_18 - x21)) >> 3));
                            if (cond_18) goto loc_c91088;
                            memmove@plt(x20, x21);
                            x8 = (int64_t)((local_18 + ((-x8) << 3)));
                            goto loc_c9108c;
                        }
                        x25 = (int64_t)((((x8 - x20) != 0) ? ((int64_t)((x8 - x20)) >> 2) : (0 + 1)));
                        if (x25 != 0) {
                            if (((uint64_t)(x25) >> 61) != 0) goto loc_c91240;
                            auto call_22_1 = operator_new@plt((x25 << 3));
                            x0 = (int64_t)(call_22_1);
                            goto loc_c9109c;
                        }
                        x0 = 0;
                        loc_c9109c:
                        x9 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 3)));
                        x10 = (int64_t)(((uint64_t)(x25) >> 2));
                        if (x21 != x24) {
                            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x21)) >> 3) + 1));
                            x12 = (int64_t)(((uint64_t)(((x24 - 8) - x21)) >> 3));
                            if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_c910d8;
                            x12 = (int64_t)(x9);
                            goto loc_c91140;
                        }
                        x24 = (int64_t)(x9);
                        loc_c91158:
                        local_10 = (int64_t)(x0);
                        local_18 = (int64_t)(x9);
                        if (x20 != 0) {
                            operator_delete@plt(x20);
                        }
                    }
                    loc_c91170:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x23 = (int64_t)((x23 + 0x8));
                    x24 = (int64_t)((local_20 + 8));
                } while (x23 != x8);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_c9119c;
            }
            loc_c9119c:
            *(int64_t*)(arg0) = local_10;
            *(int64_t*)((char*)(arg0) + 0x8) = local_18;
            local_10 = (int64_t)(*(int64_t*)(arg0));
            local_18 = (int64_t)(x23);
            local_20 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            *(int64_t*)((char*)(arg0) + 0x18) = local_28;
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if ((x24 - local_18) == 8) {
                x9 = 0x100;
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 512));
            }
            *(int64_t*)((char*)(arg0) + 0x20) = x9;
            if (x8 != x23) {
                local_20 = (int64_t)((x8 + ((~((x8 - 8) - x23)) & 0xfffffffffffffff8)));
            }
            if (x0 != 0) {
                auto call_48_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_48_1);
            }
        }
        loc_c91210:
        return x0;
        loc_c90f90:
        auto call_8_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_8_1);
        auto call_8_2 = sub_c91558(arg0, &local_10);
        x0 = (int64_t)(call_8_2);
        loc_c90fa4:
        if ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 8) {
            x8 = 0x100;
        } else {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 512));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_c91210;
        loc_c91088:
        x8 = (int64_t)(x20);
        loc_c9108c:
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)((x20 + (x24 << 3)));
        x24 = (int64_t)((x20 + (x24 << 3)));
        goto loc_c91170;
        loc_c910d8:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x12 << 3)) + 8))) {
            bool cond_31 = ((uint64_t)(x21) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_31) goto loc_c91140;
        }
        x12 = (int64_t)((x9 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x14 = (int64_t)((x21 + 16));
        x15 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x16 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x14);
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x11 != x13) {
            loc_c91140: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x21);
            x12 = (int64_t)((x12 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x24 != x21) goto loc_c91140;
        }
        x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_c91158;
        loc_c91240:
        auto call_52_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_52_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_52_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_52_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_c91280:
        auto call_53_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_53_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_53_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc90e98..0xc91340: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // helper @ 0xc91340 (536 bytes, 134 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_c913ec;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_c913f0;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_c91504;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_c913fc;
            }
            x0 = 0;
            loc_c913fc:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_c91444;
                x10 = (int64_t)(x22);
                goto loc_c914a8;
            }
            x9 = (int64_t)(x22);
            loc_c914c0:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_c914d8:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_c913ec:
        x22 = (int64_t)(x8);
        loc_c913f0:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_c914d8;
        loc_c91444:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_c914a8;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_c914a8: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_c914a8;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_c914c0;
        loc_c91504:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc91340..0xc91558: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xc91558 (536 bytes, 134 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_c91604;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_c91608;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_c9171c;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_c91614;
            }
            x0 = 0;
            loc_c91614:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_c9165c;
                x10 = (int64_t)(x22);
                goto loc_c916c0;
            }
            x9 = (int64_t)(x22);
            loc_c916d8:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_c916f0:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_c91604:
        x22 = (int64_t)(x8);
        loc_c91608:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_c916f0;
        loc_c9165c:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_c916c0;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_c916c0: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_c916c0;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_c916d8;
        loc_c9171c:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc91558..0xc91770: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xc91770 (516 bytes, 129 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_c9180c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_c91810;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_c91920;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_c91820;
            }
            x0 = 0;
            loc_c91820:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_c91864;
                x11 = (int64_t)(x9);
                goto loc_c918c8;
            }
            x23 = (int64_t)(x9);
            loc_c918e0:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_c918f8:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_c9180c:
        x8 = (int64_t)(x22);
        loc_c91810:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_c918f8;
        loc_c91864:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_c918c8;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_c918c8: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_c918c8;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_c918e0;
        loc_c91920:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc91770..0xc91974: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0xc91974 (516 bytes, 129 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_c91a10;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_c91a14;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_c91b24;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_c91a24;
            }
            x0 = 0;
            loc_c91a24:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_c91a68;
                x11 = (int64_t)(x9);
                goto loc_c91acc;
            }
            x23 = (int64_t)(x9);
            loc_c91ae4:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_c91afc:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_c91a10:
        x8 = (int64_t)(x22);
        loc_c91a14:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_c91afc;
        loc_c91a68:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_c91acc;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_c91acc: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_c91acc;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_c91ae4;
        loc_c91b24:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0xc91974..0xc91b78: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0xcadbf0 (296 bytes, 74 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0xda41e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ArcadeMenuRootDialog_getRtClass_0xda41e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585480));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585480) = call_1_1;
            auto call_1_2 = ArcadeMenuDialog_getRtClass_0x11653a4();
            call_1_1->vfunc_8("ArcadeMenuRootDialog", call_1_2, &ArcadeMenuRootDialog_construct_0xda42b8);
            ArcadeMenuRootDialog_registerClass_0xda42f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585480));
        }
        return x0;
        // 0xda41e8..0xda4250: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xda42b8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ArcadeMenuRootDialog_construct_0xda42b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_da4550();
        return call_0_1;
        // 0xda42b8..0xda42f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xda42f8 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ArcadeMenuRootDialog_registerClass_0xda42f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ArcadeMenuRootDialog";
                auto vcall_2_1 = x0->vfunc_5(sp, &ArcadeMenuRootDialog_buildSymbols_0xda43cc, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xda42f8..0xda43c4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xda43cc (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto ArcadeMenuRootDialog_buildSymbols_0xda43cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585480));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585480) = call_1_1;
            auto call_1_2 = ArcadeMenuDialog_getRtClass_0x11653a4();
            call_1_1->vfunc_8("ArcadeMenuRootDialog", call_1_2, &ArcadeMenuRootDialog_construct_0xda42b8);
            ArcadeMenuRootDialog_registerClass_0xda42f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585480));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585480));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585480) = call_3_1;
            auto call_3_2 = ArcadeMenuDialog_getRtClass_0x11653a4();
            call_3_1->vfunc_8("ArcadeMenuRootDialog", call_3_2, &ArcadeMenuRootDialog_construct_0xda42b8);
            ArcadeMenuRootDialog_registerClass_0xda42f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585480));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ArcadeMenuDialog";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xda43cc..0xda4550: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xda4550 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da4550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        *(int64_t*)(arg0) = &vtable_ArcadeMenuRootDialog;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ArcadeMenuRootDialog + 856)), 1, (&vtable_ArcadeMenuRootDialog + 944));
        *(int64_t*)((char*)(arg0) + 0x118) = &vtable_OwnedResourceManager;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        std::string sso_0 = "UI_ArcadeHub";
        auto call_0_3 = sub_1346874((arg0 + 280), sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xda4550..0xda465c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xda4818 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ArcadeMenuRootDialog_0xb8_vfunc_0_0xda4818(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ArcadeMenuRootDialog_vfunc_2_0xda465c((this - 184));
        // 0xda4818..0xda4820: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda4820 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ArcadeMenuRootDialog_0xc0_vfunc_0_0xda4820(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ArcadeMenuRootDialog_vfunc_2_0xda465c((this - 192));
        // 0xda4820..0xda4828: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda484c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ArcadeMenuRootDialog_0xb8_vfunc_1_0xda484c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ArcadeMenuRootDialog_vfunc_2_0xda465c((this - 184));
        return operator_delete@plt((this - 184));
        // 0xda484c..0xda4874: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda4874 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ArcadeMenuRootDialog_0xc0_vfunc_1_0xda4874(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ArcadeMenuRootDialog_vfunc_2_0xda465c((this - 192));
        return operator_delete@plt((this - 192));
        // 0xda4874..0xda489c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda4aa4 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da4aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = arg2;
        *(int64_t*)((char*)(arg0) + 0x148) = arg1;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("MiniGameListInnerScrollArea") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("MiniGameListInnerScrollArea");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x21 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x21 != 0) {
            auto call_3_1 = HotUIVerticalList_getRtClass_0x73d9e0();
            auto vcall_3_2 = x21->vfunc_4(call_3_1);
            x8 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x21 : 0));
        } else {
            x8 = 0;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        x23 = (int64_t)((x8 + 8));
        if (x23 != x21) {
            do {
                sub_6861f4(*(int64_t*)((char*)(x21) + 0x10), (*(int64_t*)((char*)(x21) + 0x10) == arg2));
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            } while (x23 != x21);
        }
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xda4c28);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_7_1 = sub_686208(arg2, &local_18);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0xda4aa4..0xda4c28: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xda4c28 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da4c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_685f3c(*(int64_t*)((char*)(arg0) + 0x140));
        auto call_0_2 = operator_new@plt(552);
        sub_a53670();
        sub_a53ac0(call_0_2, *(int64_t*)((char*)(arg0) + 0x148));
        auto call_0_5 = sub_c903d4(*(int64_t*)((char*)(arg0) + 0x110), call_0_2);
        *(int64_t*)((arg0 + 320)) = 0;
        *(int64_t*)((char*)((arg0 + 320)) + 0x8) = 0;
        return call_0_5;
        // 0xda4c28..0xda4c98: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xda4cc0 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ArcadeMenuRootDialog_0xb8_vfunc_2_0xda4cc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xda4cc0..0xda4cc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda4cd4 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto ArcadeMenuRootDialog_0xb8_vfunc_4_0xda4cd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_c90504(*(int64_t*)((char*)(x0) + 0x58));
        // 0xda4cd4..0xda4ce4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xda5944 (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da5944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_da5a58;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_da59f8;
                goto loc_da5a08;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_da59f8:
            memcpy@plt(x22, x21, x20);
            loc_da5a08:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_11_1 = ((auto(*)(...))(x25))(x19, sp);
        x0 = (int64_t)(vcall_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_da5a58:
        throw_length_error_0x5ac64c(sp);
        // 0xda5944..0xda5a7c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xda5a7c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da5a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xda5a7c..0xda5a98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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
