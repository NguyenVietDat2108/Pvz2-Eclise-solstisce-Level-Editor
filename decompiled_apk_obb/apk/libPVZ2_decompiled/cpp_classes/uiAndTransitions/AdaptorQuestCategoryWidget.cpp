// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorQuestCategoryWidget | VTable: 0x2430340 (101 virtual slots) | type_info 0x24306f0
// C++ name: AdaptorQuestCategoryWidget
// Inheritance (RTTI primary bases): AdaptorQuestCategoryWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2430678 (offset_to_top -184, 9 slots): 0xd86988, 0xd869bc, 0x5afa00, 0x5afa04, 0xd88808, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24306d0 (offset_to_top -192, 4 slots): 0xd86990, 0xd869e4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorQuestCategoryWidget : public HotUIAdaptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    uint8_t u8_1a0; // +0x1a0
    uint8_t u8_1a1; // +0x1a1
    uint8_t u8_1a2; // +0x1a2

    // vtable[0] @ 0xd8639c (104 bytes, 26 instructions)
    // strings: ["AdaptorQuestCategoryWidget"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585118));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585118) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorQuestCategoryWidget", call_1_2, g_data_0xd86404);
            sub_d864a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585118));
        }
        return x0;
        // 0xd8639c..0xd86404: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd86584 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd86584..0xd8658c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd867b4 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorQuestCategoryWidget + 840)), 1, (&vtable_AdaptorQuestCategoryWidget + 928));
        this->vtable = &vtable_AdaptorQuestCategoryWidget;
        this->u8_b8 = fv0_1;
        sub_d86880(this);
        x20 = (int64_t)(this->ptr_128);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_130);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_128);
                goto loc_d86830;
            }
            x0 = (int64_t)(x20);
            loc_d86830:
            this->ptr_130 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            this->ptr_118 = x0;
            operator_delete@plt(x0);
        }
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xd867b4..0xd86880: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd86998 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorQuestCategoryWidget_vfunc_2_0xd867b4(this);
        return operator_delete@plt(this);
        // 0xd86998..0xd869bc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xd89374 (688 bytes, 172 instructions)
    // strings: ["QuestList"]
    // floats: [0.4]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = HotUIAdaptor_vfunc_33_0x81c60c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_1a0)) != 0) {
            loc_d893ac: // loop header
            return x0;
        }
        std::string sso_20 = "QuestList";
        auto call_3_1 = sub_125bf1c(this->ptr_e8, &sso_20);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)(call_3_1);
        if (((int32_t)(this->u8_1a2)) != 0) {
            auto call_6_1 = sub_d88ba4(this);
            x0 = (int64_t)(call_6_1);
        }
        if (((int32_t)(this->u8_1a1)) != 0) {
            auto call_8_1 = sub_d87528(this);
            x0 = (int64_t)(call_8_1);
        }
        x8 = (int64_t)(this->ptr_118);
        x21 = (int64_t)(this->ptr_110);
        if (x21 == x8) goto loc_d893ac;
        s8 = (float)(0.4f);
        loc_d89454: // loop header
        x22 = (int64_t)(*(int64_t*)(x21));
        if (x22 != 0) {
            x22->vfunc_33();
            auto call_12_2 = sub_cf4c68(x22);
            if (((call_12_2) & 1) == 0) goto loc_d894d8;
            auto call_13_1 = sub_81c668(x22);
            auto call_13_2 = sub_73e944(x20, call_13_1, x22, d8);
            x0 = (int64_t)(call_13_2);
            x22 = (int64_t)(((int64_t)((this->ptr_118 - (x21 + 8))) >> 3));
            if ((this->ptr_118 - (x21 + 8)) != 0) {
                auto call_14_1 = memmove@plt(x21);
                x0 = (int64_t)(call_14_1);
            }
            this->ptr_118 = (x21 + (x22 << 3));
            x8 = (int64_t)((x21 + (x22 << 3)));
            if (this->ptr_110 == x8) goto loc_d893ac;
            if (x8 != x21) goto loc_d89454;
            goto loc_d893ac;
        }
        x9 = (int64_t)(&local_8);
        loc_d895c0:
        *(int64_t*)(x9) = x21;
        x21 = (int64_t)((x21 + 8));
        if (x8 != x21) goto loc_d89454;
        goto loc_d893ac;
        loc_d894d8:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 280));
        auto call_19_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_19_3) & 1) != 0) {
            auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_1, &local_18, /* sret_x8= */ &local_20);
            auto call_20_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x23 = (int64_t)(call_20_1);
            if (((call_20_3) & 1) != 0) goto loc_d89550;
            auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_21_1)));
            x0 = (int64_t)(call_21_2);
            if (x0 == 0) goto loc_d89550;
            auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x23 = (int64_t)(call_22_1);
            goto loc_d89554;
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_d89570:
        auto call_27_1 = sub_81c668(x22);
        auto call_27_2 = sub_73e944(x20, call_27_1, x22, d8);
        x0 = (int64_t)(call_27_2);
        x22 = (int64_t)(((int64_t)((this->ptr_118 - (x21 + 8))) >> 3));
        if ((this->ptr_118 - (x21 + 8)) != 0) {
            auto call_28_1 = memmove@plt(x21);
            x0 = (int64_t)(call_28_1);
        }
        this->ptr_118 = (x21 + (x22 << 3));
        x8 = (int64_t)((x21 + (x22 << 3)));
        if (this->ptr_110 == x8) goto loc_d893ac;
        loc_d895bc:
        x9 = (int64_t)(&local_10);
        goto loc_d895c0;
        loc_d89550:
        x23 = 0;
        loc_d89554:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_25_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_25_2);
        if (x23 != 0) {
            x8 = (int64_t)(this->ptr_118);
            goto loc_d895bc;
        }
        goto loc_d89570;
        // 0xd89374..0xd89624: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // vtable[94] @ 0xd87cd0 (2612 bytes, 653 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(arg1)) == 1) {
            local_b0 = 0;
            local_b8 = 0;
            local_a8 = 0;
            x21 = (int64_t)(this->ptr_110);
            x22 = (int64_t)(this->ptr_118);
            if (x21 != x22) {
                x27 = (int64_t)(((char*)(&local_a8) + 8));
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_60);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_60, (*(int64_t*)(x21) + 280));
                    auto call_3_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_60);
                    if (((call_3_3) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
                        if (x20 != 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
                            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) == 2) {
                                x20 = (int64_t)(local_b0);
                                if (x20 != local_b8) {
                                    RtWeakPtr_InitNull_0x14d90dc(x20);
                                    RtWeakPtr_CopyAssign_0x14d920c(x20, &local_60);
                                    local_b0 = (int64_t)((local_b0 + 8));
                                } else {
                                    sub_5daff8(&local_a8, &local_60);
                                }
                            }
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    x21 = (int64_t)((x21 + 8));
                } while (x22 != x21);
                x20 = (int64_t)(local_a8);
                x28 = (int64_t)(local_b0);
                goto loc_d87e70;
            }
            x20 = 0;
            x27 = (int64_t)(((char*)(&local_a8) + 8));
            x28 = 0;
            loc_d87e70:
            x21 = (int64_t)(&vtable_GeneralAwardSet);
            if (x20 != x28) {
                local_18 = (int64_t)((&local_28 | 1));
                local_10 = (int64_t)(((char*)(&local_28) + 8));
                x23 = (int64_t)(((char*)(&local_60) + 8));
                do {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_26_2 = x22->vfunc_7();
                    sub_7de3f8(x23, (vcall_26_2 + 8));
                    sub_7efc88(&local_60, /* sret_x8= */ &local_40);
                    if (local_48 != local_50) {
                        GeneralAwardSet_vfunc_4_0x7eff94(&local_88, &local_40);
                        sub_8bf6fc();
                        x23 = (int64_t)(call_27_3);
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
                        if (x23 != 0) {
                            auto call_32_1 = sub_68ce5c();
                            auto vcall_32_2 = x23->vfunc_4(call_32_1);
                            x23 = (int64_t)(((((vcall_32_2) & 1) != 0) ? 10 : 12));
                        } else {
                            x23 = 12;
                        }
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                        auto vcall_38_2 = x24->vfunc_7();
                        auto vcall_38_3 = vcall_38_2->vfunc_8();
                        if (((int32_t)(*(int32_t*)(*(int64_t*)(vcall_38_3)))) == 23) {
                            *(int64_t*)(local_10) = 0;
                            *(int64_t*)((char*)(local_10) + 0x8) = 0;
                            local_28 = 12;
                            *(uint16_t*)((char*)(local_18) + 0x4) = 24948;
                            *(int32_t*)(local_18) = 0x616e6950;
                        } else {
                            x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                            x24->vfunc_38(/* sret_x8= */ &local_28);
                        }
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                        auto call_49_2 = sub_68e414(x24);
                        GeneralAwardSet_vfunc_6_0x7f0530(&local_40, x22, ((int32_t)x23), &local_28, call_49_2);
                        if (((local_28) & 1) != 0) {
                            operator_delete@plt(local_38);
                        }
                    }
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    x22->vfunc_18(1);
                    x22 = (int64_t)((x21 + 16));
                    if (x23 != 0) {
                        if (x24 != x23) {
                            x26 = (int64_t)(x28);
                            int64_t prev_x27_57 = x27;
                            x27 = (int64_t)(x21);
                            x28 = (int64_t)(prev_x27_57);
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                                }
                                x21 = (int64_t)((x24 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                                }
                                x24 = (int64_t)(x21);
                            } while (x23 != x24);
                            x0 = (int64_t)(local_48);
                            x21 = (int64_t)(x27);
                            x27 = (int64_t)(x28);
                            x28 = (int64_t)(x26);
                            goto loc_d88274;
                        }
                        x0 = (int64_t)(x23);
                        loc_d88274:
                        operator_delete@plt(x0);
                    }
                    if (x22 != 0) {
                        if (x23 != x22) {
                            x24 = (int64_t)(x21);
                            do {
                                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                                }
                                x21 = (int64_t)((x23 - 64));
                                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                                }
                                x23 = (int64_t)(x21);
                            } while (x22 != x23);
                            x0 = (int64_t)(local_68);
                            x21 = (int64_t)(x24);
                            goto loc_d882d8;
                        }
                        x0 = (int64_t)(x22);
                        loc_d882d8:
                        operator_delete@plt(x0);
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x20 != x28);
            }
            auto call_78_1 = operator_new@plt(0x180);
            sub_81c094(call_78_1);
            *(int64_t*)((char*)(call_78_1) + 0x110) = (x21 + 16);
            *(int64_t*)((char*)(call_78_1) + 0x118) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x158) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x160) = 0;
            *(int64_t*)(call_78_1) = &vtable_AdaptorClaimAllRewardsWidget;
            double fv78_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorClaimAllRewardsWidget + 840)), 1, (&vtable_AdaptorClaimAllRewardsWidget + 928));
            *(int32_t*)((char*)(call_78_1) + 0x168) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x130) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x138) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x120) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x128) = 0;
            *(__int128*)((char*)(call_78_1) + 0xb8) = fv78_3;
            *(int64_t*)((char*)(call_78_1) + 0x140) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x148) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_78_1) + 0x150) = 0;
            sub_10f797c(call_78_1, &local_88);
            local_60 = (int64_t)(((int32_t)(((uint64_t)((*(int64_t*)(x27) - local_a8)) >> 3))));
            sub_10f79bc(call_78_1, &local_60);
            sub_81c4fc(call_78_1);
            sub_d88704(this);
            auto call_78_8 = sub_d86ed0(this, 0);
            local_88 = (int64_t)((x21 + 16));
            x0 = (int64_t)(call_78_8);
            x20 = (int64_t)(call_78_1);
            if (this != 0) {
                if (x20 != this) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x21 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x21);
                    } while (this != x20);
                    x0 = (int64_t)(local_90);
                    goto loc_d883fc;
                }
                x0 = (int64_t)(this);
                loc_d883fc:
                auto call_87_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_87_1);
            }
            x20 = (int64_t)(local_a8);
            if (x20 != 0) {
                x19 = (int64_t)(local_b0);
                if (x19 != x20) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 8));
                        x19 = (int64_t)((x19 - 8));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_a8);
                    goto loc_d88438;
                }
                x0 = (int64_t)(x20);
                loc_d88438:
                local_b0 = (int64_t)(x20);
                auto call_93_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_93_1);
            }
        }
        return x0;
        // 0xd87cd0..0xd88704: 653 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 170 basic blocks (21 unwind)
    }

    // vtable[99] @ 0xd88810 (204 bytes, 51 instructions)
    // strings: ["ClaimAllButton"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "ClaimAllButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        sub_a3b324(x20, 1, (this + 184));
        auto call_2_2 = sub_d86ed0(this, 0);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xd88810..0xd888dc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5af610 (504 bytes, 126 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5afbe4(arg0);
        sub_5afce0((arg0 + 24), (arg1 + 24));
        sub_5afce0((arg0 + 48), (arg1 + 48));
        sub_5afce0((arg0 + 72), (arg1 + 72));
        auto call_0_5 = sub_5afce0((arg0 + 96), (arg1 + 96));
        return call_0_5;
        // 0x5af610..0x5af808: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x5af808 (424 bytes, 106 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_5af85c;
            }
            x0 = (int64_t)(x20);
            loc_5af85c:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_5af8a4;
            }
            x0 = (int64_t)(x20);
            loc_5af8a4:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_5af8ec;
            }
            x0 = (int64_t)(x20);
            loc_5af8ec:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_5af934;
            }
            x0 = (int64_t)(x20);
            loc_5af934:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5af998;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5af99c;
        }
        return x0;
        loc_5af998:
        x0 = (int64_t)(x20);
        loc_5af99c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5af808..0x5af9b0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x5ba788 (392 bytes, 98 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ba8e4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_5ba828;
                goto loc_5ba838;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ba828:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ba838:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ba8ec;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_5ba8b0;
                goto loc_5ba8c0;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_5ba8b0:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_5ba8c0:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_5ba8e4:
        throw_length_error_0x5ac64c(arg0);
        loc_5ba8ec:
        throw_length_error_0x5ac64c(x22);
        // 0x5ba788..0x5ba910: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x5daff8 (520 bytes, 130 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x68ce5c (104 bytes, 26 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x68cf6c (196 bytes, 49 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68cf6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EpicQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68d038, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68cf6c..0x68d030: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x68e414 (252 bytes, 63 instructions, role=helper_d1, classCallers=15)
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

    // helper @ 0x693d98 (596 bytes, 149 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_693d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x20);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256b650) == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(x20) + 0x650) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)(call_4_1) = &vtable_PlayerSegmentationFilter;
                *(uint8_t*)((char*)(call_4_1) + 0x8) = 1;
            }
            sub_778bac();
            sub_693964(arg0, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            x20->vfunc_14();
            sub_693fec(arg0, /* sret_x8= */ &local_8);
            x0 = (int64_t)((arg0 + 16));
            x20 = (int64_t)(&local_8);
            if (x0 != x20) {
                sub_69665c(x0, local_8, local_10);
            }
            if (page_0x256a000 != 0) {
                if (x20 != page_0x256a000) {
                    do {
                        sub_694a70((x20 - 160));
                        x20 = (int64_t)((x20 - 160));
                    } while (page_0x256a000 != x20);
                    x0 = (int64_t)(local_8);
                    goto loc_693f0c;
                }
                loc_693f0c:
                operator_delete@plt(x0);
            }
            *(uint8_t*)((char*)(arg0) + 0x28) = 1;
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_17_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_4);
        }
        return x0;
        // 0x693d98..0x693fec: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x694a70 (352 bytes, 88 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_694a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x88))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) goto loc_694ad4;
            loc_694a94: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x20 != 0) goto loc_694ae4;
            loc_694a9c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x20 != 0) goto loc_694b2c;
            loc_694aa4: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x20 != 0) goto loc_694b74;
            loc_694aac: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_694bbc;
            loc_694ab4: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) goto loc_694a94;
        loc_694ad4:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x20 == 0) goto loc_694a9c;
        loc_694ae4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            goto loc_694b1c;
        }
        x0 = (int64_t)(x20);
        loc_694b1c:
        *(int64_t*)((char*)(arg0) + 0x60) = x20;
        auto call_16_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x20 == 0) goto loc_694aa4;
        loc_694b2c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            goto loc_694b64;
        }
        x0 = (int64_t)(x20);
        loc_694b64:
        *(int64_t*)((char*)(arg0) + 0x48) = x20;
        auto call_24_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_24_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 == 0) goto loc_694aac;
        loc_694b74:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_694bac;
        }
        x0 = (int64_t)(x20);
        loc_694bac:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        auto call_32_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_32_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_694ab4;
        loc_694bbc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x694a70..0x694bd0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x695978 (464 bytes, 116 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_695978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_68e414(arg1);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_695b40;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_695a20;
                goto loc_695a30;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_695a20:
            memcpy@plt(x22, x21, x20);
            loc_695a30:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x21 = (int64_t)(local_0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x23) {
            x19 = (int64_t)((((((int32_t)x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8));
            x20 = (int64_t)((((((int32_t)x21) & 1) == 0) ? (sp | 1) : local_10));
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
                x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
                if (x25 != x26) {
                    do {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                        x9 = (int64_t)(*(uint8_t*)(x25));
                        if (v12_1 == x19) {
                            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                            if ((((int32_t)x9) & 1) == 0) {
                                if (x19 == 0) goto loc_695afc;
                                x9 = 0;
                                do {
                                    if (((int32_t)(*(uint8_t*)((char*)((x25 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_695ad8;
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != x9);
                                goto loc_695afc;
                            }
                            if (x19 == 0) goto loc_695afc;
                            auto call_20_1 = memcmp@plt(x0, x20, x19);
                            if (((int32_t)(call_20_1)) == 0) goto loc_695afc;
                        }
                        loc_695ad8:
                        x25 = (int64_t)((x25 + 24));
                    } while (x25 != x26);
                }
                x22 = (int64_t)((x22 + 160));
            } while (x22 != x23);
        }
        x19 = 0;
        if ((((int32_t)x21) & 1) == 0) {
        } else {
            loc_695b04:
            operator_delete@plt(local_10);
        }
        do {
            return ((int32_t)x19);
            loc_695afc:
            x19 = 1;
        } while ((((int32_t)x21) & 1) == 0);
        goto loc_695b04;
        loc_695b40:
        throw_length_error_0x5ac64c(sp);
        // 0x695978..0x695b48: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x695b48 (560 bytes, 140 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x695dfc (392 bytes, 98 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x73e75c (240 bytes, 60 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73e75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != 0) {
            arg0->vfunc_12(x20);
            x20->vfunc_16(0, 0);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
            if (x21 != 0) {
                auto call_2_1 = sub_81bcec();
                auto vcall_2_2 = x21->vfunc_4(call_2_1);
                x22 = (int64_t)((arg0 + 552));
                if (((vcall_2_2) & 1) == 0) goto loc_73e814;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
                if (x20 == 0) goto loc_73e80c;
                auto call_4_1 = sub_81bcec();
                x20->vfunc_4(call_4_1);
                goto loc_73e810;
            }
            x20->vfunc_3();
            loc_73e818:
            sub_8bb238(arg0);
            auto call_9_2 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0x73cb98);
            x0 = (int64_t)(call_9_2);
        }
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        return x0;
        loc_73e80c:
        loc_73e810:
        sub_81c4d8();
        loc_73e814:
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        goto loc_73e818;
        // 0x73e75c..0x73e84c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x73e944 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73e944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((arg0 + 8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((x0 + 8) == *(int64_t*)((char*)(x0) + 0x10)) {
        } else {
            loc_73e980:
            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            if (x10 != x1) goto loc_73e974;
            *(int64_t*)((char*)(arg0) + 0x228) = x10;
            *(int64_t*)((char*)(arg0) + 0x230) = x2;
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (x8 != x9) {
                *(int64_t*)((char*)(arg0) + 0x238) = *(int64_t*)((char*)(x9) + 0x10);
            }
        }
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            if (x21 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s1 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x48))); // 0x73ea04
                *(float*)((char*)(arg0) + 0x214) = (((TimeMgr*)(x20))->m_curTime + farg0);
                s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x228)) + 0x48))); // 0x73ea0c
                *(int32_t*)((char*)(arg0) + 0x210) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
                *(float*)((char*)(arg0) + 0x218) = s1;
                *(float*)((char*)(arg0) + 0x21c) = s0;
                *(int32_t*)((char*)(arg0) + 0x220) = 4;
                return s0;
            }
            return sub_73e75c(arg0);
            loc_73e974: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
        } while (x8 == x9);
        goto loc_73e980;
        // 0x73e944..0x73ea4c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x770360 (372 bytes, 93 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_770360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773a58(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7704bc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_770424;
                    goto loc_770434;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_770424:
                memcpy@plt(x24, x23, x22);
                loc_770434:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            memset@plt((x19 + 56), 0, 120);
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_7704bc:
        throw_length_error_0x5ac64c();
        // 0x770360..0x7704d4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7de3f8 (252 bytes, 63 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_7de484;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_5ba788(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_7de484:
        throw_length_error_0x5ac8b8(arg0);
        // 0x7de3f8..0x7de4f4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7de5dc (616 bytes, 154 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7de5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 6));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 6)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 6))) {
            if (x24 == 0) goto loc_7de7a8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_7de790;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x10));
                }
                x25 = (int64_t)((x22 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x28));
                }
                x22 = (int64_t)(x25);
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_7de794;
        }
        auto v9_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v9_1);
        if (x25 != arg1) {
            local_8 = (int64_t)(x9);
            x27 = 0;
            do {
                *(int32_t*)((x24 + x27)) = ((int32_t)(*(int32_t*)((arg1 + x27))));
                x26 = (int64_t)((x24 + x27));
                x28 = (int64_t)((arg1 + x27));
                if (x24 != arg1) {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? (x28 + 9) : *(int64_t*)((char*)(x28) + 0x18));
                    auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x8)) >> 1) : *(int64_t*)((char*)(x28) + 0x10));
                    sub_5afa28((x26 + 8), v12_1, v12_2);
                    auto v12_4 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? (x28 + 33) : *(int64_t*)((char*)(x28) + 0x30));
                    auto v12_5 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x20)) >> 1) : *(int64_t*)((char*)(x28) + 0x28));
                    auto call_12_6 = sub_5afa28((x26 + 32), v12_4, v12_5);
                    x0 = (int64_t)(call_12_6);
                }
                *(int32_t*)((char*)(x26) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x38)));
                x27 = (int64_t)((x27 + 64));
            } while ((x28 + 64) != x25);
            x9 = (int64_t)(local_8);
            x24 = (int64_t)((x24 + x27));
        }
        if ((uint64_t)(x23) > (uint64_t)(x9)) {
            if (x25 == arg2) {
                loc_7de824:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_5ba788(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x22 = (int64_t)((x22 + 64));
            } while (arg2 != x22);
            goto loc_7de824;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    x0 = (int64_t)(call_22_1);
                }
                x21 = (int64_t)((x20 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)(x21);
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_7de824;
        loc_7de790:
        x0 = (int64_t)(x24);
        loc_7de794:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_7de7a8:
        if (((uint64_t)(x23) >> 58) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_7de7e0;
            x8 = (int64_t)(((int64_t)(x8) >> 5));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_7de7e4;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 58) == 0) goto loc_7de7e4;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7de7e0:
        x23 = 0x3ffffffffffffff;
        loc_7de7e4:
        auto call_35_1 = operator_new@plt((x23 << 6));
        *(int64_t*)(arg0) = call_35_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_35_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_35_1 + (x23 << 6));
        x0 = (int64_t)(call_35_1);
        if (arg1 != arg2) {
            do {
                sub_5ba788(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x21 = (int64_t)((x21 + 64));
            } while (arg2 != x21);
        }
        goto loc_7de824;
        // 0x7de5dc..0x7de844: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x7efc88 (780 bytes, 195 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7efc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto vcall_0_1 = arg0->vfunc_8();
        auto call_0_2 = sub_7de3f8(&local_30, vcall_0_1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x25 = (int64_t)(&vtable_GeneralAwardSet);
        if (x20 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x20))) == 23) {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x38))) < 1) goto loc_7efdac;
                    x21 = (int64_t)((x20 + 8));
                    x26 = 0;
                    do {
                        sub_dce460(&local_8, x21, /* sret_x8= */ &local_10);
                        auto call_5_2 = GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_10);
                        x0 = (int64_t)(call_5_2);
                        if (x27 != 0) {
                            if (x28 != x27) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x10));
                                    }
                                    x22 = (int64_t)((x28 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x28) - 0x28));
                                    }
                                    x28 = (int64_t)(x22);
                                } while (x27 != x28);
                                x0 = (int64_t)(local_18);
                                goto loc_7efd84;
                            }
                            x0 = (int64_t)(x27);
                            loc_7efd84:
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    } while (((int32_t)(x26)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x38))));
                    goto loc_7efdac;
                }
                auto call_17_1 = GeneralAwardSet_vfunc_3_0x7f00e4(sret_x8, x20);
                x0 = (int64_t)(call_17_1);
                loc_7efdac:
                x20 = (int64_t)((x20 + 64));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x10));
                    }
                    x21 = (int64_t)((x19 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x19) - 0x28));
                    }
                    x19 = (int64_t)(x21);
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_7efe08;
            }
            x0 = (int64_t)(x20);
            loc_7efe08:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x7efc88..0x7eff94: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 67 basic blocks (2 unwind)
    }

    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            return sub_125c314();
        }
        return x0;
        // 0x81c668..0x81c678: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8bb238 (144 bytes, 36 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bb238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb7))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb6))) == 0) goto loc_8bb28c;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 184));
        sub_5b35e8(sp);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        loc_8bb28c:
        return x0;
        // 0x8bb238..0x8bb2c8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d3, classCallers=8)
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

    // helper @ 0xce6bac (264 bytes, 66 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0xcf4c68 (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf4c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1f0))) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x1f8)); // 0xcf4cc4
            x0 = (int64_t)((((TimeMgr*)(x20))->m_curTime >= *(float*)((char*)(arg0) + 0x1f8)));
            goto loc_cf4cd4;
        }
        x0 = 0;
        loc_cf4cd4:
        return x0;
        // 0xcf4c68..0xcf4ce4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd71664 (1148 bytes, 287 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d71664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        x23 = (int64_t)(__tp_idr_el0());
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x22) + 0x890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x21);
        sub_694554(x20, (call_4_1 + 86400), /* sret_x8= */ &local_68);
        local_10 = (int64_t)(x8);
        if (x20 != x8) {
            local_28 = (int64_t)((&local_30 | 1));
            x26 = (int64_t)(g_data_0x2584c58);
            do {
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x60));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x58));
                if (x28 != x27) {
                    do {
                        local_60 = 0;
                        local_50 = 0;
                        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                            local_60 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            *(__int128*)(&local_50) = *(__int128*)(x28);
                        } else {
                            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d71a44;
                            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                                if (x22 != 0) goto loc_d717e0;
                                goto loc_d717f0;
                            }
                            auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(call_13_1);
                            loc_d717e0:
                            memcpy@plt(x24, x23, x22);
                            loc_d717f0:
                            *(uint8_t*)((char*)(x24) + x22) = 0;
                        }
                        sub_d6f0c8(arg0, &local_50, /* sret_x8= */ &local_48);
                        auto call_16_2 = sub_5d8abc(&local_48);
                        if (((call_16_2) & 1) != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                            local_38 = 0;
                            local_40 = 0;
                            local_30 = 0;
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x150))) & 1) == 0) {
                                local_40 = (int64_t)(*(int64_t*)((char*)((x23 + 336)) + 0x10));
                                *(__int128*)(&local_30) = *(__int128*)((x23 + 336));
                            } else {
                                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x158));
                                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d71a4c;
                                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x160));
                                if ((uint64_t)(x22) < (uint64_t)(23)) {
                                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                                    if (x22 != 0) goto loc_d718dc;
                                    goto loc_d718ec;
                                }
                                auto call_27_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_27_1);
                                loc_d718dc:
                                memcpy@plt(x24, x23, x22);
                                loc_d718ec:
                                *(uint8_t*)((char*)(x24) + x22) = 0;
                            }
                            auto v30_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                            x2 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                            x8 = (int64_t)(local_30);
                            x9 = (int64_t)(((uint64_t)(local_30) >> 1));
                            x10 = (int64_t)(*(uint8_t*)(x26));
                            if (x2 == v30_1) {
                                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                                if ((((int32_t)x8) & 1) != 0) goto loc_d71988;
                                if (x2 == 0) goto loc_d719b0;
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(local_28);
                                loc_d7194c: // loop header
                                if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                    if (x9 != 0) goto loc_d7194c;
                                    x22 = 1;
                                    if ((((int32_t)x8) & 1) == 0) goto loc_d71980;
                                    goto loc_d71998;
                                }
                            }
                            x22 = 0;
                            if ((((int32_t)x8) & 1) == 0) {
                                loc_d71980:
                                if ((((int32_t)x22) & 1) != 0) goto loc_d719b0;
                                goto loc_d719b4;
                            }
                            loc_d71998:
                            operator_delete@plt(local_40);
                            if ((((int32_t)x22) & 1) == 0) {
                            } else {
                                loc_d719b0:
                            }
                        }
                        loc_d719b4:
                        RtWeakPtr_Reset_0x14d9154(&local_48);
                        if (((local_50) & 1) != 0) {
                            operator_delete@plt(local_60);
                        }
                        x28 = (int64_t)((x28 + 24));
                    } while (x28 != x27);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != local_10);
            if (x20 != 0) goto loc_d71a04;
            goto loc_d71a10;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_d71a04:
            operator_delete@plt(x20);
        }
        loc_d71a10:
        return x19;
        loc_d71988:
        if (x2 != 0) {
            auto call_42_1 = memcmp@plt();
            x22 = (int64_t)((((int32_t)(call_42_1)) == 0));
            goto loc_d71998;
        }
        operator_delete@plt(local_40);
        goto loc_d719b0;
        loc_d71a44:
        throw_length_error_0x5ac64c(&local_50);
        loc_d71a4c:
        throw_length_error_0x5ac64c(&local_30);
        // 0xd71664..0xd71ae0: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 74 basic blocks (4 unwind)
    }

    // helper @ 0xd72674 (416 bytes, 104 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xd77768 (1920 bytes, 480 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0xd864a4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d864a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("AdaptorQuestCategoryWidget") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorQuestCategoryWidget");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xd8658c, 432, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd864a4..0xd86584: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd8679c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8679c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xd8679c..0xd867b4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd86880 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d86880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        std::string sso_0 = "QuestList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        call_0_1->vfunc_16(0, 0);
        sub_d86ed0(arg0, 0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if (x21 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
        }
        auto vcall_4_1 = arg0->vfunc_16(1, 0);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg0) + 0x110);
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0xd86880..0xd86988: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd86ed0 (384 bytes, 96 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d86ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 24;
        local_9 = 0x64726143;
        local_d = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "QuestList";
        auto call_2_1 = sub_125bf1c(x22, sp);
        x22 = (int64_t)(call_2_1);
        if ((((int32_t)x20) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x58));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x60));
        }
        ((auto(*)(...))(x8))(x22, x21);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 24;
        local_9 = 0x64726143;
        local_d = 0;
        auto call_7_2 = sub_81cc84(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_7_2);
        if (((local_0) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xd86ed0..0xd87050: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd87050 (1240 bytes, 310 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d87050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_98 = 0, local_c8 = 0, local_d0 = 0, local_f8 = 0;
        sub_d86ed0(arg0, 1);
        auto call_0_2 = sub_d6e584();
        sub_603560(&local_60, arg1);
        sub_d77768(call_0_2, &local_60, /* sret_x8= */ &local_78);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_60);
                goto loc_d870f0;
            }
            x0 = (int64_t)(x20);
            loc_d870f0:
            operator_delete@plt(x0);
        }
        if (x24 == x20) {
            x23 = (int64_t)(*(int64_t*)(arg1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x23) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2585100))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2585100)) >> 1) : *(int64_t*)((char*)(g_data_0x2585100) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2585100))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2585100) + 0x10) : (g_data_0x2585100 + 1));
                x21 = (int64_t)(v11_1);
                x22 = (int64_t)(v11_2);
                do {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    if (v12_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x21 == 0) goto loc_d871b4;
                            x8 = (int64_t)((x23 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x22);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d871a8;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_d871b4;
                        }
                        if (x21 == 0) goto loc_d871b4;
                        auto call_20_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_20_1)) == 0) goto loc_d871b4;
                    }
                    loc_d871a8:
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x25);
            }
            loc_d871b4:
            if (x25 != x23) {
                *(uint8_t*)((char*)(arg0) + 0x1a2) = 1;
                sub_d6f850();
                auto call_23_2 = sub_d71664();
                *(int64_t*)((char*)(arg0) + 0x1a8) = call_23_2;
                sub_d88ba4(arg0);
            }
        }
        if (x20 != x24) {
            local_18 = (int64_t)((&local_40 | 1));
            local_10 = (int64_t)(&vtable_Sexy_Delegate0);
            x21 = 0;
            x23 = (int64_t)(&vtable_Sexy_Delegate1_Quest);
            x25 = (int64_t)((arg0 + 328));
            x26 = (int64_t)((arg0 + 376));
            x27 = (int64_t)(((char*)(&local_f8) + 8));
            x28 = (int64_t)(((char*)(&local_98) + 8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x20);
                local_40 = 0;
                local_40 = 32;
                local_50 = 0;
                *(__int128*)(local_18) = *(__int128*)("QuestEntryWidget");
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_58);
                *(__int128*)((char*)(x27) + 0xc) = *(__int128*)((char*)(x25) + 0xc);
                *(__int128*)(x27) = *(__int128*)(x25);
                local_30 = (int64_t)(local_50);
                *(__int128*)(&local_d0) = simd_insert_u64(0.0, 0, g_data_0xd890cc);
                local_c8 = (int64_t)(local_10);
                local_f8 = (int64_t)(x23);
                *(__int128*)(&local_20) = *(__int128*)(&local_40);
                *(__int128*)(x28) = *(__int128*)(x26);
                *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)(x26) + 0xc);
                sub_d88e98(arg0, &local_38, &local_f8, &local_c8, &local_20, &local_98);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                x20 = (int64_t)((x20 + 8));
                x21 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 2) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
            } while (x24 != x20);
            if (((int32_t)x21) >= 2) goto loc_d87420;
        }
        auto call_34_1 = sub_d86ed0(arg0, 0);
        x0 = (int64_t)(call_34_1);
        loc_d873b0: // loop header
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_78);
                goto loc_d873e8;
            }
            x0 = (int64_t)(x20);
            loc_d873e8:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        loc_d87420:
        auto call_43_1 = sub_d89210(arg0, ((int32_t)x21));
        x0 = (int64_t)(call_43_1);
        goto loc_d873b0;
        // 0xd87050..0xd87528: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 73 basic blocks (6 unwind)
    }

    // helper @ 0xd87528 (1960 bytes, 490 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d87528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0;
        auto call_0_1 = sub_d6e584(arg0);
        sub_603560(&local_88, (arg0 + 296));
        auto call_0_3 = sub_d77768(call_0_1, &local_88, /* sret_x8= */ &local_a0);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_88);
                goto loc_d875bc;
            }
            x0 = (int64_t)(x20);
            loc_d875bc:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(local_a0);
        x26 = (int64_t)(local_a8);
        if (x20 != x26) {
            x27 = (int64_t)((&local_60 | 1));
            x28 = (int64_t)(g_data_0x2585100);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, x20);
                auto call_11_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_80);
                if (((call_11_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
                        sub_1314adc(x21, /* sret_x8= */ &local_58);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_58);
                        local_68 = 0;
                        local_70 = 0;
                        local_60 = 0;
                        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x150))) & 1) == 0) {
                            local_70 = (int64_t)(*(int64_t*)((char*)((x22 + 336)) + 0x10));
                            *(__int128*)(&local_60) = *(__int128*)((x22 + 336));
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x158));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d87b0c;
                            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x160));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_60 = (int64_t)(((int32_t)((x21 << 1))));
                                x23 = (int64_t)(x27);
                                if (x21 != 0) goto loc_d8778c;
                                goto loc_d8779c;
                            }
                            auto call_31_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_31_1);
                            loc_d8778c:
                            memcpy@plt(x23, x22, x21);
                            loc_d8779c:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        auto v34_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                        x2 = (int64_t)(((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                        x8 = (int64_t)((((int32_t)(local_60)) & 1));
                        x9 = (int64_t)(((uint64_t)(local_60) >> 1));
                        x10 = (int64_t)(*(uint8_t*)(x28));
                        if (x2 == v34_1) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                            if (((int32_t)x8) != 0) goto loc_d87840;
                            if (x2 == 0) goto loc_d87860;
                            x8 = (int64_t)((-x9));
                            x9 = (int64_t)(x27);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d87854;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_d87860;
                        }
                        x21 = 0;
                        if (((int32_t)x8) != 0) {
                            loc_d87828: // loop header
                            operator_delete@plt(local_70);
                            RtWeakPtr_Reset_0x14d9154(&local_58);
                            if ((((int32_t)x21) & 1) == 0) goto loc_d878dc;
                            goto loc_d8795c;
                        }
                        loc_d878d0:
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        if (((int32_t)x21) != 0) goto loc_d8795c;
                    }
                }
                loc_d878dc:
                auto call_54_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
                x0 = (int64_t)(call_54_1);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
            loc_d878f0: // loop header
            x20 = (int64_t)(local_a0);
        }
        if (x20 != 0) {
            x19 = (int64_t)(local_a8);
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_a0);
                goto loc_d87924;
            }
            x0 = (int64_t)(x20);
            loc_d87924:
            local_a8 = (int64_t)(x20);
            auto call_61_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        loc_d87840:
        if (x2 != 0) {
            auto call_45_1 = memcmp@plt();
            if (((int32_t)(call_45_1)) != 0) {
                operator_delete@plt(local_70);
                loc_d87854:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                goto loc_d878dc;
            }
        }
        loc_d87860:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) != 2));
        if (((int32_t)((((int32_t)(local_60)) & 1))) != 0) goto loc_d87828;
        goto loc_d878d0;
        loc_d8795c:
        *(uint8_t*)((char*)(arg0) + 0x1a1) = 1;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x20 == 0) {
            auto call_65_1 = operator_new@plt(48);
            *(int64_t*)(call_65_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x22) + 0x890) = call_65_1;
            RtWeakPtr_InitNull_0x14d90dc((call_65_1 + 0x8));
            *(int64_t*)((char*)(call_65_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_65_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_65_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_65_1) + 0x20) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x890));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_70_2 = sub_695dfc(x20, x21);
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        local_28 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, g_data_0x1c48058, 0);
        sub_ce6bac(call_70_2, &local_40, &local_28, /* sret_x8= */ &local_60);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        sub_81c924(arg0, &local_10, &local_60);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_20 = 0;
        local_10 = 28;
        local_1f = 0;
        sub_81cc84(arg0, &local_10, 1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_80_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_80_1);
        goto loc_d878f0;
        loc_d87b0c:
        throw_length_error_0x5ac64c(&local_60);
        // 0xd87528..0xd87cd0: 490 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 135 basic blocks (18 unwind)
    }

    // helper @ 0xd88704 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto sub_d88704(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_d86880(this);
        sub_603560(sp, (this + 296));
        auto call_0_3 = sub_d87050(this, sp);
        x0 = (int64_t)(call_0_3);
        if (this != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_0);
                goto loc_d88784;
            }
            x0 = (int64_t)(this);
            loc_d88784:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xd88704..0xd88808: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xd88ba4 (756 bytes, 189 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d88ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
        if (*(int64_t*)((char*)(x0) + 0x1a8) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_111b408(x20);
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)((x22 - call_3_1));
            if ((x22 - x0) > 0) {
                sub_14a2f54("[", /* sret_x8= */ &local_58);
                local_40 = 0;
                local_50 = 0;
                sub_5b5b84(&local_40, "[", 28);
                sub_ce6bac(x20, &local_58, &local_40, /* sret_x8= */ &local_70);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 40;
                local_39 = 0x74786554;
                *(__int128*)(&local_0) = *(__int128*)("NextDailiesTimerText");
                std::string sso_28 = "NextDailiesTimerText";
                sub_81c924(arg0, &sso_28, &local_70);
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 40;
                local_39 = 0x74786554;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                sub_81cc84(arg0, &local_28, 1);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 42;
                *(__int128*)(&local_0) = *(__int128*)("CongratulateDailyText");
                sso_28 = "CongratulateDailyText";
                sub_14a2f54("[", /* sret_x8= */ &local_10);
                sub_81c924(arg0, &sso_28, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                local_28 = 42;
                *(__int128*)(&local_29) = *(__int128*)(&local_0);
                auto call_16_1 = sub_81cc84(arg0, &local_28, 1);
                x0 = (int64_t)(call_16_1);
                if (((local_28) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_17_1);
                }
                if (((local_70) & 1) != 0) {
                    auto call_19_1 = operator_delete@plt(local_80);
                    x0 = (int64_t)(call_19_1);
                }
            }
        }
        return x0;
        // 0xd88ba4..0xd88e98: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0xd88e98 (564 bytes, 141 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d88e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_68 = 0, local_70 = 0, local_7c = 0, local_98 = 0;
        std::string sso_20 = "QuestList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_20);
        x23 = (int64_t)(call_0_1);
        x26 = (int64_t)(arg1);
        auto call_2_1 = operator_new@plt(528);
        sub_cf07b8();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        sub_cf0b00(call_2_1, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(__int128*)((char*)(&local_98) + 0x14) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(&local_98) + 0x8) = *(__int128*)((char*)(arg2) + 0x8);
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_Quest);
        sub_cf0b38(call_2_1, &local_98);
        *(__int128*)(&local_7c) = *(__int128*)((char*)(arg3) + 0x14);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_70) = *(__int128*)((char*)(arg3) + 0x8);
        sub_cf0b5c(call_2_1, &local_68);
        *(__int128*)(&local_4c) = *(__int128*)((char*)(arg5) + 0x14);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_Quest);
        *(__int128*)(&local_40) = *(__int128*)((char*)(arg5) + 0x8);
        sub_cf0b80(call_2_1, &local_38);
        sub_81c1b4(call_2_1, x23, arg4);
        auto call_2_11 = sub_81c3a0(call_2_1);
        x0 = (int64_t)(call_2_11);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        x22 = (int64_t)(call_2_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0x120)) {
            *(int64_t*)(x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x118) = (*(int64_t*)((char*)(arg0) + 0x118) + 8);
        } else {
            auto call_4_1 = sub_d89a10((arg0 + 272), &local_20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xd88e98..0xd890cc: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xd89210 (356 bytes, 89 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d89210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a4dc8(&local_20, "{", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
        }
        sub_5b5f6c(&local_20, 0);
        local_8 = 0;
        local_8 = 24;
        local_18 = 0;
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        std::string sso_8 = "ClaimAllText";
        auto call_3_2 = sub_81c924(arg0, &sso_8, &local_20);
        x0 = (int64_t)(call_3_2);
        if (((local_20) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xd89210..0xd89374: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xdcd944 (724 bytes, 181 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcd944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585988), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dcd974: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2585980);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
                if (x19 != 0) goto loc_dcdad8;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x2585980, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_dcdad8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585988);
        if (((int32_t)(call_16_1)) == 0) goto loc_dcd974;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2585980);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2585980, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585988);
        goto loc_dcd974;
        // 0xdcd944..0xdcdc18: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xdcdf20 (232 bytes, 58 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_dcd670();
        auto call_0_2 = sub_773714((call_0_1 + 40), &local_18, arg1);
        x8 = (int64_t)(*(int64_t*)(call_0_2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 40));
        x22 = (int64_t)(call_0_2);
        if (x8 == 0) {
            sub_77382c(x21, g_data_0x1bf5e43, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x22) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x30));
            *(int64_t*)((char*)(x20) + 0x38) = (*(int64_t*)((char*)(x20) + 0x38) + 1);
            x8 = (int64_t)(local_20);
        }
        auto call_4_1 = sub_7700e4(sret_x8, (x8 + 56));
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdcdf20..0xdce008: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdce460 (536 bytes, 134 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_108 = 0, local_118 = 0, local_128 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_8 = 0, local_80 = 0, local_f8 = 0;
        sub_dcdf20(arg0, /* sret_x8= */ &local_f8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_f8) + 32));
        sub_5af610(&local_80, call_0_3);
        auto call_0_5 = sub_dcd944();
        auto call_0_6 = sub_770360((call_0_5 + 40), ((char*)(&local_f8) + 64), /* sret_x8= */ &local_f8);
        sub_5af610(&local_8, call_0_6);
        sub_dce6e8(arg0, &local_f8, &local_80, &local_8, /* sret_x8= */ sret_x8);
        sub_5af808(&local_8);
        auto call_0_10 = sub_5af808(&local_80);
        x0 = (int64_t)(call_0_10);
        x19 = (int64_t)(local_150);
        if (x19 != 0) {
            x8 = (int64_t)(local_158);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_150);
                goto loc_dce53c;
            }
            x0 = (int64_t)(x19);
            loc_dce53c:
            local_158 = (int64_t)(x19);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_138) & 1) == 0) {
            if (((local_118) & 1) != 0) goto loc_dce59c;
            loc_dce554: // loop header
            if (((local_f8) & 1) != 0) {
                loc_dce55c: // loop header
                auto call_12_1 = operator_delete@plt(local_108);
                x0 = (int64_t)(call_12_1);
            }
            loc_dce564: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_148);
        x0 = (int64_t)(call_15_1);
        if (((local_118) & 1) == 0) goto loc_dce554;
        loc_dce59c:
        auto call_16_1 = operator_delete@plt(local_128);
        x0 = (int64_t)(call_16_1);
        if (((local_f8) & 1) != 0) goto loc_dce55c;
        goto loc_dce564;
        // 0xdce460..0xdce678: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0xdce6e8 (3192 bytes, 798 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        sub_82c7d4(&local_138, (arg2 + 24), 11);
        local_138 = (int64_t)(&vtable_CoreLoopCoinsRewardChooser);
        sub_82c7d4(&local_108, (arg2 + 48), 12);
        local_108 = (int64_t)(&vtable_CoreLoopGemRewardChooser);
        sub_82c7d4(&local_d8, (arg2 + 72), 28);
        local_d8 = (int64_t)(&vtable_CoreLoopMintRewardChooser);
        sub_82c7d4(&local_a8, (arg2 + 96), 29);
        local_a8 = (int64_t)(&vtable_CoreLoopSeasonCrownRewardChooser);
        sub_1122418(&local_68, arg2);
        sub_1122418(&local_28, arg3);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
        x27 = (int64_t)(&vtable_GeneralAwardSet);
        if (*(int64_t*)((char*)(x20) + 0x58) != *(int64_t*)((char*)(x20) + 0x60)) {
            x24 = (int64_t)(g_data_0x1bf5b6c);
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)((v2_1 - 4));
                if ((uint64_t)(x9) <= (uint64_t)(10)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x24) + (x9 << 2)) + x24)))))) { // jump table @ 0x1bf5b6c
                        case 0: goto loc_dce820;
                        case 1: goto loc_dce92c;
                        case 2: case 4: case 5: case 6: case 7: case 8: case 9: goto loc_dcec24;
                        case 3: goto loc_dce8a4;
                        case 10: goto loc_dceab4;
                        default: goto loc_dcec24;
                    }
                    loc_dce820:
                    if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1))))) == 0x736d6547) {
                        CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_108, /* sret_x8= */ &local_8);
                        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
                        if (x26 != 0) {
                            if (x25 != x26) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                                    }
                                    x27 = (int64_t)((x25 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                                    }
                                    x25 = (int64_t)(x27);
                                } while (x26 != x25);
                                loc_dcec08:
                                x0 = (int64_t)(local_10);
                                x27 = (int64_t)(&vtable_GeneralAwardSet);
                                goto loc_dcec1c;
                            }
                            loc_dcec18:
                            x0 = (int64_t)(x26);
                            loc_dcec1c:
                            operator_delete@plt(x0);
                        }
                    }
                }
                loc_dcec24:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != arg3);
        }
        sub_5c95e4(((char*)(&local_28) + 32), local_50, /* sret_x8= */ &local_28);
        if (sret_x8 != 0) {
            if (arg1 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x21);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_30);
                goto loc_dcec90;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcec90:
            operator_delete@plt(x0);
        }
        auto call_72_1 = sub_5c95e4(((char*)(&local_68) + 32), local_90, /* sret_x8= */ &local_68);
        x0 = (int64_t)(call_72_1);
        if (sret_x8 != 0) {
            if (x20 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x21);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_70);
                goto loc_dcecf8;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcecf8:
            auto call_81_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_81_1);
        }
        x19 = (int64_t)(&vtable_CoreLoopCurrencyRewardChooser);
        x20 = (int64_t)(&vtable_CoreLoopCurrencyRewardChooser);
        if (x21 != 0) {
            x8 = (int64_t)(local_c0);
            if (x8 != x21) {
                do {
                    x22 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_b8);
                goto loc_dced50;
            }
            x0 = (int64_t)(x21);
            loc_dced50:
            auto call_89_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_89_1);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_e8);
                goto loc_dced9c;
            }
            x0 = (int64_t)(x20);
            loc_dced9c:
            auto call_97_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_97_1);
        }
        local_108 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x19 + 16));
        x20 = (int64_t)(local_118);
        if (x20 != 0) {
            x8 = (int64_t)(local_120);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_118);
                goto loc_dcedec;
            }
            x0 = (int64_t)(x20);
            loc_dcedec:
            local_120 = (int64_t)(x20);
            auto call_105_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_105_1);
        }
        local_138 = (int64_t)(x19);
        x19 = (int64_t)(local_148);
        if (x19 != 0) {
            x8 = (int64_t)(local_150);
            if (x8 != x19) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_148);
                goto loc_dcee38;
            }
            x0 = (int64_t)(x19);
            loc_dcee38:
            local_150 = (int64_t)(x19);
            auto call_113_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_113_1);
        }
        return x0;
        loc_dce8a4:
        auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "PlantXP", 7);
        if (((int32_t)(call_13_1)) == 0) {
            sub_112241c(&local_68, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 != 0) {
                if (x25 != x26) {
                    loc_dce8f8: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    }
                    x27 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                    }
                    x25 = (int64_t)(x27);
                    if (x26 != x25) goto loc_dce8f8;
                    goto loc_dcec08;
                }
                goto loc_dcec18;
            }
        }
        goto loc_dcec24;
        loc_dce92c:
        auto call_22_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "Coins", 5);
        x26 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
        if (((int32_t)(call_22_1)) != 0) {
            auto call_23_1 = memcmp@plt(x26, "Mints", 5);
            if (((int32_t)(call_23_1)) == 0) goto loc_dceba4;
            auto call_24_1 = memcmp@plt(x26, "Bonus", 5);
            if (((int32_t)(call_24_1)) != 0) goto loc_dcec24;
            auto call_25_1 = sub_14ceebc();
            auto v25_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v25_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v25_4 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624)) << 3));
            auto v25_5 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397) - (((uint64_t)(v25_3) >> 1) * 624)) << 3));
            auto v25_6 = ((v25_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v25_4)) & 1)))) & 0x9908b0df) ^ v25_5) ^ ((uint64_t)(v25_6) >> 1));
            *(int64_t*)((char*)(call_25_1) + 0x1380) = ((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624));
            auto v25_7 = (((uint64_t)(*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v25_8 = (0x9d2c5680 & ((v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3))) << 7));
            auto v25_9 = (0xefc60000 & ((v25_8 ^ (v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)))) << 15));
            auto v25_10 = (v25_9 ^ (v25_8 ^ (v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)))));
            nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v25_10 ^ ((uint64_t)(v25_10) >> 18))))) * s8) + s9), *(float*)((char*)(arg1) + 0x38)); // 0xdcea44
            if (((((float)((uint64_t)((v25_10 ^ ((uint64_t)(v25_10) >> 18))))) * s8) + s9) > *(float*)((char*)(arg1) + 0x38)) goto loc_dcec24;
            sub_112241c(&local_28, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 == 0) goto loc_dcec24;
            if (x25 == x26) goto loc_dcec18;
            loc_dcea80: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
            }
            x27 = (int64_t)((x25 - 64));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
            }
            x25 = (int64_t)(x27);
            if (x26 != x25) goto loc_dcea80;
            goto loc_dcec08;
        }
        CoreLoopCoinsRewardChooser_vfunc_2_0x136771c(&local_138, /* sret_x8= */ &local_8);
        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
        local_8 = (int64_t)((x27 + 16));
        if (x26 != 0) {
            if (x25 != x26) {
                loc_dceb70: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x27 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x27);
                if (x26 != x25) goto loc_dceb70;
                goto loc_dcec08;
            }
            goto loc_dcec18;
        }
        goto loc_dcec24;
        loc_dceab4:
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "SeasonProgress", 14);
        if (((int32_t)(call_34_1)) == 0) {
            CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_a8, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 != 0) {
                if (x25 != x26) {
                    loc_dceb08: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    }
                    x27 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                    }
                    x25 = (int64_t)(x27);
                    if (x26 != x25) goto loc_dceb08;
                    goto loc_dcec08;
                }
                goto loc_dcec18;
            }
        }
        goto loc_dcec24;
        loc_dceba4:
        CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_d8, /* sret_x8= */ &local_8);
        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
        local_8 = (int64_t)((x27 + 16));
        if (x26 != 0) {
            if (x25 != x26) {
                loc_dcebd8: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x27 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x27);
                if (x26 != x25) goto loc_dcebd8;
                goto loc_dcec08;
            }
            goto loc_dcec18;
        }
        goto loc_dcec24;
        // 0xdce6e8..0xdcf360: 798 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 66 stack-frame save/restore/adjust; 241 basic blocks (16 unwind)
    }

    // helper @ 0x10f797c (32 bytes, 8 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f797c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((x0 + 272) != x1) {
            return sub_7de5dc((x0 + 280), *(int64_t*)((char*)(x1) + 0x8), *(int64_t*)((char*)(x1) + 0x10));
        }
        return x0;
        // 0x10f797c..0x10f799c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f79bc (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f79bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(*(int32_t*)(arg1)));
        return;
        // 0x10f79bc..0x10f79c8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111b374 (148 bytes, 37 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x9 = 0;
        float s0 = 0.0f;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64))) != 0) {
            return time@plt(0);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x50), 0.0f); // 0x111b3a0
        s0 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (s0 != 0.0f) {
            auto v3_1 = ((*(int64_t*)((char*)(arg0) + 0x58) == 0) ? (*(int64_t*)((char*)(arg0) + 0x48) + ((int64_t)(*(float*)((char*)(arg0) + 0x60)))) : *(int64_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(((int64_t)roundf((*(float*)((char*)(arg0) + 0x18) - s0)))); // 0x111b3cc
            x0 = (int64_t)((v3_1 + x9));
        } else {
            auto call_4_1 = time@plt(0);
            auto call_4_2 = sub_1457edc();
            x0 = (int64_t)(((int64_t)((*(float*)((char*)(arg0) + 0x60) + ((float)((int64_t)((call_4_2 + call_4_1))))))));
        }
        return x0;
        // 0x111b374..0x111b408: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1315400 (376 bytes, 94 instructions, role=helper_d2, classCallers=14)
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

    // --- Complete Virtual Slot Table (101 slots of 0x2430340) ---
    //   [0] 0xd8639c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd86584  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd867b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd86998  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xd89374  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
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
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0xd87cd0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0xd88810  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
