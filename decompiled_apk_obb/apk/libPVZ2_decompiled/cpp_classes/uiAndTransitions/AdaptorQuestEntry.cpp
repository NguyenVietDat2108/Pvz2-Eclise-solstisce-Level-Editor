// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorQuestEntry | VTable: 0x24253e0 (101 virtual slots) | type_info 0x2425790
// C++ name: AdaptorQuestEntry
// Inheritance (RTTI primary bases): AdaptorQuestEntry -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2425718 (offset_to_top -184, 9 slots): 0xcf0a7c, 0xcf0ab0, 0x5afa00, 0x5afa04, 0xcf4c60, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2425770 (offset_to_top -192, 4 slots): 0xcf0a84, 0xcf0ad8, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorQuestEntry : public HotUIAdaptor {
public:
    // Member Fields (23 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    uint8_t u8_111; // +0x111
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int32_t i32_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e0; // +0x1e0
    uint8_t u8_1f0; // +0x1f0
    float f32_1f4; // +0x1f4
    float f32_1f8; // +0x1f8
    float f32_1fc; // +0x1fc
    float f32_200; // +0x200
    int32_t i32_204; // +0x204
    int64_t ptr_208; // +0x208

    // vtable[0] @ 0xcf03fc (104 bytes, 26 instructions)
    // strings: ["AdaptorQuestEntry"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583448));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583448) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorQuestEntry", call_1_2, g_data_0xcf0464);
            sub_cf055c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583448));
        }
        return x0;
        // 0xcf03fc..0xcf0464: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcf0620 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcf0620..0xcf0628: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcf08ac (464 bytes, 116 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorQuestEntry + 840)), 1, (&vtable_AdaptorQuestEntry + 928));
        this->vtable = &vtable_AdaptorQuestEntry;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1d0 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x20 = (int64_t)(this->ptr_1d8);
        x22 = (int64_t)(this->ptr_1e0);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_1d8);
        }
        this->ptr_1e0 = x20;
        this->ptr_1d0 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((this + 280), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        GeneralAwardSet_vfunc_5_0x7f04cc((this + 432));
        this->ptr_128 = 0;
        this->ptr_130 = 0;
        this->i32_140 = 0;
        this->ptr_138 = 0;
        x0 = (int64_t)(this->ptr_1d8);
        x20 = (int64_t)((this + 280));
        if (x0 != 0) {
            this->ptr_1e0 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_1b0 = &vtable_GeneralAwardSet;
        x22 = (int64_t)(this->ptr_1b8);
        if (x22 != 0) {
            x23 = (int64_t)(this->ptr_1c0);
            if (x23 != x22) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                    }
                    x24 = (int64_t)((x23 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                    }
                    x23 = (int64_t)(x24);
                } while (x22 != x23);
                x0 = (int64_t)(this->ptr_1b8);
                goto loc_cf09f8;
            }
            x0 = (int64_t)(x22);
            loc_cf09f8:
            this->ptr_1c0 = x22;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        auto call_17_2 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_17_2);
        return x0;
        // 0xcf08ac..0xcf0a7c: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xcf0a8c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorQuestEntry_vfunc_2_0xcf08ac(this);
        return operator_delete@plt(this);
        // 0xcf0a8c..0xcf0ab0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xcf5c80 (1172 bytes, 293 instructions)
    // strings: ["TimerText","TimeRibbon"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        if (((int32_t)(this->u8_1f0)) != 0) {
            sub_cf6114(this);
        }
        auto call_2_1 = sub_cf4ce4(this);
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_cf4e24(this);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(this->u8_111)) != 0) goto loc_cf5d78;
            goto loc_cf6034;
        }
        std::string sso_18 = "TimerText";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "TimeRibbon";
        auto call_7_1 = sub_81cc84(this, &sso_18, 0);
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(this->u8_111)) != 0) {
            loc_cf5d78:
            this->u8_111 = 0;
            if (((int32_t)(this->u8_110)) != 0) {
                sub_8bf6fc();
                x21 = (int64_t)(call_11_2);
                x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
                sub_131501c(x21);
                local_28 = 0;
                local_18 = 12;
                sub_cf0ba4(this, /* sret_x8= */ &local_10);
                x22 = (int64_t)(call_15_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                auto call_19_2 = sub_68e414(x22);
                GeneralAwardSet_vfunc_6_0x7f0530((this + 432), x20, ((int32_t)x21), &local_18, call_19_2);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            sub_cf0ba4(this, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_25_2 = GeneralAwardSet_vfunc_10_0x7f0a88((this + 432));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x90));
            if (((call_25_2) & 1) != 0) {
            } else {
            }
            ((auto(*)(...))(x21))(x20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)(call_28_3);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
            if (x21 != 0) {
                auto call_33_1 = sub_68f5bc();
                auto vcall_33_2 = x21->vfunc_4(call_33_1);
                if (((vcall_33_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_68f9d4(x20);
                }
            }
            sub_d6f850();
            sub_d6f728();
            auto call_39_3 = sub_cf2118(this);
            x0 = (int64_t)(call_39_3);
        }
        loc_cf6034:
        return x0;
        // 0xcf5c80..0xcf6114: 293 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (9 unwind)
    }

    // vtable[94] @ 0xcf0dbc (4956 bytes, 1239 instructions)
    // strings: ["ClaimButton","ClaimButton","UseDoobersForQuestRewards","UseDoobersForQuestRewards","ClaimButton"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 3) {
            if (((int32_t)x1) != 2) {
                if (((int32_t)x1) != 1) goto loc_cf1d68;
                auto call_3_1 = sub_d6f850();
                *(uint8_t*)((char*)(call_3_1) + 0xd4) = 1;
                sub_cf0ba4(this, /* sret_x8= */ &local_58);
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_58, /* sret_x8= */ &local_98);
                auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_98);
                x20 = (int64_t)(call_3_3);
                if (((call_3_5) & 1) != 0) goto loc_cf0fb0;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_98);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_cf0fb0;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_98);
                x20 = (int64_t)(call_5_1);
                goto loc_cf0fb4;
            }
            if (this->ptr_138 == 0) {
                if (this->ptr_128 == 0) goto loc_cf1d68;
            }
            auto call_8_1 = sub_5d8abc((this + 280));
            x0 = (int64_t)(call_8_1);
            x20 = (int64_t)((this + 280));
            if (((x0) & 1) == 0) goto loc_cf1d68;
            auto call_9_1 = sub_5d8abc(x20);
            x0 = (int64_t)(call_9_1);
            if (((x0) & 1) == 0) goto loc_cf1d68;
            auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x20, /* sret_x8= */ &local_98);
            auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_98);
            x21 = (int64_t)(call_10_1);
            if (((call_10_3) & 1) != 0) goto loc_cf14e0;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_98);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_cf14e0;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_98);
            x21 = (int64_t)(call_12_1);
            goto loc_cf14e4;
        }
        sub_cf0ba4(this, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto vcall_17_2 = x19->vfunc_7();
        auto vcall_17_3 = vcall_17_2->vfunc_8();
        sub_5ba788(&local_98, *(int64_t*)(vcall_17_3));
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_60 = (int64_t)(((int32_t)(local_98)));
        local_70 = 0;
        local_78 = 0;
        local_68 = 0;
        x0 = (int64_t)(((char*)(&local_60) + 8));
        x19 = (int64_t)(&local_98);
        x23 = (int64_t)(local_d0);
        if (((local_a0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((x19 + 8)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((x19 + 8));
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_cf1de4;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_68 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((x0 + 1));
                if (x19 != 0) goto loc_cf14a4;
                goto loc_cf14b4;
            }
            auto call_61_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_68 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_61_1);
            loc_cf14a4:
            memcpy@plt(x21, x20, x19);
            loc_cf14b4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_64_1 = sub_11a4af4(&local_60);
        x0 = (int64_t)(call_64_1);
        if (((local_68) & 1) != 0) {
            x0 = (int64_t)(local_78);
            loc_cf1d44:
            auto call_185_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_185_1);
        }
        loc_cf1d48:
        if (((local_b8) & 1) != 0) {
            auto call_187_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_187_1);
        }
        if (((local_a0) & 1) != 0) {
            x0 = (int64_t)(local_b0);
            loc_cf1d64:
            auto call_190_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_190_1);
        }
        loc_cf1d68:
        return x0;
        loc_cf0fb0:
        x20 = 0;
        loc_cf0fb4:
        RtWeakPtr_Reset_0x14d9154(&local_98);
        auto vcall_20_2 = x20->vfunc_7();
        x0 = (int64_t)(vcall_20_2);
        x20 = (int64_t)((this + 432));
        if (x20 != x0) {
            sub_7de5dc((this + 440), *(int64_t*)((char*)(x0) + 0x8), *(int64_t*)((char*)(x0) + 0x10));
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        this->u8_110 = 0;
        auto call_22_2 = GeneralAwardSet_vfunc_8_0x7f0a44(x20);
        x22 = (int64_t)(&local_98);
        if (*(int64_t*)(call_22_2) != *(int64_t*)((char*)(call_22_2) + 0x8)) {
            x0 = (int64_t)(this->ptr_1d0);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_1d0 = 0;
            }
            auto call_25_1 = operator_new@plt(424);
            sub_13e4400();
            this->ptr_1d0 = call_25_1;
            sub_13e4ac8(call_25_1);
            *(__int128*)((char*)(x22) + 0x48) = simd_insert_u64(0.0, 0, g_data_0xcf447c);
            local_d8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(this->ptr_1d0, &local_d8);
            sub_13e46b4(this->ptr_1d0, 1);
            auto call_25_6 = GeneralAwardSet_vfunc_8_0x7f0a44(x20);
            x21 = (int64_t)(g_data_0xcf447c);
            x23 = (int64_t)(&vtable_Sexy_Delegate0);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(call_25_6) + 0x8) - *(int64_t*)(call_25_6))) >> 6)) < (uint64_t)(2)) goto loc_cf12e0;
            sub_7efc88(x20, /* sret_x8= */ &local_60);
            auto call_26_2 = operator_new@plt(0x180);
            sub_81c094(call_26_2);
            *(int64_t*)((char*)(call_26_2) + 0x158) = 0;
            *(int64_t*)((char*)(call_26_2) + 0x160) = 0;
            *(int64_t*)(call_26_2) = &vtable_AdaptorClaimAllRewardsWidget;
            double fv26_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorClaimAllRewardsWidget + 840)), 1, (&vtable_AdaptorClaimAllRewardsWidget + 928));
            *(int32_t*)((char*)(call_26_2) + 0x168) = 0;
            *(int64_t*)((char*)(call_26_2) + 0x130) = 0;
            *(int64_t*)((char*)(call_26_2) + 0x138) = 0;
            *(int64_t*)((char*)(call_26_2) + 0x120) = 0;
            *(int64_t*)((char*)(call_26_2) + 0x128) = 0;
            *(int64_t*)((char*)(call_26_2) + 0x110) = &vtable_GeneralAwardSet;
            *(int64_t*)((char*)(call_26_2) + 0x118) = 0;
            *(__int128*)((char*)(call_26_2) + 0xb8) = fv26_4;
            *(int64_t*)((char*)(call_26_2) + 0x140) = 0;
            *(int64_t*)((char*)(call_26_2) + 0x148) = (x23 + 16);
            *(int64_t*)((char*)(call_26_2) + 0x150) = 0;
            sub_10f797c(call_26_2, &local_60);
            local_98 = 1;
            sub_10f79bc(call_26_2, &local_98);
            local_b8 = 1;
            *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, x21);
            local_98 = (int64_t)((x23 + 16));
            sub_10f799c(call_26_2, &local_98);
            sub_81c4fc(call_26_2);
            local_98 = 0;
            local_a0 = 0;
            local_98 = 22;
            local_a8 = 0;
            *(int32_t*)((char*)(x22) + 0x9) = 0x6e6f74;
            *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("ClaimButton");
            auto call_26_9 = sub_81cc84(this, &local_98, 0);
            x0 = (int64_t)(call_26_9);
            x20 = (int64_t)(call_26_2);
            x26 = (int64_t)(&vtable_GeneralAwardSet);
            if (((local_98) & 1) != 0) {
                auto call_27_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_27_1);
            }
            local_60 = (int64_t)((x26 + 16));
            if (this == 0) goto loc_cf1d68;
            if (x20 == this) goto loc_cf158c;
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
            x0 = (int64_t)(local_68);
            goto loc_cf1590;
        }
        local_98 = 0;
        local_a0 = 0;
        local_98 = 22;
        local_a8 = 0;
        *(int32_t*)((char*)(x22) + 0x9) = 0x6e6f74;
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("ClaimButton");
        sub_81cc84(this, &local_98, 0);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_cf0ba4(this, /* sret_x8= */ &local_50);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        x20->vfunc_18(1);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)(call_52_4);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
        if (x21 != 0) {
            auto call_57_1 = sub_68f5bc();
            auto vcall_57_2 = x21->vfunc_4(call_57_1);
            if (((vcall_57_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_68f9d4(x20);
            }
        }
        sub_d6f850();
        sub_d6f728();
        sub_cf2118(this);
        auto call_75_4 = sub_cf42f8(this);
        x0 = (int64_t)(call_75_4);
        goto loc_cf1d68;
        loc_cf12e0:
        auto call_45_1 = GeneralAwardSet_vfunc_8_0x7f0a44(x20);
        sub_5ba788(&local_98, *(int64_t*)(call_45_1));
        x8 = (int64_t)((((int32_t)(local_98)) - 3));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(26)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bec190) + (x8 << 2)) + g_data_0x1bec190)))))) { // jump table @ 0x1bec190
                case 0: goto loc_cf1318;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 22: case 23: goto loc_cf1878;
                case 8: goto loc_cf1670;
                case 9: goto loc_cf1598;
                case 10: goto loc_cf1780;
                case 20: goto loc_cf17cc;
                case 21: goto loc_cf1610;
                case 24: goto loc_cf16e8;
                case 25: goto loc_cf1734;
                case 26: goto loc_cf182c;
                default: goto loc_cf1878;
            }
            loc_cf1318:
            x20 = (int64_t)(this->ptr_1d0);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_48_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_48_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_48_1) + 0x20) = 0;
                *(int64_t*)((call_48_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_48_1;
                *(int64_t*)((char*)(call_48_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_48_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_48_1) + 0x38) = 0;
                *(int64_t*)(call_48_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_48_1) + 0x8) = (call_48_1 + 0x10);
                *(int32_t*)((char*)(call_48_1) + 0x3c) = -1;
                x21 = (int64_t)(call_48_1);
            }
            auto call_49_1 = sub_5badac((x21 + 8), ((char*)(&local_98) + 8), /* sret_x8= */ &local_98);
            x22 = (int64_t)(call_49_1);
            if ((x21 + 16) == x22) goto loc_cf1ae0;
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x22 + 56));
            goto loc_cf1ae8;
        }
        loc_cf1878:
        sub_cf447c(this);
        loc_cf1cf4: // loop header
        sub_13eb96c(this->ptr_1d0);
        std::string sso_60 = "ClaimButton";
        auto call_183_2 = sub_81cc84(this, &sso_60, 0);
        x0 = (int64_t)(call_183_2);
        goto loc_cf1d48;
        loc_cf14e0:
        x21 = 0;
        loc_cf14e4:
        auto call_67_1 = RtWeakPtr_Reset_0x14d9154(&local_98);
        x0 = (int64_t)(call_67_1);
        if (x21 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_72_2 = ((auto(*)(...))(this->ptr_148))((this + 288), x20);
            x0 = (int64_t)(vcall_72_2);
        }
        goto loc_cf1d68;
        loc_cf158c:
        x0 = (int64_t)(this);
        loc_cf1590:
        goto loc_cf1d64;
        loc_cf1598:
        auto call_78_1 = sub_75c2b8();
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_78_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_78_2);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_78_2) + 0x9) = *(__int128*)((char*)("UseDoobersForQuestRewards") + 0x9);
        *(__int128*)(call_78_2) = *(__int128*)("UseDoobersForQuestRewards");
        *(uint8_t*)((char*)(call_78_2) + 0x19) = 0;
        auto call_78_3 = sub_75c7c0(call_78_1, &local_60);
        x20 = (int64_t)(((int32_t)(call_78_3)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if ((((int32_t)x20) & 1) != 0) {
            sub_cf4590(this, local_98);
        } else {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
            auto call_148_2 = sub_131501c(x20);
            if ((((int32_t)(((int32_t)(call_148_2)))) & 1) != 0) {
                sub_13e7a6c();
            } else {
                sub_13e65b8();
            }
        }
        goto loc_cf1cf4;
        loc_cf1610:
        sub_7efc88(x20, /* sret_x8= */ &local_60);
        x23 = (int64_t)(this->ptr_1b8);
        if (x23 != 0) {
            x21 = (int64_t)((this + 448));
            x22 = (int64_t)((this + 440));
            x25 = (int64_t)(this->ptr_1c0);
            if (x25 == x23) goto loc_cf1b68;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x26 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x26);
            } while (x23 != x25);
            x0 = (int64_t)(*(int64_t*)(x22));
            goto loc_cf1b6c;
        }
        x21 = (int64_t)((this + 448));
        loc_cf1b7c:
        this->ptr_1b8 = local_68;
        *(int64_t*)(x21) = local_70;
        this->ptr_1c8 = local_78;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        sub_12c8518(&local_20, x20);
        sub_13ea298(this->ptr_1d0, &local_60, &local_20, local_d0);
        x21 = (int64_t)(this->ptr_1d0);
        if (x20 != 0) {
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(local_20);
                goto loc_cf1cc8;
            }
            x0 = (int64_t)(x20);
            loc_cf1cc8:
            operator_delete@plt(x0);
        }
        if (((local_60) & 1) != 0) {
            x0 = (int64_t)(local_70);
            loc_cf1ce8:
            operator_delete@plt(x0);
        }
        loc_cf1cec:
        this->u8_110 = 1;
        goto loc_cf1cf4;
        loc_cf1670:
        auto call_90_1 = sub_75c2b8();
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_90_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_90_2);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_90_2) + 0x9) = *(__int128*)((char*)("UseDoobersForQuestRewards") + 0x9);
        *(__int128*)(call_90_2) = *(__int128*)("UseDoobersForQuestRewards");
        *(uint8_t*)((char*)(call_90_2) + 0x19) = 0;
        auto call_90_3 = sub_75c7c0(call_90_1, &local_60);
        x20 = (int64_t)(((int32_t)(call_90_3)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if ((((int32_t)x20) & 1) != 0) {
            sub_cf4590(this, local_98);
        } else {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
            auto call_151_2 = sub_131501c(x20);
            if ((((int32_t)(((int32_t)(call_151_2)))) & 1) != 0) {
                sub_13e78f8();
            } else {
                sub_13e6444();
            }
        }
        goto loc_cf1cf4;
        loc_cf16e8:
        x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
        auto call_116_2 = sub_131501c(x20);
        if ((((int32_t)(((int32_t)(call_116_2)))) & 1) != 0) {
            sub_13e7be0();
        } else {
            sub_13e6b74();
        }
        goto loc_cf1cf4;
        loc_cf1734:
        x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
        auto call_119_2 = sub_131501c(x20);
        if ((((int32_t)(((int32_t)(call_119_2)))) & 1) != 0) {
            sub_13e7d54();
        } else {
            sub_13e6f38();
        }
        goto loc_cf1cf4;
        loc_cf1780:
        x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
        auto call_122_2 = sub_131501c(x20);
        x20 = (int64_t)(this->ptr_1d0);
        x21 = (int64_t)(local_d0);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (((call_122_2) & 1) != 0) {
            if (x22 == 0) {
                auto call_124_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_124_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_124_1) + 0x20) = 0;
                *(int64_t*)((call_124_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x820) = call_124_1;
                *(int64_t*)((char*)(call_124_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_124_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_124_1) + 0x38) = 0;
                *(int64_t*)(call_124_1) = &vtable_ObjectTypeDirectory_CollectableType;
                *(int64_t*)((char*)(call_124_1) + 0x8) = (call_124_1 + 0x10);
                *(int32_t*)((char*)(call_124_1) + 0x3c) = -1;
                x22 = (int64_t)(call_124_1);
            }
            auto call_125_1 = sub_5eb91c((x22 + 8), ((char*)(&local_98) + 8), /* sret_x8= */ &local_98);
            x23 = (int64_t)(call_125_1);
            if ((x22 + 16) == x23) goto loc_cf1d98;
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x23 + 56));
            goto loc_cf1da0;
        }
        if (x22 == 0) {
            auto call_139_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_139_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_139_1) + 0x20) = 0;
            *(int64_t*)((call_139_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x820) = call_139_1;
            *(int64_t*)((char*)(call_139_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_139_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_139_1) + 0x38) = 0;
            *(int64_t*)(call_139_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_139_1) + 0x8) = (call_139_1 + 0x10);
            *(int32_t*)((char*)(call_139_1) + 0x3c) = -1;
            x22 = (int64_t)(call_139_1);
        }
        auto call_140_1 = sub_5eb91c((x22 + 8), ((char*)(&local_98) + 8), /* sret_x8= */ &local_98);
        x23 = (int64_t)(call_140_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        sub_13e7660(x20, ((int32_t)x21), &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        goto loc_cf1cf4;
        loc_cf17cc:
        sub_7efc88(x20, /* sret_x8= */ &local_60);
        x23 = (int64_t)(this->ptr_1b8);
        if (x23 != 0) {
            x21 = (int64_t)((this + 448));
            x22 = (int64_t)((this + 440));
            x25 = (int64_t)(this->ptr_1c0);
            if (x25 == x23) goto loc_cf1c24;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x26 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x26);
            } while (x23 != x25);
            x0 = (int64_t)(*(int64_t*)(x22));
            goto loc_cf1c28;
        }
        x21 = (int64_t)((this + 448));
        loc_cf1c38:
        this->ptr_1b8 = local_68;
        *(int64_t*)(x21) = local_70;
        this->ptr_1c8 = local_78;
        sub_12c8518(&local_60, x20);
        sub_13ea298(this->ptr_1d0, ((char*)(&local_98) + 8), &local_60, local_d0, /* sret_x8= */ &local_98);
        x21 = (int64_t)(this->ptr_1d0);
        if (x20 != 0) {
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(local_60);
                goto loc_cf1ce4;
            }
            x0 = (int64_t)(x20);
            loc_cf1ce4:
            goto loc_cf1ce8;
        }
        goto loc_cf1cec;
        loc_cf182c:
        x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
        auto call_128_2 = sub_131501c(x20);
        if ((((int32_t)(((int32_t)(call_128_2)))) & 1) != 0) {
            sub_13e7f7c();
        } else {
            sub_13e72cc();
        }
        goto loc_cf1cf4;
        loc_cf1ae0:
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        loc_cf1ae8:
        sub_13e5088(x20, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        goto loc_cf1cf4;
        loc_cf1b68:
        x0 = (int64_t)(x23);
        loc_cf1b6c:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        goto loc_cf1b7c;
        loc_cf1c24:
        x0 = (int64_t)(x23);
        loc_cf1c28:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        goto loc_cf1c38;
        loc_cf1d98:
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        loc_cf1da0:
        sub_13e81a4(x20, ((int32_t)x21), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        goto loc_cf1cf4;
        loc_cf1de4:
        throw_length_error_0x5ac64c();
        // 0xcf0dbc..0xcf2118: 1239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 300 basic blocks (45 unwind)
    }

    // vtable[99] @ 0xcf6798 (2964 bytes, 741 instructions)
    // strings: ["ClaimButton","InfoButton","QuestTypeIcon","PlayButton","QuestTypeCard","QuestTitle","ClaimedBorder","QuestEntryWidget"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_69 = 0, local_6b = 0, local_70 = 0, local_8 = 0;
        std::string sso_60 = "ClaimButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_60);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(this->ptr_e8);
        sub_a3b324(x20, 1, (this + 184));
        sso_60 = "InfoButton";
        auto call_2_2 = sub_125bf1c(x22, &sso_60);
        x20 = (int64_t)(call_2_2);
        x21 = (int64_t)((this + 184));
        sub_a3b324(x20, 3, x21);
        auto call_4_2 = sub_d6f850();
        x23 = (int64_t)(call_4_2);
        x24 = (int64_t)(call_4_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
        auto call_8_2 = sub_1314c10(x24);
        auto call_8_3 = sub_d76d44(x23, call_8_2);
        local_60 = 0;
        local_68 = 0;
        local_60 = 26;
        local_70 = 0;
        local_50 = 0;
        sso_60 = "QuestTypeIcon";
        local_40 = 0;
        x0 = (int64_t)(call_8_3);
        x8 = (int64_t)((call_8_3 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_cf7104;
            x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_40 | 1));
                if (x23 != 0) goto loc_cf69a0;
                goto loc_cf69b0;
            }
            auto call_14_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_14_1);
            loc_cf69a0:
            memcpy@plt(x25, x24, x23);
            loc_cf69b0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        sub_ce4624(&local_40, /* sret_x8= */ &local_58);
        sub_81ca6c(this, &sso_60, &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "PlayButton";
        auto call_21_1 = sub_125bf1c(x22, &sso_60);
        x22 = (int64_t)(call_21_1);
        if (x22 != 0) {
            auto call_24_1 = sub_5d8abc(x20);
            if (((call_24_1) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                x23->vfunc_10(/* sret_x8= */ &local_28);
                sub_a3b33c(x22, &local_28);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
            }
            sub_a3b324(x22, 2, x21);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        auto call_32_2 = sub_5d8abc(x20);
        if (((call_32_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1314adc(x21, /* sret_x8= */ &local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x150))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)((x22 + 336)) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)((x22 + 336));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x158));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_cf710c;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x160));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_60 | 1));
                    if (x21 != 0) goto loc_cf6c30;
                    goto loc_cf6c40;
                }
                auto call_47_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_47_1);
                loc_cf6c30:
                memcpy@plt(x23, x22, x21);
                loc_cf6c40:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            x8 = (int64_t)(local_60);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_68) == 4) {
                x21 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (&local_60 | 1) : local_70)))) == 0x63697045));
                if ((((int32_t)x8) & 1) != 0) goto loc_cf6c98;
                goto loc_cf6ca0;
            }
            x21 = 0;
            if ((((int32_t)x8) & 1) != 0) {
                loc_cf6c98:
                operator_delete@plt(local_70);
            }
            loc_cf6ca0:
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((int32_t)x21) != 0) {
                auto call_56_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_56_1, x20, /* sret_x8= */ &local_60);
                auto call_56_3 = RtWeakPtr_IsNull_0x14d926c(&local_60);
                x21 = (int64_t)(call_56_1);
                if (((call_56_3) & 1) != 0) goto loc_cf6d1c;
                auto call_57_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
                auto call_57_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_57_1)));
                x0 = (int64_t)(call_57_2);
                if (x0 == 0) goto loc_cf6d1c;
                auto call_58_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                x21 = (int64_t)(call_58_1);
                goto loc_cf6d20;
            }
        }
        sub_ce4624(g_data_0x2583470, /* sret_x8= */ &local_60);
        sub_14d91c8(&local_20, &local_60);
        loc_cf6f28:
        RtWeakPtr_Reset_0x14d9154();
        sso_60 = "ClaimedBorder";
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        sub_81ca6c(this, &sso_60, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_cf2118(this);
        auto call_78_2 = sub_cf732c(this);
        if (((call_78_2) & 1) != 0) {
            sub_cf0ba4(this, /* sret_x8= */ &local_40);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            auto call_83_2 = sub_131501c(x20);
            if (((call_83_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
                auto call_88_2 = sub_68f298(x20);
                if (((int32_t)(call_88_2)) >= 9) {
                    sso_60 = "QuestEntryWidget";
                    sub_125bf1c(this->ptr_e8, &sso_60);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
        }
        auto call_92_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_92_1);
        return x0;
        loc_cf6d1c:
        x21 = 0;
        loc_cf6d20:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_1314e64(x21);
        sub_ce4624(/* sret_x8= */ &local_10);
        auto call_61_4 = sub_5d8abc(&local_10);
        if (((call_61_4) & 1) == 0) {
            sub_ce4624(g_data_0x2583450, /* sret_x8= */ &local_60);
            sub_14d91c8(&local_10, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
        }
        sso_60 = "QuestTypeCard";
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_81ca6c(this, &sso_60, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1314f40(x20);
        sub_ce4624(/* sret_x8= */ &local_40);
        sub_14d91c8(&local_20, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_69_6 = sub_5d8abc(&local_20);
        if (((call_69_6) & 1) == 0) {
            sub_ce4624(g_data_0x2583470, /* sret_x8= */ &local_60);
            sub_14d91c8(&local_20, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 20;
        local_69 = 25964;
        local_6b = 0;
        sub_153bc90(&local_40, 1);
        sub_81c994(this, &local_60, &local_40);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 20;
        local_69 = 25964;
        local_6b = 0;
        auto call_73_1 = sub_78dc64(*(int64_t*)(0x2575a38));
        sub_81ca04(this, &local_60, call_73_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        goto loc_cf6f28;
        loc_cf7104:
        throw_length_error_0x5ac64c(&local_40);
        loc_cf710c:
        throw_length_error_0x5ac64c(&local_60);
        // 0xcf6798..0xcf732c: 741 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 160 basic blocks (33 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5adb58 (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5adb58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x160) = 1;
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(*(int32_t*)(arg1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        if ((x0 + 360) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 368), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(int32_t*)((char*)(arg0) + 0x198) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(__int128*)((arg0 + 392)) = *(__int128*)((char*)(arg1) + 0x20);
        return *(__int128*)((char*)(arg1) + 0x20);
        // 0x5adb58..0x5adbcc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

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

    // helper @ 0x5af808 (424 bytes, 106 instructions, role=helper_d2, classCallers=15)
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

    // helper @ 0x5ba4b8 (720 bytes, 180 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ba4b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x23 == 0) goto loc_5ba6b8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x23) goto loc_5ba6a0;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                }
                x25 = (int64_t)((x22 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                }
                x22 = (int64_t)(x25);
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5ba6a4;
        }
        auto v9_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        x25 = (int64_t)(v9_1);
        if (x25 != arg1) {
            local_8 = (int64_t)(x9);
            x27 = 0;
            do {
                *(int32_t*)((x23 + x27)) = ((int32_t)(*(int32_t*)((arg1 + x27))));
                x26 = (int64_t)((x23 + x27));
                x28 = (int64_t)((arg1 + x27));
                if (x23 != arg1) {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? (x28 + 9) : *(int64_t*)((char*)(x28) + 0x18));
                    auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x8)) >> 1) : *(int64_t*)((char*)(x28) + 0x10));
                    sub_5afa28((x26 + 8), v12_1, v12_2);
                    auto v12_4 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? (x28 + 33) : *(int64_t*)((char*)(x28) + 0x30));
                    auto v12_5 = (((((int32_t)(*(uint8_t*)((char*)(x28) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x28) + 0x20)) >> 1) : *(int64_t*)((char*)(x28) + 0x28));
                    auto call_12_6 = sub_5afa28((x26 + 32), v12_4, v12_5);
                    x0 = (int64_t)(call_12_6);
                }
                *(int32_t*)((char*)(x26) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x38)));
                *(int64_t*)((char*)(x26) + 0x3c) = *(int64_t*)((char*)(x28) + 0x3c);
                x27 = (int64_t)((x27 + 72));
            } while ((x28 + 72) != x25);
            x9 = (int64_t)(local_8);
            x23 = (int64_t)((x23 + x27));
        }
        if ((uint64_t)(x24) > (uint64_t)(x9)) {
            if (x25 == arg2) {
                loc_5ba760:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                auto call_18_1 = sub_5ba788(x21, x22);
                *(int64_t*)((char*)(x21) + 0x3c) = *(int64_t*)((char*)(x22) + 0x3c);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                x0 = (int64_t)(call_18_1);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                x22 = (int64_t)((x22 + 72));
            } while (x22 != arg2);
            goto loc_5ba760;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x23) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x28))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x18));
                    x0 = (int64_t)(call_22_1);
                }
                x21 = (int64_t)((x20 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x40))) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x30));
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)(x21);
            } while (x23 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        goto loc_5ba760;
        loc_5ba6a0:
        x0 = (int64_t)(x23);
        loc_5ba6a4:
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_5ba6b8:
        x9 = 0x38e38e38e38e38e;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_32_1 = operator_new@plt(((x9 + (x9 << 3)) << 3));
            *(int64_t*)(arg0) = call_32_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_32_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_32_1 + ((x9 + (x9 << 3)) << 3));
            x0 = (int64_t)(call_32_1);
            x22 = (int64_t)(call_32_1);
            if (arg1 != arg2) {
                do {
                    auto call_33_1 = sub_5ba788(x22, x21);
                    *(int64_t*)((char*)(x22) + 0x3c) = *(int64_t*)((char*)(x21) + 0x3c);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    x0 = (int64_t)(call_33_1);
                    x21 = (int64_t)((x21 + 72));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                } while (x21 != arg2);
            }
            goto loc_5ba760;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x5ba4b8..0x5ba788: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x5ba788 (392 bytes, 98 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x68ce5c (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x68d620 (544 bytes, 136 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        x19 = (int64_t)((arg0 + 0x88));
        if (v0_1 != 0) {
            auto call_1_1 = sub_68e7a8(arg0);
            x26 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a0));
            x27 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a8));
            if (x26 == x27) goto loc_68d7ec;
            x19 = 1;
            x25 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)((arg0 + 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_68d834;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_68d704;
                        goto loc_68d714;
                    }
                    auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_9_1);
                    loc_68d704:
                    memcpy@plt(x23, x22, x21);
                    loc_68d714:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x88)) >> 1) : *(int64_t*)((char*)(arg0) + 0x90));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x88));
                if (x2 == v12_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x98)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_68d7bc;
                    if (x2 == 0) goto loc_68d7fc;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_68d770: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_68d770;
                        x21 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_68d7b4;
                        loc_68d798: // loop header
                        operator_delete@plt(local_20);
                        if ((((int32_t)x21) & 1) != 0) goto loc_68d7d4;
                        goto loc_68d7fc;
                    }
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
                x21 = 1;
                if ((((int32_t)x8) & 1) != 0) goto loc_68d798;
                loc_68d7b4:
                if (((int32_t)x21) == 0) {
                    goto loc_68d7fc;
                }
                loc_68d7d4:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
            goto loc_68d7fc;
        }
        x19 = 0;
        loc_68d7fc:
        return ((int32_t)x19);
        loc_68d7bc:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(x21);
                x19 = (int64_t)((((int32_t)x19) + 1));
                goto loc_68d7d4;
            }
        }
        operator_delete@plt(x21);
        goto loc_68d7fc;
        loc_68d7ec:
        x19 = 1;
        goto loc_68d7fc;
        loc_68d834:
        throw_length_error_0x5ac64c(&local_10);
        // 0x68d620..0x68d840: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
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

    // helper @ 0x68e7a8 (264 bytes, 66 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = sub_6c6fc4();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x68e7a8..0x68e8b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x68f298 (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_68e7a8();
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1a8) - *(int64_t*)((char*)(call_0_1) + 0x1a0))) >> 3))) * 0xaaaaaaab);
        return v0_2;
        // 0x68f298..0x68f2c4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68f5bc (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca90) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xa88) = call_2_1;
                auto call_2_2 = sub_1314120();
                call_2_1->vfunc_8("EpicQuest", call_2_2, g_data_0x68cf2c);
                sub_68cf6c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa88));
            }
            ((auto(*)(...))(x22))(x19, "MultiStageQuest", x2, g_data_0x68f670);
            sub_68f6d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca90));
        }
        return x0;
        // 0x68f5bc..0x68f66c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x68f6d8 (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MultiStageQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68f7a4, 176, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68f6d8..0x68f79c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x68f9d4 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68f9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 168));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 168));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_d6f850();
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
            sub_d72bb8(call_1_1, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14d90e4(&local_10, 0);
            sub_14d91c8(x19, &local_10);
            auto call_1_8 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_1_8);
        }
        return x0;
        // 0x68f9d4..0x68faa0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x6913c4 (84 bytes, 21 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6913c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEpicQuestNode + 840)), 1, (&vtable_AdaptorEpicQuestNode + 928));
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(uint8_t*)((char*)(arg0) + 0x114) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorEpicQuestNode;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(uint8_t*)((char*)(arg0) + 0x11c) = 0;
        return call_0_1;
        // 0x6913c4..0x691418: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6914a8 (2480 bytes, 620 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6914a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_65 = 0, local_68 = 0, local_69 = 0, local_6f = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            local_70 = 0;
            local_60 = 28;
            local_6f = 0;
            auto call_1_1 = sub_81cc84(arg0, &local_60, *(uint8_t*)((char*)(arg0) + 0x114));
            x0 = (int64_t)(call_1_1);
            if (((local_60) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_2_1);
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x110));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b98c70) + (x8 << 2)) + g_data_0x1b98c70)))))) { // jump table @ 0x1b98c70
                    case 0: goto loc_691540;
                    case 1: goto loc_691948;
                    case 2: goto loc_6916c4;
                    case 3: goto loc_691acc;
                    default: goto loc_691c38;
                }
                loc_691540:
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 8;
                local_61 = 0x65646f4e;
                local_65 = 0;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256cb30, /* sret_x8= */ &local_38);
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                sub_81ca6c(arg0, &local_60, &local_58);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_70 = 0;
                local_60 = 28;
                local_6f = 0;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256cae0, /* sret_x8= */ &local_38);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                sub_81ca6c(arg0, &local_60, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 14;
                local_61 = 0x6d754e70657453;
                sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x118), /* sret_x8= */ &local_38);
                sub_81c924(arg0, &local_60, &local_38);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                std::string sso_60 = "Checkmark";
                auto call_13_1 = sub_81cc84(arg0, &sso_60, 0);
                x0 = (int64_t)(call_13_1);
                loc_691c28:
            }
        }
        loc_691c38:
        return x0;
        loc_6916c4:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x65646f4e;
        local_65 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256cb80, /* sret_x8= */ &local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_81ca6c(arg0, &local_60, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_70 = 0;
        local_60 = 28;
        local_6f = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256cb08, /* sret_x8= */ &local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_81ca6c(arg0, &local_60, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6d754e70657453;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 18;
        local_70 = 0;
        local_69 = 107;
        sub_81cc84(arg0, &local_60, 1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 18;
        local_70 = 0;
        local_69 = 107;
        auto call_22_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_60);
        x20 = (int64_t)(call_22_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 20;
        local_69 = 28009;
        local_70 = 0;
        sso_60 = "check_anim";
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_24_1 = sub_6af3f4(x20, &sso_60, 0, &local_78);
        x0 = (int64_t)(call_24_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x130) = 2;
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x124) = (((TimeMgr*)(x20))->m_curTime + 0.5f);
        *(double*)((char*)(arg0) + 0x128) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(uint8_t*)((char*)(arg0) + 0x11c) = 1;
        goto loc_691c38;
        loc_691948:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x65646f4e;
        local_65 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256cb58, /* sret_x8= */ &local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_81ca6c(arg0, &local_60, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_70 = 0;
        local_60 = 28;
        local_6f = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256cb08, /* sret_x8= */ &local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_81ca6c(arg0, &local_60, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6d754e70657453;
        sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x118), /* sret_x8= */ &local_38);
        sub_81c924(arg0, &local_60, &local_38);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "Checkmark";
        auto call_37_1 = sub_81cc84(arg0, &sso_60, 0);
        x0 = (int64_t)(call_37_1);
        goto loc_691c28;
        loc_691acc:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 8;
        local_61 = 0x65646f4e;
        local_65 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256cb80, /* sret_x8= */ &local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_81ca6c(arg0, &local_60, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_70 = 0;
        local_60 = 28;
        local_6f = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256cb08, /* sret_x8= */ &local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_81ca6c(arg0, &local_60, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6d754e70657453;
        sub_81cc84(arg0, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "Checkmark";
        auto call_44_1 = sub_81cc84(arg0, &sso_60, 1);
        x0 = (int64_t)(call_44_1);
        goto loc_691c28;
        // 0x6914a8..0x691e58: 620 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 112 basic blocks (40 unwind)
    }

    // helper @ 0x692044 (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x114) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(arg2));
        return;
        // 0x692044..0x692054: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x695dfc (392 bytes, 98 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x6c1b70 (176 bytes, 44 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d5e0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "LevelQuestData", x2, g_data_0x6c1c24);
            sub_6c1d0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d5e0));
        }
        return x0;
        // 0x6c1b70..0x6c1c20: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c1d0c (196 bytes, 49 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelQuestData";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6c1dd8, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6c1d0c..0x6c1dd0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c6fc4 (176 bytes, 44 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d660) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "EpicQuestData", x2, g_data_0x6c7078);
            sub_6c7160();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        }
        return x0;
        // 0x6c6fc4..0x6c7074: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x732718 (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_732718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_732838;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7327c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7327c4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7327d0: // loop header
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
        loc_732838:
        x23 = 0;
        goto loc_7327d0;
        // 0x732718..0x73285c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x73edb8 (48 bytes, 12 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73edb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x240) = ((int32_t)(arg1));
        arg0->vfunc_27();
        return sub_8bb238(arg0);
        // 0x73edb8..0x73ede8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x7dafa4 (332 bytes, 83 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dafa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (*(int64_t*)((char*)(x0) + 0xc0) != *(int64_t*)((char*)(x0) + 0xc8)) {
            x20 = (int64_t)((sp + 16));
            x21 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            do {
                local_0 = (int64_t)(*(int64_t*)(x23));
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                if (x0 != 0) {
                    if ((x23 + 16) == x0) goto loc_7db020;
                    auto vcall_4_1 = x0->vfunc_2();
                    local_30 = (int64_t)(vcall_4_1);
                    goto loc_7db038;
                }
                local_30 = 0;
                loc_7db038:
                x0 = (int64_t)(local_0);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb8))) != ((int32_t)x19)) {
                    x0->vfunc_50(((int32_t)x21));
                }
                x0 = (int64_t)(local_30);
                if (x20 != x0) {
                    if (x0 == 0) goto loc_7db080;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_7db07c;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_7db07c:
                auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_13_1);
                loc_7db080:
                x23 = (int64_t)((x23 + 64));
            } while (x24 != x23);
        }
        return x0;
        loc_7db020:
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x30)))->vfunc_3(x20);
        goto loc_7db038;
        // 0x7dafa4..0x7db0f0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x7de3f8 (252 bytes, 63 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x7de5dc (616 bytes, 154 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x81c1b4 (76 bytes, 19 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((arg0 + 208));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        return x0;
        // 0x81c1b4..0x81c200: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x81c994 (112 bytes, 28 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_93d578();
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

    // helper @ 0x81ca04 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_93d578();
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

    // helper @ 0x81ca6c (196 bytes, 49 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
                sub_1421460(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81ca6c..0x81cb30: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x81cbe8 (156 bytes, 39 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_153bb9c(&local_8, arg2);
                *(__int128*)((x20 + 632)) = *(__int128*)(&local_8);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cbe8..0x81cc84: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x81d10c (236 bytes, 59 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_a39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_81d188;
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
                goto loc_81d194;
            }
            x0 = 0;
        }
        loc_81d1b4:
        return x0;
        loc_81d188:
        sub_5b5b84(sp, *(int64_t*)((char*)(arg2) + 0x10), *(int64_t*)((char*)(arg2) + 0x8));
        loc_81d194:
        sub_a3b33c(x19, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 1;
        goto loc_81d1b4;
        // 0x81d10c..0x81d1f8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x861ef0 (416 bytes, 104 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_861ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1314adc(arg0, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) == 26) {
            x19 = 1;
        } else {
            sub_1314adc(arg0, /* sret_x8= */ sp);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xbc))) == 30));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0x861ef0..0x862090: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x91beec (140 bytes, 35 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x210)) >> 1) : *(int64_t*)((char*)(arg0) + 0x218));
        x0 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
            if (x0 == 0) {
                operator_new@plt(808);
                sub_137e210();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            auto call_3_1 = sub_137e3c4(x0, (arg0 + 528));
            auto call_3_2 = sub_91c030((arg0 + 600), call_3_1);
            *(uint8_t*)((char*)(arg0) + 0x250) = 1;
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x91beec..0x91bf78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x93dc84 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x940cb0 (24 bytes, 6 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_940cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb78));
        // 0x940cb0..0x940cc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x99879c (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99879c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)(arg0) = 0.0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 24));
        if ((x0 + 24) != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (arg0 != arg1) {
            auto call_3_1 = sub_999758(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x99879c..0x99884c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x998a08 (380 bytes, 95 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_998a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_998b5c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_998abc;
                goto loc_998acc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_998abc:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_998acc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x20) == *(int64_t*)((char*)(x20) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x20_9 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x21 = (int64_t)(*(int64_t*)(prev_x20_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x21->vfunc_5(sp);
                x0 = (int64_t)(vcall_10_1);
                x21 = (int64_t)((x21 + 48));
            } while (x20 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_998b5c:
        throw_length_error_0x5ac64c(sp);
        // 0x998a08..0x998b84: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9990dc (1100 bytes, 275 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9990dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_70 = 0;
        x9 = (int64_t)(((int32_t)(arg1)));
        x10 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(arg3);
        if (((int32_t)(x10)) == 11) {
            if (((int32_t)x9) < 1) goto loc_999174;
            auto v2_1 = (((int32_t)((((int32_t)(((((int32_t)((~((int32_t)x9)))) <= -101) ? -101 : (~((int32_t)x9))))) + ((int32_t)x9)))) + 100);
            auto v2_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(v2_1))) * (uint64_t)(uint32_t)(0x51eb851f))) >> 37))) + 1);
            x0 = (int64_t)(v2_2);
            goto loc_999178;
        }
        sub_13dbecc(((int32_t)x9), ((int32_t)x10), 1, -1, /* sret_x8= */ &local_50);
        loc_99918c:
        if (x19 != x27) {
            auto call_7_1 = operator_new@plt(48);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            x21 = (int64_t)(call_7_1);
            x23 = (int64_t)((x27 - x19));
            if (x23 != 0) {
                x25 = (int64_t)(((int64_t)(x23) >> 3));
                if (((uint64_t)(x25) >> 61) != 0) goto loc_999454;
                auto call_9_1 = operator_new@plt(x23);
                local_28 = (int64_t)((call_9_1 + (x25 << 3)));
                x24 = (int64_t)(call_9_1);
                if (x23 >= 1) {
                    memcpy@plt(x24, x19, x23);
                    local_20 = (int64_t)((x24 + x23));
                }
            }
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_99924c;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg3);
            goto loc_9992e0;
        }
        local_40 = 0;
        local_30 = 0;
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg3);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_999464;
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_9993dc;
                goto loc_9993ec;
            }
            auto call_40_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_40_1);
            loc_9993dc:
            memcpy@plt(x23, x22, x21);
            loc_9993ec:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_43_1 = sub_998a08(x20, g_data_0x998680, &local_30);
        x0 = (int64_t)(call_43_1);
        if (((local_30) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_44_1);
        }
        loc_999414:
        if (x19 != 0) {
            auto call_46_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_999174:
        x0 = 0;
        loc_999178:
        sub_13dbecc(x0, 11, ((int32_t)x9), -1, /* sret_x8= */ &local_50);
        goto loc_99918c;
        loc_99924c:
        x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_9992cc;
                goto loc_9992dc;
            }
            auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_23_1);
            loc_9992cc:
            memcpy@plt(x24, x22, x23);
            loc_9992dc:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            loc_9992e0:
            sub_99879c(x21, &local_18, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
                *(int64_t*)(x8) = x21;
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            } else {
                sub_9998cc((arg0 + 184), &local_50);
            }
            auto call_33_1 = sub_ce4e00();
            if (call_33_1 != 0) {
                auto call_34_1 = sub_ce4e00();
                call_34_1->vfunc_22(arg0);
            }
            x20 = 1;
            x21 = 0x13dda1c;
            x24 = (int64_t)(x19);
            do {
                x0 = (int64_t)(*(int64_t*)(x24));
                if (x0 != 0) {
                    *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, x21);
                    auto call_37_1 = sub_13dcc78(x0, &local_68);
                    x0 = (int64_t)(call_37_1);
                }
                x24 = (int64_t)((x24 + 8));
            } while (x27 != x24);
            goto loc_999414;
        }
        throw_length_error_0x5ac64c(sp);
        loc_999454:
        throw_length_error_0x5ac8b8(&local_18);
        loc_999464:
        throw_length_error_0x5ac64c(&local_30);
        // 0x9990dc..0x999528: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 74 basic blocks (7 unwind)
    }

    // helper @ 0x999528 (152 bytes, 38 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_999528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
            *(int64_t*)(x8) = x1;
            *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            auto call_1_1 = sub_ce4e00();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                loc_999570: // loop header
                auto call_2_1 = sub_ce4e00();
                auto vcall_2_2 = call_2_1->vfunc_22(arg0);
                x0 = (int64_t)(vcall_2_2);
            }
            loc_999584: // loop header
            return x0;
        }
        sub_9998cc((arg0 + 184), sp);
        auto call_5_2 = sub_ce4e00();
        x0 = (int64_t)(call_5_2);
        if (x0 != 0) goto loc_999570;
        goto loc_999584;
        // 0x999528..0x9995c0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x999758 (344 bytes, 86 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_999758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_999858;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_99985c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_99985c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_999898:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_999894;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_999894:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_999898;
        loc_999858:
        x25 = 0x1fffffffffffffff;
        loc_99985c:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_999894;
        }
        goto loc_999898;
        // 0x999758..0x9998b0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9998cc (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9998cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_9999ec;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_999978;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_999978:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_999984: // loop header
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
        loc_9999ec:
        x23 = 0;
        goto loc_999984;
        // 0x9998cc..0x999a10: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9cdd18 (308 bytes, 77 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cdd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x22) >= (uint64_t)(0x38e38e38e38e38f)) goto loc_9cdddc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 72));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (x22 != x21) {
                do {
                    auto call_3_1 = sub_5ba788(x20, x22);
                    *(int64_t*)((char*)(x20) + 0x3c) = *(int64_t*)((char*)(x22) + 0x3c);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    x0 = (int64_t)(call_3_1);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                    x22 = (int64_t)((x22 + 72));
                } while (x22 != x21);
            }
        }
        return x0;
        loc_9cdddc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9cdd18..0x9cde4c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xa28e84 (104 bytes, 26 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577180) = call_1_1;
            auto call_1_2 = sub_7cbc14();
            call_1_1->vfunc_8("ZenGardenPopAnimEntity", call_1_2, g_data_0xa28f54);
            sub_a28fe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        return x0;
        // 0xa28e84..0xa28eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa29334 (456 bytes, 114 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x22 != 0) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1) : *(int64_t*)((char*)((arg0 + 0x50)) + 0x8));
                auto v6_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_1);
                x8 = (int64_t)((arg0 + 0x50));
                x9 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x60) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_a294b4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a29454;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_a294b4;
                    }
                    if (x2 == 0) goto loc_a294b4;
                    auto call_14_1 = memcmp@plt();
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_a294b4;
                }
                loc_a29454:
                sub_a29580(arg0);
            }
        }
        x21 = (int64_t)((arg0 + 80));
        if (x21 != arg1) {
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v17_1);
        }
        auto call_18_1 = sub_9d8dac();
        sub_a296f4(call_18_1, x21, call_18_1, 1, /* sret_x8= */ sp);
        sub_14d91c8(x19, sp);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_18_4);
        loc_a294b4:
        return x0;
        // 0xa29334..0xa294fc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xa29b28 (248 bytes, 62 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 72));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_5_2 = sub_9dbedc(x20, arg1, 0, &local_8);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa29b28..0xa29c20: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xce4624 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9579c0(*(int64_t*)(0x2593760), arg0);
        // 0xce4624..0xce463c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4e60 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb90);
        // 0xce4e60..0xce4e74: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcf055c (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf055c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorQuestEntry";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xcf0628, 528, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xcf055c..0xcf0620: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcf0894 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf0894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xcf0894..0xcf08ac: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcf0ba4 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cf0ba4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (this + 280));
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 280));
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            auto call_5_1 = sub_68f5bc();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 168));
                auto call_10_4 = sub_5d8abc(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)((x20 + 168));
                if ((((int32_t)(((int32_t)(call_10_4)))) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
                    sub_14d91c8(sret_x8, sp);
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 128));
                    sub_14d91c8(sret_x8, sp);
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0xcf0ba4..0xcf0dbc: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (13 unwind)
    }

    // helper @ 0xcf2118 (8672 bytes, 2168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cf2118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_26 = 0, local_28 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        sub_cf0ba4(this, /* sret_x8= */ &local_d0);
        auto call_0_2 = sub_5d8abc(&local_d0);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&local_d0);
            if (((call_1_1) & 1) == 0) goto loc_cf25e8;
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 26;
            local_26 = 0;
            sub_81cc84(this, &local_18, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_d0, /* sret_x8= */ &local_18);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x21 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_cf29a8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_cf29a8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
            x21 = (int64_t)(call_6_1);
            goto loc_cf29ac;
        }
        std::string sso_18 = "CompletionIcon";
        sub_81cc84(this, &sso_18, 1);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_80 = 0;
        local_88 = 0;
        sso_18 = "ProgressText";
        local_90 = 0;
        sub_5b5b84(&local_80, g_data_0x1c48058, 0);
        sub_81c924(this, &sso_18, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_18 = "ClaimButton";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "RewardImage";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "RewardSeedPacket";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "QuestBadge";
        sub_81cc84(this, &sso_18, 0);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_80 = 0;
        local_88 = 0;
        sso_18 = "AmountText";
        local_90 = 0;
        sub_5b5b84(&local_80, g_data_0x1c48058, 0);
        sub_81c924(this, &sso_18, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_18 = "PlayButton";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "RowConnectorLine";
        sub_81cc84(this, &sso_18, 0);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_19 = 0x7473694c65646f4e;
        local_21 = 0;
        sub_81cc84(this, &local_18, 0);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "ClaimedBorder";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "ProgressBar";
        auto call_33_1 = sub_125bf1c(x19, &sso_18);
        x19 = (int64_t)(call_33_1);
        sub_13f1db0(x19, 1.0);
        loc_cf3df0:
        auto call_272_1 = RtWeakPtr_Reset_0x14d9154(&local_d0);
        x0 = (int64_t)(call_272_1);
        return x0;
        loc_cf25e8:
        sso_18 = "CompletionIcon";
        sub_81cc84(this, &sso_18, 1);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_80 = 0;
        local_88 = 0;
        sso_18 = "ProgressText";
        local_90 = 0;
        sub_5b5b84(&local_80, g_data_0x1c48058, 0);
        sub_81c924(this, &sso_18, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_18 = "ClaimButton";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "PlayButton";
        sub_81cc84(this, &sso_18, 0);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_80 = 0;
        local_88 = 0;
        sso_18 = "AmountText";
        local_90 = 0;
        sub_5b5b84(&local_80, g_data_0x1c48058, 0);
        sub_81c924(this, &sso_18, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_18 = "RowConnectorLine";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "ClaimedBorder";
        sub_81cc84(this, &sso_18, 0);
        sso_18 = "ProgressBar";
        auto call_54_1 = sub_125bf1c(x19, &sso_18);
        x21 = (int64_t)(call_54_1);
        sub_13f1db0(x21, 1.0);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_19 = 0x7473694c65646f4e;
        local_21 = 0;
        sub_81cc84(this, &local_18, 0);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "RewardImage";
        auto call_58_1 = sub_125bf1c(x19, &sso_18);
        x20 = (int64_t)(call_58_1);
        sso_18 = "RewardSeedPacket";
        auto call_60_1 = sub_125bf1c(x19, &sso_18);
        x19 = (int64_t)(call_60_1);
        x20->vfunc_44(0);
        x19->vfunc_44(0);
        goto loc_cf3df0;
        loc_cf29a8:
        x21 = 0;
        loc_cf29ac:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 2) {
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 26;
            local_26 = 0;
            sub_81cc84(this, &local_18, 1);
            if (((local_18) & 1) != 0) goto loc_cf2ba8;
            goto loc_cf2bb0;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 3) {
            sso_18 = "QuestTypeCard";
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25833a8, /* sret_x8= */ &local_80);
            RtWeakPtr_InitNull_0x14d90dc(&local_c8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            sub_81ca6c(this, &sso_18, &local_c8);
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_d0);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) != -1) goto loc_cf2bb0;
            sso_18 = "QuestTypeCard";
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25833d0, /* sret_x8= */ &local_80);
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            sub_81ca6c(this, &sso_18, &local_c0);
        }
        RtWeakPtr_Reset_0x14d9154();
        loc_cf2bb0:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        auto call_85_2 = sub_cf732c(this);
        sso_18 = "RowConnectorLine";
        sub_81cc84(this, &sso_18, 0);
        x22 = (int64_t)(*(int32_t*)((char*)(x21) + 0x8));
        x23 = (int64_t)(((int32_t)(call_85_2)));
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_19 = 0x7473694c65646f4e;
        local_21 = 0;
        sub_81cc84(this, &local_18, 0);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "CompletionIcon";
        sub_81cc84(this, &sso_18, (((int32_t)x22) == 2));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        auto vcall_95_2 = x21->vfunc_33();
        bool cond_95 = (((int32_t)x22) == 2);
        x21 = (int64_t)(((int32_t)(vcall_95_2)));
        x22 = (int64_t)(((int32_t)(((int32_t)(vcall_95_2)))));
        if (!cond_95) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_d0);
            auto vcall_100_2 = x22->vfunc_29();
            x22 = (int64_t)(((int32_t)(vcall_100_2)));
        }
        if ((((int32_t)x23) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
            auto call_106_2 = sub_131501c(x23);
            if (((call_106_2) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
                sub_cf7534(this, x23);
            }
        }
        x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        sub_1314adc(x23, /* sret_x8= */ &local_b8);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_b8);
        if (x23 != 0) {
            auto call_121_1 = sub_6c1b70();
            auto vcall_121_2 = x23->vfunc_4(call_121_1);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            if ((((int32_t)(((int32_t)(vcall_121_2)))) & 1) == 0) goto loc_cf3058;
            sso_18 = "ProgressBar";
            sub_81cc84(this, &sso_18, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 24;
            local_21 = 0x74786554;
            local_25 = 0;
            auto call_124_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_124_1, &local_d0, /* sret_x8= */ &local_a0);
            auto call_124_3 = RtWeakPtr_IsNull_0x14d926c(&local_a0);
            x23 = (int64_t)(call_124_1);
            if (((call_124_3) & 1) != 0) goto loc_cf30cc;
            auto call_125_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a0);
            auto call_125_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_125_1)));
            x0 = (int64_t)(call_125_2);
            if (x0 == 0) goto loc_cf30cc;
            auto call_126_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a0);
            x23 = (int64_t)(call_126_1);
            goto loc_cf30d0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        loc_cf3058:
        sso_18 = "ProgressText";
        sub_14d5980("%", ((int32_t)x22), ((int32_t)x21), /* sret_x8= */ &local_80);
        sub_81c924(this, &sso_18, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
            if (((local_18) & 1) != 0) goto loc_cf31c4;
            goto loc_cf31cc;
        }
        loc_cf31bc:
        loc_cf31cc:
        x23 = (int64_t)RtWeakPtr_Resolve((this + 280));
        auto call_145_2 = sub_861ef0(x23);
        x23 = (int64_t)(((int32_t)(call_145_2)));
        if (((x23) & 1) != 0) {
            auto call_146_1 = sub_cf5548(this);
            this->ptr_208 = call_146_1;
        }
        if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
            if ((((int32_t)x23) & 1) == 0) goto loc_cf32a4;
            loc_cf3250: // loop header
            x25 = (int64_t)((this->ptr_208 < 1));
            goto loc_cf32a8;
        }
        auto call_150_1 = operator_new@plt(64);
        *(int64_t*)((call_150_1 + 0x10)) = 0;
        *(int64_t*)(call_150_1) = &vtable_CheatManager;
        *(int64_t*)((char*)(call_150_1) + 0x8) = (call_150_1 + 0x10);
        *(int64_t*)((call_150_1 + 0x28)) = 0;
        *(int64_t*)((char*)(x24) + 0xd0) = call_150_1;
        *(int64_t*)((char*)(call_150_1) + 0x30) = 0;
        *(int32_t*)((char*)(call_150_1) + 0x38) = 1;
        *(int64_t*)((char*)(call_150_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_150_1) + 0x20) = (call_150_1 + 0x28);
        *(uint8_t*)((char*)(call_150_1) + 0x3c) = 0;
        if ((((int32_t)x23) & 1) != 0) goto loc_cf3250;
        loc_cf32a4:
        x25 = 0;
        loc_cf32a8:
        x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) != 2) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) != 3) goto loc_cf3378;
        }
        x23 = 0;
        loc_cf33e8:
        sso_18 = "PlayButton";
        sub_81cc84(this, &sso_18, ((int32_t)x23));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 22;
        local_21 = 0x6e6f74;
        sub_81cc84(this, &local_18, (((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x8))) == 2))) | ((int32_t)((((int32_t)x23) ^ 1)))));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 22;
        local_21 = 0x6e6f74;
        x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        sub_81d418(this, &local_18, (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) != 2));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "QuestBadge";
        x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) == 2) {
        } else {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        }
        sub_81cc84(this, &sso_18);
        sso_18 = "QuestTitle";
        x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        x23->vfunc_8(/* sret_x8= */ &local_a0);
        sub_14a2e4c(&local_a0, /* sret_x8= */ &local_80);
        sub_81c924(this, &sso_18, &local_80);
        if (((local_80) & 1) == 0) {
            if (((local_a0) & 1) != 0) goto loc_cf3918;
            loc_cf376c: // loop header
            loc_cf377c: // loop header
            sso_18 = "RewardImage";
            auto call_203_1 = sub_125bf1c(x19, &sso_18);
            x23 = (int64_t)(call_203_1);
            sso_18 = "RewardSeedPacket";
            auto call_205_1 = sub_125bf1c(x19, &sso_18);
            x24 = (int64_t)(call_205_1);
            x23->vfunc_44(0);
            x24->vfunc_44(0);
            sub_cf0ba4(this, /* sret_x8= */ &local_78);
            x25 = (int64_t)RtWeakPtr_Resolve(&local_78);
            auto vcall_211_2 = x25->vfunc_7();
            local_80 = (int64_t)(&vtable_GeneralAwardSet);
            sub_7de3f8(((char*)(&local_80) + 8), (vcall_211_2 + 8), /* sret_x8= */ ((char*)(&local_80) + 8));
            RtWeakPtr_Reset_0x14d9154(&local_78);
            auto call_211_5 = GeneralAwardSet_vfunc_8_0x7f0a44(&local_80);
            x27 = (int64_t)(&vtable_GeneralAwardSet);
            if ((*(int64_t*)((char*)(call_211_5) + 0x8) - *(int64_t*)(call_211_5)) != 64) goto loc_cf392c;
            GeneralAwardSet_vfunc_8_0x7f0a44(&local_80);
            goto loc_cf3930;
        }
        operator_delete@plt(local_90);
        if (((local_a0) & 1) == 0) goto loc_cf376c;
        loc_cf3918:
        operator_delete@plt(local_b0);
        if (((local_18) & 1) != 0) goto loc_cf3774;
        goto loc_cf377c;
        loc_cf30cc:
        x23 = 0;
        loc_cf30d0:
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        x23->vfunc_9(/* sret_x8= */ &local_80);
        sub_81c924(this, &local_18, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 24;
        local_21 = 0x74786554;
        local_25 = 0;
        sub_153bc20(&local_80, 72, 62, 0, 255);
        sub_81c994(this, &local_18, &local_80);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 24;
        local_21 = 0x74786554;
        local_25 = 0;
        auto call_138_1 = sub_78dc64(*(int64_t*)(0x2575a28));
        sub_81ca04(this, &local_18, call_138_1);
        goto loc_cf31bc;
        loc_cf3378:
        x23 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        auto vcall_167_2 = x23->vfunc_35();
        x23 = (int64_t)((((int32_t)(vcall_167_2)) & ((int32_t)((((int32_t)x25) ^ 1)))));
        goto loc_cf33e8;
        loc_cf392c:
        loc_cf3930:
        sso_18 = "InfoButton";
        sub_81cc84(this, &sso_18);
        x25 = (int64_t)RtWeakPtr_Resolve(&local_d0);
        if (((int32_t)(*(int32_t*)((char*)(x25) + 0x8))) != 3) {
            x25 = (int64_t)RtWeakPtr_Resolve(&local_d0);
            auto vcall_228_2 = x25->vfunc_7();
            auto vcall_228_3 = vcall_228_2->vfunc_8();
            sub_7de3f8(&local_a0, vcall_228_3);
            if (local_a0 == local_a8) {
                x25 = (int64_t)RtWeakPtr_Resolve(&local_d0);
                auto vcall_233_2 = x25->vfunc_7();
                auto vcall_233_3 = vcall_233_2->vfunc_8();
                x0 = (int64_t)(vcall_233_3);
                if (&local_a0 != x0) {
                    sub_7de5dc(&local_a0, *(int64_t*)(x0), *(int64_t*)((char*)(x0) + 0x8));
                }
            }
            x8 = (int64_t)(local_a8);
            x25 = (int64_t)(local_a0);
            if (x25 != x8) {
                if ((uint64_t)(((int64_t)((x8 - x25)) >> 6)) >= (uint64_t)(2)) {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25833f8, /* sret_x8= */ &local_18);
                    RtWeakPtr_InitNull_0x14d90dc(&local_70);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    sub_1421460(x23, &local_70);
                    RtWeakPtr_Reset_0x14d9154(&local_70);
                    x23->vfunc_44(1);
                } else {
                    sub_14d5980("x", *(int32_t*)((char*)(x25) + 0x38), /* sret_x8= */ &local_58);
                    sso_18 = "AmountText";
                    sub_81c924(this, &sso_18, &local_58);
                    x1 = (int64_t)(*(int32_t*)(local_a0));
                    x8 = (int64_t)(local_a0);
                    if (((int32_t)(x1)) == 24) {
                        local_18 = 0;
                        local_20 = 0;
                        local_28 = 0;
                        x9 = (int64_t)((x8 + 8));
                        if (&local_18 != x9) {
                            auto v242_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x18) : (x9 + 1));
                            auto v242_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x10));
                            sub_5afa28(&local_18, v242_1, v242_2);
                        }
                        sub_91be80(x24, &local_18);
                        x24->vfunc_44(1);
                        if (((local_18) & 1) == 0) goto loc_cf3cc8;
                        operator_delete@plt(local_28);
                        if (((local_58) & 1) != 0) goto loc_cf3cd0;
                        goto loc_cf3cd8;
                    }
                    sub_1292098(&local_10, x1, (x8 + 8), *(int32_t*)((char*)(x8) + 0x38), /* sret_x8= */ &local_18);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                    sub_1421460(x23, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x23->vfunc_44(1);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    loc_cf3cc8:
                    if (((local_58) & 1) != 0) {
                        loc_cf3cd0:
                        operator_delete@plt(local_68);
                    }
                }
                loc_cf3cd8:
                x25 = (int64_t)(local_a0);
            }
            if (x25 != 0) {
                x20 = (int64_t)(local_a8);
                if (x20 != x25) {
                    do {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                        }
                        x23 = (int64_t)((x20 - 64));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                        }
                        x20 = (int64_t)(x23);
                    } while (x25 != x20);
                    x0 = (int64_t)(local_a0);
                    goto loc_cf3d28;
                }
                x0 = (int64_t)(x25);
                loc_cf3d28:
                local_a8 = (int64_t)(x25);
                operator_delete@plt(x0);
            }
        }
        sso_18 = "ProgressBar";
        auto call_260_1 = sub_125bf1c(x19, &sso_18);
        x19 = (int64_t)(call_260_1);
        sub_13f1db0(x19, (((double)((int32_t)x22)) / ((double)((int32_t)x21))), ((double)((int32_t)x21)));
        local_80 = (int64_t)((x27 + 16));
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_88);
                goto loc_cf3de8;
            }
            x0 = (int64_t)(x19);
            loc_cf3de8:
            operator_delete@plt(x0);
        }
        goto loc_cf3df0;
        // 0xcf2118..0xcf42f8: 2168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 463 basic blocks (120 unwind)
    }

    // helper @ 0xcf42f8 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf42f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1f0) = 1;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1f4) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x1f8) = ((float)((((double)(((TimeMgr*)(x20))->m_curTime)) + 0.66)));
        *(float*)((arg0 + 508)) = 1.0f;
        *(float*)((char*)((arg0 + 508)) + 0x4) = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x204) = 4;
        std::string sso_0 = "ProgressBar";
        sub_81cc84(arg0, sp, 0);
        sso_0 = "ProgressText";
        auto call_4_1 = sub_81cc84(arg0, sp, 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xcf42f8..0xcf447c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xcf447c (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf447c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_d6f850(arg0);
        *(uint8_t*)((char*)(call_0_1) + 0xd4) = 0;
        sub_13e4b24(*(int64_t*)((char*)(arg0) + 0x1d0));
        *(uint8_t*)((char*)(arg0) + 0x111) = 1;
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
        if (x20 != 0) {
            auto call_5_1 = sub_68f5bc();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) goto loc_cf4534;
        }
        auto call_6_1 = sub_cf42f8(arg0);
        x0 = (int64_t)(call_6_1);
        loc_cf4534:
        if (*(int64_t*)((char*)(arg0) + 0x198) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x188) == 0) goto loc_cf4550;
        }
        auto vcall_9_1 = ((RtObject*)((arg0 + 384)))->vfunc_53();
        x0 = (int64_t)(vcall_9_1);
        loc_cf4550:
        return x0;
        // 0xcf447c..0xcf4590: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xcf4590 (1744 bytes, 436 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf4590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (x0 != 0) {
            local_c0 = 0;
            local_c8 = 0;
            local_c0 = 22;
            local_d0 = 0;
            *(int32_t*)((char*)(&local_c0) + 0x9) = 0x656761;
            *(int64_t*)((char*)(&local_c0) + 0x1) = *(int64_t*)("RewardImage");
            auto call_1_1 = sub_125bf1c(x0, &local_c0);
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)(call_1_1);
            x25 = (int64_t)(&local_c0);
            if (((local_c0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_d0);
                x0 = (int64_t)(call_2_1);
            }
            if (x21 != 0) {
                auto vcall_4_1 = x21->vfunc_26(/* sret_x8= */ &local_b8);
                x0 = (int64_t)(vcall_4_1);
                if (*(int64_t*)((char*)(arg0) + 0x168) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x158) == 0) goto loc_cf46ac;
                }
                x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
                auto vcall_10_2 = ((RtObject*)((arg0 + 336)))->vfunc_47(x21);
                x0 = (int64_t)(vcall_10_2);
                loc_cf46ac:
                if (((int32_t)x19) != 12) {
                    if (((int32_t)x19) != 11) goto loc_cf4adc;
                    d0 = (double)(simd_scvtf_2s(*(double*)(&local_b8))); // 0xcf46cc
                    auto call_13_1 = sub_13dbecc(1, 11, -1, -1, d0, simd_lane_f32(d0, 1), /* sret_x8= */ &local_c0);
                    x0 = (int64_t)(call_13_1);
                    x21 = (int64_t)(local_c0);
                    x22 = (int64_t)(local_c8);
                    if (x21 == x22) goto loc_cf4acc;
                    auto call_14_1 = operator_new@plt(48);
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    x19 = (int64_t)(call_14_1);
                    x22 = (int64_t)((x22 - x21));
                    if (x22 != 0) {
                        x26 = (int64_t)(((int64_t)(x22) >> 3));
                        if (((uint64_t)(x26) >> 61) != 0) goto loc_cf4b1c;
                        auto call_16_1 = operator_new@plt(x22);
                        local_b0 = (int64_t)((call_16_1 + (x26 << 3)));
                        x23 = (int64_t)(call_16_1);
                        if (x22 >= 1) {
                            memcpy@plt(x23, x21, x22);
                            local_a8 = (int64_t)((x23 + x22));
                        }
                    }
                    auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, (arg0 + 280), /* sret_x8= */ &local_60);
                    auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_60);
                    x21 = (int64_t)(call_18_1);
                    if (((call_18_3) & 1) != 0) goto loc_cf4854;
                    auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
                    auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
                    x0 = (int64_t)(call_19_2);
                    if (x0 == 0) goto loc_cf4854;
                    auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                    x20 = (int64_t)(call_20_1);
                    goto loc_cf4858;
                }
                sub_ce4e60();
                x21 = (int64_t)(call_21_2);
                x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
                auto call_25_2 = sub_68e414(x20);
                local_40 = 0;
                local_30 = 0;
                x0 = (int64_t)(call_25_2);
                if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x0);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_cf4b14;
                    x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)((&local_30 | 1));
                        if (x20 != 0) goto loc_cf48dc;
                        goto loc_cf48ec;
                    }
                    auto call_38_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_38_1);
                    loc_cf48dc:
                    memcpy@plt(x22, x21, x20);
                    loc_cf48ec:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                d0 = (double)(simd_scvtf_2s(d8)); // 0xcf48f0
                auto call_41_1 = sub_9990dc(x19, 1, 12, &local_30, d0, simd_lane_f32(d0, 1));
                x0 = (int64_t)(call_41_1);
                if (((local_30) & 1) != 0) {
                    x0 = (int64_t)(local_40);
                    loc_cf4ad8:
                    auto call_62_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_62_1);
                }
            }
        }
        loc_cf4adc:
        return x0;
        loc_cf4854:
        x20 = 0;
        loc_cf4858:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        auto call_32_2 = sub_68e414(x20);
        local_90 = 0;
        local_80 = 0;
        x0 = (int64_t)(call_32_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_cf4b24;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_80 | 1));
                if (x20 != 0) goto loc_cf493c;
                goto loc_cf494c;
            }
            auto call_43_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_43_1);
            loc_cf493c:
            memcpy@plt(x22, x21, x20);
            loc_cf494c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_99879c(x19, &local_a0, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            local_a8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_50_1 = sub_999528(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb90), x19);
        x0 = (int64_t)(call_50_1);
        x21 = (int64_t)(local_c0);
        x22 = (int64_t)(local_c8);
        if (x21 != x22) {
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            x23 = (int64_t)("POPANIM_EFFECTS_COIN_GOLD");
            x26 = (int64_t)(&vtable_Sexy_Delegate0);
            x27 = 0x656c6469;
            x28 = 0x25a4618;
            do {
                x19 = (int64_t)(*(int64_t*)(x21));
                if (x19 != 0) {
                    local_60 = 0;
                    local_70 = 0;
                    auto call_53_1 = operator_new@plt(32);
                    local_48 = 0;
                    *(__int128*)(&local_60) = *(__int128*)(&local_10);
                    local_48 = 8;
                    local_70 = (int64_t)(call_53_1);
                    *(uint8_t*)((char*)(call_53_1) + 0x19) = 0;
                    local_58 = 0;
                    *(__int128*)((char*)(call_53_1) + 0x9) = *(__int128*)((char*)(x23) + 0x9);
                    *(__int128*)(call_53_1) = *(__int128*)(x23);
                    auto call_53_2 = sub_6d0dc0(*(int64_t*)(x28), 0);
                    auto call_53_3 = sub_6d0dc0(*(int64_t*)(x28), 0);
                    sub_13dcc94(x19, &local_60, &local_48, 1, ((int32_t)(((int32_t)(call_53_2)))), ((int32_t)(call_53_3)));
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                    if (((local_60) & 1) != 0) {
                        operator_delete@plt(local_70);
                    }
                    *(__int128*)((char*)(x25) + 0x20) = simd_insert_u64(0.0, 0, 0x13dda1c);
                    local_d8 = (int64_t)(x26);
                    auto call_57_1 = sub_13dcc78(x19, &local_d8);
                    x0 = (int64_t)(call_57_1);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
            x21 = (int64_t)(local_c0);
        }
        loc_cf4acc:
        if (x21 != 0) {
            local_c8 = (int64_t)(x21);
            x0 = (int64_t)(x21);
            goto loc_cf4ad8;
        }
        goto loc_cf4adc;
        loc_cf4b14:
        throw_length_error_0x5ac64c(&local_30);
        loc_cf4b1c:
        throw_length_error_0x5ac8b8(&local_a0);
        loc_cf4b24:
        throw_length_error_0x5ac64c(&local_80);
        // 0xcf4590..0xcf4c60: 436 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 97 basic blocks (8 unwind)
    }

    // helper @ 0xcf4ce4 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cf4ce4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((this + 280));
        x19 = (int64_t)((this + 280));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) != 2) goto loc_cf4d7c;
        }
        x0 = 0;
        loc_cf4dd8:
        return (((int32_t)x0) & 1);
        loc_cf4d7c:
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_861ef0(x19);
        x0 = (int64_t)(call_11_2);
        goto loc_cf4dd8;
        // 0xcf4ce4..0xcf4e24: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xcf4e24 (1828 bytes, 457 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cf4e24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_cf5548(this);
        auto call_0_2 = sub_5d8abc((this + 280));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 280));
        if (((call_0_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_1314adc(x22, /* sret_x8= */ &local_28);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x150))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)((x23 + 336)) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)((x23 + 336));
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x158));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_cf5458;
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x160));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_30 | 1));
                    if (x22 != 0) goto loc_cf4f98;
                    goto loc_cf4fa8;
                }
                auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_15_1);
                loc_cf4f98:
                memcpy@plt(x24, x23, x22);
                loc_cf4fa8:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            auto v18_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2583340))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2583340)) >> 1) : *(int64_t*)((char*)(g_data_0x2583340) + 0x8));
            x2 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x8 = (int64_t)(local_30);
            x10 = (int64_t)(((uint64_t)(local_30) >> 1));
            x11 = (int64_t)(g_data_0x2583340);
            x12 = (int64_t)(*(uint8_t*)(g_data_0x2583340));
            if (x2 == v18_1) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x11) + 0x10) : (x11 + 1)));
                x9 = (int64_t)((&local_30 | 1));
                if ((((int32_t)x8) & 1) != 0) goto loc_cf5048;
                if (x2 == 0) goto loc_cf505c;
                x10 = (int64_t)((-x10));
                loc_cf5010: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                    if (x10 != 0) goto loc_cf5010;
                    x22 = 1;
                    if ((((int32_t)x8) & 1) != 0) goto loc_cf5068;
                    goto loc_cf5070;
                }
            }
            x22 = 0;
            if ((((int32_t)x8) & 1) != 0) {
                loc_cf5068:
                operator_delete@plt(local_40);
            }
            loc_cf5070:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((int32_t)x22) != 0) {
                std::string sso_30 = "TimeRibbon";
                auto call_34_1 = sub_81cc84(this, &sso_30, 0);
                x0 = (int64_t)(call_34_1);
                goto loc_cf515c;
            }
        }
        sso_30 = "TimeRibbon";
        auto call_35_1 = sub_81cc84(this, &sso_30, 1);
        x0 = (int64_t)(call_35_1);
        sso_30 = "TimerText";
        sub_cf56e0(x0, x20, /* sret_x8= */ &local_10);
        auto call_37_2 = sub_81c924(this, &sso_30, &local_10);
        x0 = (int64_t)(call_37_2);
        if (((local_10) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_38_1);
        }
        loc_cf515c:
        if (x20 == 0) {
            if (this->ptr_208 != 0) {
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_44_1 = operator_new@plt(64);
                    *(int64_t*)(call_44_1) = &vtable_CheatManager;
                    *(int64_t*)((call_44_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_44_1) + 0x8) = (call_44_1 + 0x10);
                    *(int64_t*)((call_44_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x22) + 0xd0) = call_44_1;
                    *(int32_t*)((char*)(call_44_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_44_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_44_1) + 0x20) = (call_44_1 + 0x28);
                    *(uint8_t*)((char*)(call_44_1) + 0x3c) = 0;
                }
                x23 = (int64_t)(call_45_1);
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto vcall_49_2 = x22->vfunc_3(0x1313ed8);
                *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1));
                x23 = (int64_t)(*(int64_t*)(vcall_49_2));
                x24 = (int64_t)(*(int64_t*)((char*)(vcall_49_2) + 0x8));
                if (x23 != x24) {
                    do {
                        x23->vfunc_5(x21);
                        x23 = (int64_t)((x23 + 48));
                    } while (x24 != x23);
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                }
                *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x22);
                }
                sso_30 = "PlayButton";
                sub_81cc84(this, &sso_30, 0);
                local_30 = 0;
                local_38 = 0;
                local_30 = 22;
                local_40 = 0;
                local_39 = 0x6e6f74;
                sub_81cc84(this, &local_30, 1);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                local_30 = 22;
                local_39 = 0x6e6f74;
                sub_cf0ba4(this, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_81d418(this, &local_30, (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) != 2));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                sso_30 = "QuestBadge";
                auto call_64_1 = sub_81cc84(this, &sso_30, 0);
                x0 = (int64_t)(call_64_1);
            }
        }
        this->ptr_208 = x20;
        return x0;
        loc_cf5048:
        if (x2 != 0) {
            auto call_29_1 = memcmp@plt();
            x22 = (int64_t)((((int32_t)(call_29_1)) == 0));
        } else {
            x22 = 1;
        }
        goto loc_cf5068;
        loc_cf505c:
        x22 = 1;
        goto loc_cf5070;
        loc_cf5458:
        throw_length_error_0x5ac64c(&local_30);
        // 0xcf4e24..0xcf5548: 457 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 93 basic blocks (9 unwind)
    }

    // helper @ 0xcf5548 (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf5548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 280), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((arg0 + 280));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_cf55c0;
            }
        }
        x20 = 0;
        loc_cf55c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_861ef0(x20);
        if (((call_4_2) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
            if (x20 == 0) {
                auto call_6_1 = operator_new@plt(48);
                *(int64_t*)(call_6_1) = &vtable_EventScheduleSystem;
                *(int64_t*)((char*)(x23) + 0x890) = call_6_1;
                RtWeakPtr_InitNull_0x14d90dc((call_6_1 + 0x8));
                *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x890));
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_12_2 = sub_695dfc(x20, x19);
        x0 = (int64_t)(call_12_2);
        goto loc_cf567c;
        // 0xcf5548..0xcf56e0: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xcf56e0 (1440 bytes, 360 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf56e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            x8 = 86399;
            if (arg1 <= x8) goto loc_cf5854;
            sub_14d5980("%", ((int64_t)(arg1) / (int64_t)((x8 + 1))), /* sret_x8= */ &local_48);
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            auto call_2_3 = sub_5b7308(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            local_70 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x10));
            auto v2_4 = ((int64_t)(((__int128)(int64_t)((arg1 + (((int64_t)(arg1) / (int64_t)((x8 + 1))) * 0xfffffffffffeae80))) * (__int128)0x48d159e26af37c05) >> 64));
            *(__int128*)(&local_60) = *(__int128*)(call_2_3);
            *(int64_t*)(call_2_3) = 0;
            *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_3) + 0x10) = 0;
            sub_14d5980(" ", (((int64_t)(v2_4) >> 10) + ((uint64_t)(v2_4) >> 63)), /* sret_x8= */ &local_18);
            auto call_2_6 = sub_5b7308(&local_60, ((((local_18) & 1) == 0) ? (&local_18 | 4) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            local_90 = (int64_t)(*(int64_t*)((char*)(call_2_6) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_2_6);
            *(int64_t*)(call_2_6) = 0;
            *(int64_t*)((char*)(call_2_6) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_6) + 0x10) = 0;
            sub_14a2f54("[", /* sret_x8= */ sp);
            auto call_2_8 = sub_5b7308(&local_80, ((((local_0) & 1) == 0) ? (sp | 4) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_2_8);
            goto loc_cf5a94;
        }
        auto call_3_1 = sub_14a2f54("[", /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_cf5ae4: // loop header
        return x0;
        loc_cf5854:
        if (arg1 >= 3600) {
            auto v5_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg1) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
            auto v5_2 = (v5_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg1) * (__int128)0x48d159e26af37c05) >> 64))) >> 63));
            sub_14d5980("%", v5_2, /* sret_x8= */ &local_48);
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            auto call_5_5 = sub_5b7308(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            local_70 = (int64_t)(*(int64_t*)((char*)(call_5_5) + 0x10));
            auto v5_6 = ((int64_t)(((__int128)(int64_t)((arg1 + (v5_2 * 0xfffffffffffff1f0))) * (__int128)0x8888888888888889) >> 64));
            auto v5_7 = (((int64_t)((v5_6 + (arg1 + (v5_2 * 0xfffffffffffff1f0)))) >> 5) + ((uint64_t)((v5_6 + (arg1 + (v5_2 * 0xfffffffffffff1f0)))) >> 63));
            *(__int128*)(&local_60) = *(__int128*)(call_5_5);
            *(int64_t*)(call_5_5) = 0;
            *(int64_t*)((char*)(call_5_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_5_5) + 0x10) = 0;
            sub_14d5980(" ", v5_7, /* sret_x8= */ &local_18);
            auto call_5_9 = sub_5b7308(&local_60, ((((local_18) & 1) == 0) ? (&local_18 | 4) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            local_90 = (int64_t)(*(int64_t*)((char*)(call_5_9) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_5_9);
            *(int64_t*)(call_5_9) = 0;
            *(int64_t*)((char*)(call_5_9) + 0x8) = 0;
            *(int64_t*)((char*)(call_5_9) + 0x10) = 0;
            sub_14a2f54("[", /* sret_x8= */ sp);
            auto call_5_11 = sub_5b7308(&local_80, ((((local_0) & 1) == 0) ? (sp | 4) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_5_11);
        } else {
            auto v6_1 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg1) * (__int128)0x8888888888888889) >> 64)) + arg1)) >> 5);
            auto v6_2 = (v6_1 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg1) * (__int128)0x8888888888888889) >> 64)) + arg1)) >> 63));
            sub_14d5980("%", v6_2, /* sret_x8= */ &local_48);
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            auto call_6_5 = sub_5b7308(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            local_70 = (int64_t)(*(int64_t*)((char*)(call_6_5) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_6_5);
            *(int64_t*)(call_6_5) = 0;
            *(int64_t*)((char*)(call_6_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_5) + 0x10) = 0;
            sub_14d5980(" ", (arg1 + (v6_2 * 0xffffffffffffffc4)), /* sret_x8= */ &local_18);
            auto call_6_7 = sub_5b7308(&local_60, ((((local_18) & 1) == 0) ? (&local_18 | 4) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            local_90 = (int64_t)(*(int64_t*)((char*)(call_6_7) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(call_6_7);
            *(int64_t*)(call_6_7) = 0;
            *(int64_t*)((char*)(call_6_7) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_7) + 0x10) = 0;
            sub_14a2f54("[", /* sret_x8= */ sp);
            auto call_6_9 = sub_5b7308(&local_80, ((((local_0) & 1) == 0) ? (sp | 4) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            x0 = (int64_t)(call_6_9);
        }
        loc_cf5a94:
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(x0);
        *(int64_t*)((char*)(x0) + 0x8) = 0;
        *(int64_t*)((char*)(x0) + 0x10) = 0;
        *(int64_t*)(x0) = 0;
        if (((local_0) & 1) == 0) {
            if (((local_80) & 1) != 0) goto loc_cf5b1c;
            loc_cf5abc: // loop header
            if (((local_18) & 1) != 0) goto loc_cf5b2c;
            loc_cf5ac4: // loop header
            if (((local_60) & 1) != 0) goto loc_cf5b3c;
            loc_cf5acc: // loop header
            if (((local_30) & 1) != 0) goto loc_cf5b4c;
            loc_cf5ad4: // loop header
            if (((local_48) & 1) != 0) {
                loc_cf5adc: // loop header
                auto call_13_1 = operator_delete@plt(local_58);
                x0 = (int64_t)(call_13_1);
            }
            goto loc_cf5ae4;
        }
        auto call_16_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_16_1);
        if (((local_80) & 1) == 0) goto loc_cf5abc;
        loc_cf5b1c:
        auto call_17_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_17_1);
        if (((local_18) & 1) == 0) goto loc_cf5ac4;
        loc_cf5b2c:
        auto call_18_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_18_1);
        if (((local_60) & 1) == 0) goto loc_cf5acc;
        loc_cf5b3c:
        auto call_19_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_19_1);
        if (((local_30) & 1) == 0) goto loc_cf5ad4;
        loc_cf5b4c:
        auto call_20_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_20_1);
        if (((local_48) & 1) != 0) goto loc_cf5adc;
        goto loc_cf5ae4;
        // 0xcf56e0..0xcf5c80: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (11 unwind)
    }

    // helper @ 0xcf6114 (1212 bytes, 303 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cf6114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_88 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(fabsf((this->f32_1f8 - this->f32_1f4)), 0.001f); // 0xcf618c
        x0 = (int64_t)(this->i32_204);
        s0 = (float)(this->f32_1f4);
        s1 = (float)((this->f32_1f8 - this->f32_1f4));
        if (fabsf((this->f32_1f8 - s0)) < 0.001f) {
            loc_cf6194: // loop header
            if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
                if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) goto loc_cf61f4;
            }
            s0 = (float)(this->f32_200);
            goto loc_cf61f8;
        }
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s0) / s1), 0.0f); // 0xcf61c4
        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xcf61d0
            if (s0 >= 1.0f) goto loc_cf6194;
            auto call_8_1 = sub_7ca638();
            s0 = (float)((this->f32_1fc + (call_8_1 * (this->f32_200 - this->f32_1fc))));
            goto loc_cf61f8;
        }
        loc_cf61f4:
        s0 = (float)(this->f32_1fc);
        loc_cf61f8:
        sub_153bc20(&local_88, 255, 255, 255, ((int32_t)((s0 * 255.0f))), (s0 * 255.0f), 255.0f);
        std::string sso_70 = "QuestTypeCard";
        sub_153bb9c(&local_60, &local_88);
        sub_81cbe8(this, &sso_70, &local_60);
        sso_70 = "QuestTitle";
        sub_81c994(this, &sso_70, &local_88);
        sso_70 = "QuestTypeIcon";
        sub_153bb9c(&local_50, &local_88);
        sub_81cbe8(this, &sso_70, &local_50);
        sso_70 = "ProgressText";
        sub_81c994(this, &sso_70, &local_88);
        sso_70 = "CompletionIcon";
        sub_153bb9c(&local_40, &local_88);
        sub_81cbe8(this, &sso_70, &local_40);
        sso_70 = "PrizeArrow";
        sub_153bb9c(&local_30, &local_88);
        sub_81cbe8(this, &sso_70, &local_30);
        sso_70 = "PrizeBackground";
        sub_153bb9c(&local_20, &local_88);
        sub_81cbe8(this, &sso_70, &local_20);
        sso_70 = "RewardImage";
        sub_153bb9c(&local_10, &local_88);
        sub_81cbe8(this, &sso_70, &local_10);
        sso_70 = "AmountText";
        sub_81c994(this, &sso_70, &local_88);
        sso_70 = "RewardSeedPacket";
        auto call_28_1 = sub_125bf1c(this->ptr_e8, &sso_70);
        x0 = (int64_t)(call_28_1);
        x19 = (int64_t)(call_28_1);
        if (x19 != 0) {
            auto call_31_1 = sub_153bb9c(sp, &local_88);
            *(__int128*)((char*)(x19) + 0x330) = *(__int128*)(&local_0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0xcf6114..0xcf65d0: 303 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

    // helper @ 0xcf732c (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cf732c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_cf0ba4(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == 1));
            goto loc_cf741c;
        }
        x19 = 1;
        loc_cf741c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0xcf732c..0xcf7484: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xcf7534 (1392 bytes, 348 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf7534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 16;
        local_51 = 0x7473694c65646f4e;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_50);
        x21 = (int64_t)(call_0_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        x21->vfunc_44(1);
        sub_73edb8(x21, 8);
        auto call_2_3 = sub_68f298(arg1);
        if (((int32_t)(call_2_3)) >= 1) {
            local_10 = (int64_t)((arg0 + 472));
            x22 = (int64_t)((&local_50 | 1));
            x23 = 0;
            do {
                auto call_4_1 = sub_68d620(arg1);
                auto call_4_2 = sub_68d620(arg1);
                auto call_4_3 = sub_68d620(arg1);
                x24 = (int64_t)(((int32_t)(call_4_1)));
                x25 = (int64_t)(((int32_t)(call_4_2)));
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xa0))) < ((int32_t)(call_4_3))) {
                    auto call_5_1 = sub_68d620(arg1);
                    x27 = (int64_t)((((int32_t)((((int32_t)x23) + 1))) == ((int32_t)(call_5_1))));
                } else {
                    x27 = 0;
                }
                auto call_7_1 = operator_new@plt(312);
                sub_6913c4();
                sub_692044(call_7_1, ((((int32_t)x23) & 7) != 0), ((int32_t)((((int32_t)x23) + 1))));
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_50 = 26;
                *(int64_t*)((char*)(x22) + 0x5) = *(int64_t*)((char*)("EpicQuestNode") + 0x5);
                *(int64_t*)(x22) = *(int64_t*)("EpicQuestNode");
                sub_81c1b4(local_28, x21, &local_50);
                x28 = (int64_t)((((int32_t)x23) + 1));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                auto v9_1 = ((((int32_t)x24) > ((int32_t)x23)) ? 3 : ((int32_t)((((int32_t)((((int32_t)x24) > ((int32_t)x23)))) | ((int32_t)((((int32_t)x25) >= ((int32_t)x23))))))));
                if ((((int32_t)((((int32_t)((((int32_t)x24) > ((int32_t)x23)))) & ((int32_t)x27)))) & 1) != 0) {
                    auto call_10_1 = sub_68d620(arg1);
                    *(int32_t*)((char*)(arg1) + 0xa0) = ((int32_t)(call_10_1));
                }
                sub_6914a8(local_28);
                sub_81c3a0(local_28);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x1e8)) {
                    *(int64_t*)(x8) = local_28;
                    *(int64_t*)((char*)(arg0) + 0x1e0) = (*(int64_t*)((char*)(arg0) + 0x1e0) + 8);
                } else {
                    sub_cf7b00(local_10, &local_28);
                }
                auto call_14_1 = sub_68f298(arg1);
                x23 = (int64_t)(((int32_t)x28));
            } while (x23 < ((int32_t)(call_14_1)));
        }
        auto call_15_1 = sub_68f298(arg1);
        x21 = (int64_t)(((int32_t)(call_15_1)));
        if (((int32_t)(x21)) > 8) {
            auto call_16_1 = sub_68d620(arg1);
            x22 = (int64_t)((((int32_t)(call_16_1)) > 7));
        } else {
            x22 = 0;
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 32;
        *(__int128*)(&local_10) = *(__int128*)("RowConnectorLine");
        std::string sso_50 = "RowConnectorLine";
        sub_81cc84(arg0, &sso_50, (((int32_t)x21) > 8));
        RtObjectIdMgr_GetInstance_0x5b5c70(((((int32_t)x22) != 0) ? g_data_0x2583358 : g_data_0x2583380), /* sret_x8= */ &local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 32;
        *(__int128*)(&local_51) = *(__int128*)(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
        sub_81ca6c(arg0, &local_50, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "ProgressBar";
        sub_81cc84(arg0, &sso_50, 0);
        sso_50 = "ProgressText";
        sub_81cc84(arg0, &sso_50, 0);
        auto call_26_1 = sub_68f298(arg1);
        auto call_26_2 = sub_68d620(arg1);
        if (((int32_t)((((int32_t)(((int32_t)(call_26_1)))) - ((int32_t)(call_26_2))))) >= 2) {
            sso_50 = "PlayButton";
            sub_14a2f54("[", /* sret_x8= */ &local_28);
            sub_81d10c(arg0, &sso_50, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
        }
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_31_1);
        return x0;
        // 0xcf7534..0xcf7aa4: 348 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0xcf7b00 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cf7b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_cf7c20;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_cf7bac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_cf7bac:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_cf7bb8: // loop header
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
        loc_cf7c20:
        x23 = 0;
        goto loc_cf7bb8;
        // 0xcf7b00..0xcf7c44: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd70548 (68 bytes, 17 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d70548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x0) {
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if (x9 != x10) {
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x1)) {
                            loc_d70588:
                            return x0;
                        }
                        x9 = (int64_t)((x9 + 40));
                    } while (x10 != x9);
                }
                x0 = (int64_t)((x0 + 120));
            } while (x0 != x8);
        }
        goto loc_d70588;
        // 0xd70548..0xd7058c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd711f4 (744 bytes, 186 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d711f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x20)) {
            loc_d7122c: // loop header
            auto call_1_1 = sub_5ab660(x21, arg1);
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7122c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x24 != x21) {
                loc_d71260: // loop header
                auto call_6_1 = sub_5ab660(x21, arg1);
                if (((call_6_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71260;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_10_1 = sub_5ab660(x22, arg1);
                            if (((call_10_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x28) = x21;
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d7132c: // loop header
            auto call_22_1 = sub_5ab660(x21, arg1);
            if (((call_22_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7132c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x21) {
                loc_d71360: // loop header
                auto call_27_1 = sub_5ab660(x21, arg1);
                if (((call_27_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71360;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_31_1 = sub_5ab660(x22, arg1);
                            if (((call_31_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
            }
        }
        sub_9535b4(*(int64_t*)(0x2593760));
        auto call_42_2 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_42_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1315930(x19);
            x0 = (int64_t)(call_47_2);
        }
        return x0;
        // 0xd711f4..0xd714dc: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xd72bb8 (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x19 = (int64_t)(call_1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_d711f4(x19, sp);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xd72bb8..0xd72c7c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd74ec4 (336 bytes, 84 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != x22) {
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    *(uint8_t*)((char*)(x20) + 0x78) = 0;
                    x23 = 1;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            goto loc_d74fc4;
        }
        x23 = 0;
        loc_d74fc4:
        return (((int32_t)x23) & 1);
        // 0xd74ec4..0xd75014: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xd75014 (264 bytes, 66 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
            if (x0 == 0) {
                operator_new@plt(88);
                sub_1433214();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            sub_1433290(x0, arg1, g_data_0x2584ca0, /* sret_x8= */ sp);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(88);
                sub_1433214(call_4_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            auto call_5_1 = sub_14345dc(x0, sp);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return (((int32_t)x19) & 1);
        // 0xd75014..0xd7511c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xd76d44 (616 bytes, 154 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d76d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cf60c(arg1, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x23));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_d76fac(x19, 34, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_4_1 = sub_5d8abc(&local_30);
        if (((call_4_1) & 1) != 0) {
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, &local_30, /* sret_x8= */ &local_8);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x19 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_d76ee0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_d76ee0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x19 = (int64_t)(call_7_1);
            goto loc_d76ee4;
        }
        x19 = (int64_t)(g_data_0x2584cd8);
        x20 = (int64_t)(&local_30);
        loc_d76ef0:
        RtWeakPtr_Reset_0x14d9154(x20);
        return x19;
        loc_d76ee0:
        x19 = 0;
        loc_d76ee4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(&local_30);
        goto loc_d76ef0;
        // 0xd76d44..0xd76fac: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xd76fac (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d76fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xd76fac..0xd770c4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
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

    // helper @ 0xdcf360 (412 bytes, 103 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcf360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        sub_dcdf20(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_8) + 32));
        auto call_0_4 = sub_5af610(sret_x8, call_0_3);
        x0 = (int64_t)(call_0_4);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != sret_x8) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_60);
                goto loc_dcf3ec;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcf3ec:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_dcf448;
            loc_dcf404: // loop header
            if (((local_8) & 1) != 0) {
                loc_dcf40c: // loop header
                auto call_12_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_12_1);
            }
            loc_dcf414: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_15_1);
        if (((local_28) & 1) == 0) goto loc_dcf404;
        loc_dcf448:
        auto call_16_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) goto loc_dcf40c;
        goto loc_dcf414;
        // 0xdcf360..0xdcf4fc: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0x1041718 (80 bytes, 20 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        *(float*)((char*)(arg0) + 0xc0) = call_0_1;
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), farg1);
        *(float*)((char*)(arg0) + 0xc4) = call_0_2;
        return call_0_2;
        // 0x1041718..0x1041768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x10f799c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f799c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 348)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x170) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x10f799c..0x10f79bc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f79bc (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f79bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(*(int32_t*)(arg1)));
        return;
        // 0x10f79bc..0x10f79c8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a4af4 (1272 bytes, 318 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a4af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        if (((int32_t)(*(int32_t*)(arg0))) == 23) {
            local_90 = 0;
            local_80 = 0;
            x24 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x24);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_11a4f00;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_80 | 1));
                    if (x20 != 0) goto loc_11a4ba4;
                    goto loc_11a4bb4;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_11a4ba4:
                memcpy@plt(x22, x21, x20);
                loc_11a4bb4:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            sub_dcf360(&local_a0, &local_80, /* sret_x8= */ &local_8);
            if ((uint64_t)(((int64_t)((local_10 - local_8)) >> 6)) >= (uint64_t)(2)) {
                auto call_11_1 = operator_new@plt(424);
                memset@plt(call_11_1, 0, 424);
                sub_81c094(call_11_1);
                *(int32_t*)((char*)(call_11_1) + 0x110) = 0;
                *(int64_t*)(call_11_1) = &vtable_AdaptorMultiPurchase;
                double fv11_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchase + 864)), 1, (&vtable_AdaptorMultiPurchase + 952));
                *(int64_t*)((char*)(call_11_1) + 0x138) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x140) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x128) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x130) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x118) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x120) = 0;
                *(__int128*)((char*)(call_11_1) + 0xb8) = fv11_4;
                *(uint8_t*)((char*)(call_11_1) + 0x148) = 0;
                RtWeakPtr_InitNull_0x14d90dc((call_11_1 + 336));
                *(uint8_t*)((char*)(call_11_1) + 0x160) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x178) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x180) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x170) = 0;
                *(uint8_t*)((char*)(call_11_1) + 0x194) = 0;
                *(int32_t*)((char*)(call_11_1) + 0x190) = 0;
                *(double*)((char*)(call_11_1) + 0x158) = simd_splat_imm(0xffffffff00000000);
                *(uint8_t*)((char*)(call_11_1) + 0x1a0) = 0;
                *(int64_t*)(call_11_1) = &vtable_AdaptorMultiPurchaseRandom;
                double fv11_6 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseRandom + 864)), 1, (&vtable_AdaptorMultiPurchaseRandom + 952));
                *(__int128*)((char*)(call_11_1) + 0xb8) = fv11_6;
                local_f0 = 0;
                local_f8 = 0;
                local_e8 = 0;
                local_e0 = (int64_t)(((int32_t)(*(int32_t*)(arg0))));
                x0 = (int64_t)(((char*)(&local_e0) + 8));
                x20 = (int64_t)(call_11_1);
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) goto loc_11a4e4c;
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x24);
                goto loc_11a4eac;
            }
            sub_5af808(&local_8);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        auto call_15_1 = operator_new@plt(416);
        memset@plt(call_15_1, 0, 416);
        sub_81c094(call_15_1);
        *(int32_t*)((char*)(call_15_1) + 0x110) = 0;
        *(int64_t*)(call_15_1) = &vtable_AdaptorMultiPurchase;
        double fv15_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchase + 864)), 1, (&vtable_AdaptorMultiPurchase + 952));
        *(int64_t*)((char*)(call_15_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x120) = 0;
        *(__int128*)((char*)(call_15_1) + 0xb8) = fv15_4;
        *(uint8_t*)((char*)(call_15_1) + 0x148) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_15_1 + 336));
        *(uint8_t*)((char*)(call_15_1) + 0x160) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x170) = 0;
        *(uint8_t*)((char*)(call_15_1) + 0x194) = 0;
        *(int32_t*)((char*)(call_15_1) + 0x190) = 0;
        *(double*)((char*)(call_15_1) + 0x158) = simd_splat_imm(0xffffffff00000000);
        local_c0 = 0;
        local_b0 = 0;
        local_a8 = (int64_t)(((int32_t)(*(int32_t*)(arg0))));
        x0 = (int64_t)(((char*)(&local_a8) + 8));
        x8 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11a4f04;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_b0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_11a4dd8;
                goto loc_11a4de8;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_b0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_21_1);
            loc_11a4dd8:
            memcpy@plt(x23, x22, x21);
            loc_11a4de8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_c8) = *(__int128*)((char*)(arg0) + 0x20);
        sub_5adb58(x20, &local_a8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_26_1 = sub_81c4fc(x20);
        x0 = (int64_t)(call_26_1);
        loc_11a4e20: // loop header
        return x0;
        loc_11a4e4c:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_11a4e98;
                goto loc_11a4ea8;
            }
            auto call_33_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)(x21);
            local_f8 = (int64_t)(call_33_1);
            local_e8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_33_1);
            loc_11a4e98:
            memcpy@plt(x23, x22, x21);
            loc_11a4ea8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_11a4eac:
            *(__int128*)(&local_100) = *(__int128*)((char*)(arg0) + 0x20);
            sub_5adb58(x20, &local_e0);
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            sub_81c4fc(x20);
            auto call_38_2 = sub_5af808(&local_8);
            x0 = (int64_t)(call_38_2);
            if (((local_80) & 1) == 0) goto loc_11a4e20;
            auto call_39_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_39_1);
            goto loc_11a4e20;
        }
        throw_length_error_0x5ac64c();
        loc_11a4f00:
        loc_11a4f04:
        throw_length_error_0x5ac64c();
        // 0x11a4af4..0x11a4fec: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (8 unwind)
    }

    // helper @ 0x1292098 (460 bytes, 115 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_6 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x1)) == 12) {
            auto call_1_1 = sub_12c5dc4(((((int32_t)x20) >= 3) ? ((int32_t)(((((int32_t)x20) < 11) ? 2 : (2 + 1)))) : (0 + 1)), /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            local_6 = 0;
            local_4 = 0;
            local_0 = 0;
            local_8 = (int64_t)(((int32_t)x1));
            local_20 = 0;
            local_10 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 8));
            x8 = (int64_t)(&local_8);
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x2);
                x8 = (int64_t)((x8 + 32));
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1292220;
                x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_129217c;
                    goto loc_129218c;
                }
                auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_8_1);
                loc_129217c:
                memcpy@plt(x23, x22, x21);
                loc_129218c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                x8 = (int64_t)(((char*)(&local_8) + 32));
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(uint8_t*)((char*)(x8) + 0x7) = ((int32_t)(local_6));
            *(uint16_t*)((char*)(x8) + 0x5) = ((int32_t)(local_4));
            *(int32_t*)((char*)(x8) + 0x1) = ((int32_t)(local_0));
            auto call_11_1 = sub_12c5b80(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_11_1);
            if (((local_28) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_12_1);
            }
            if (((local_10) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        loc_1292220:
        throw_length_error_0x5ac64c();
        // 0x1292098..0x1292264: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12c427c (120 bytes, 30 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c427c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageGems";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c427c..0x12c42f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c436c (120 bytes, 30 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c436c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageTickets";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c436c..0x12c43e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c445c (120 bytes, 30 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c445c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageMints";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c445c..0x12c44d4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c4f90 (928 bytes, 232 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fb88), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_12c4fac: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fba8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12c5134;
            loc_12c4fbc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fbc8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12c51c4;
            loc_12c4fcc: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fbe8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12c5254;
            loc_12c4fdc: // loop header
            auto v4_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x0));
            x9 = (int64_t)(v4_1);
            x19 = (int64_t)(g_data_0x258fbd0);
            if (x9 != 15) {
                if (x9 != 18) {
                    if (x9 != 19) goto loc_12c5064;
                    auto call_7_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "powerupwizardfinger", 19);
                    x0 = (int64_t)(call_7_1);
                    x8 = (int64_t)(g_data_0x258fb70);
                    goto loc_12c5090;
                }
                auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "powerupflickzombie", 18);
                x19 = (int64_t)(((((int32_t)(call_8_1)) == 0) ? g_data_0x258fb90 : x19));
                loc_12c5064:
                x0 = (int64_t)(x19);
                goto loc_12c5098;
            }
            auto call_10_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "powerupsnowball", 15);
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)(g_data_0x258fbb0);
            loc_12c5090:
            x0 = (int64_t)(((((int32_t)x0) == 0) ? x8 : x19));
            loc_12c5098:
            return x0;
        }
        local_8 = (int64_t)(x0);
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x258fb88);
        x0 = (int64_t)(local_8);
        if (((int32_t)(((int32_t)(call_13_1)))) == 0) goto loc_12c4fac;
        *(int64_t*)(g_data_0x258fb70) = 0;
        *(int64_t*)((char*)(g_data_0x258fb70) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fb70) + 0x10) = 0;
        auto call_14_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258fb70) + 0x10) = call_14_1;
        *(__int128*)((char*)(call_14_1) + 0xd) = *(__int128*)((char*)("IMAGE_UI_POWERUPS_POWER_SHOCK") + 0xd);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_POWERUPS_POWER_SHOCK");
        *(uint8_t*)((char*)(call_14_1) + 0x1d) = 0;
        *(__int128*)(g_data_0x258fb70) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fb70, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fb88);
        x0 = (int64_t)(local_8);
        goto loc_12c4fac;
        loc_12c5134:
        local_8 = (int64_t)(x0);
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x258fba8);
        x0 = (int64_t)(local_8);
        if (((int32_t)(((int32_t)(call_15_1)))) == 0) goto loc_12c4fbc;
        *(int64_t*)(g_data_0x258fb90) = 0;
        *(int64_t*)((char*)(g_data_0x258fb90) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fb90) + 0x10) = 0;
        auto call_16_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258fb90) + 0x10) = call_16_1;
        *(__int128*)((char*)(call_16_1) + 0xd) = *(__int128*)((char*)("IMAGE_UI_POWERUPS_POWER_SWEEP") + 0xd);
        *(__int128*)(call_16_1) = *(__int128*)("IMAGE_UI_POWERUPS_POWER_SWEEP");
        *(uint8_t*)((char*)(call_16_1) + 0x1d) = 0;
        *(__int128*)(g_data_0x258fb90) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fb90, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fba8);
        x0 = (int64_t)(local_8);
        goto loc_12c4fbc;
        loc_12c51c4:
        local_8 = (int64_t)(x0);
        auto call_17_1 = __cxa_guard_acquire@plt(g_data_0x258fbc8);
        x0 = (int64_t)(local_8);
        if (((int32_t)(((int32_t)(call_17_1)))) == 0) goto loc_12c4fcc;
        *(int64_t*)(g_data_0x258fbb0) = 0;
        *(int64_t*)((char*)(g_data_0x258fbb0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fbb0) + 0x10) = 0;
        auto call_18_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x258fbb0) + 0x10) = call_18_1;
        *(__int128*)((char*)(call_18_1) + 0xb) = *(__int128*)((char*)("IMAGE_UI_POWERUPS_POWER_ICE") + 0xb);
        *(__int128*)(call_18_1) = *(__int128*)("IMAGE_UI_POWERUPS_POWER_ICE");
        *(uint8_t*)((char*)(call_18_1) + 0x1b) = 0;
        *(__int128*)(g_data_0x258fbb0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fbb0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fbc8);
        x0 = (int64_t)(local_8);
        goto loc_12c4fcc;
        loc_12c5254:
        local_8 = (int64_t)(x0);
        auto call_19_1 = __cxa_guard_acquire@plt(g_data_0x258fbe8);
        x0 = (int64_t)(local_8);
        if (((int32_t)(((int32_t)(call_19_1)))) == 0) goto loc_12c4fdc;
        *(int64_t*)(g_data_0x258fbd0) = 0;
        *(int64_t*)((char*)(g_data_0x258fbd0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x258fbd0) + 0x10) = 0;
        auto call_20_1 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x258fbd0) + 0x10) = call_20_1;
        *(int32_t*)((char*)(call_20_1) + 0x20) = 0x5245574f;
        *(__int128*)(call_20_1) = *(__int128*)("IMAGE_UI_POWERUPS_POWER_FLAMETHROWER");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_POWERUPS_POWER_FLAMETHROWER") + 0x10);
        *(uint8_t*)((char*)(call_20_1) + 0x24) = 0;
        *(__int128*)(g_data_0x258fbd0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x258fbd0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258fbe8);
        x0 = (int64_t)(local_8);
        goto loc_12c4fdc;
        // 0x12c4f90..0x12c5330: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x12c585c (304 bytes, 76 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c585c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12c5968;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_12c5900;
                goto loc_12c5910;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_12c5900:
            memcpy@plt(x23, x22, x21);
            loc_12c5910:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_12c4570(sp, ((int32_t)x19));
        auto call_9_2 = sub_ce4624(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_2);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_12c5968:
        throw_length_error_0x5ac64c(sp);
        // 0x12c585c..0x12c598c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c598c (128 bytes, 32 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c598c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageCoinsPrize";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c598c..0x12c5a0c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c5a0c (116 bytes, 29 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageSeasonCrowns";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c5a0c..0x12c5a80: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c5b5c (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        sub_12c4f90();
        return sub_ce4624(/* sret_x8= */ sret_x8);
        // 0x12c5b5c..0x12c5b80: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c5b80 (580 bytes, 145 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 4)))) <= (uint64_t)(30)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c30c80) + (x9 << 2))))))) { // jump table @ 0x1c30c80
                case 0: goto loc_12c5bc4;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 20: case 21: case 22: case 27: case 28: case 29: goto loc_12c5bfc;
                case 7: goto loc_12c5c14;
                case 8: goto loc_12c5bd0;
                case 16: goto loc_12c5cac;
                case 19: goto loc_12c5cdc;
                case 23: goto loc_12c5be4;
                case 24: goto loc_12c5c4c;
                case 25: goto loc_12c5c80;
                case 26: goto loc_12c5d4c;
                case 30: goto loc_12c5cf0;
                default: goto loc_12c5bfc;
            }
            loc_12c5bc4:
            sub_12c4f90((x0 + 8));
            goto loc_12c5ce4;
        }
        loc_12c5bfc:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageCoins");
        loc_12c5c60:
        local_0 = 30;
        local_8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x7));
        local_1 = (int64_t)(*(int64_t*)(x8));
        local_10 = 0;
        loc_12c5d78:
        auto call_18_1 = sub_12c585c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_18_1);
        loc_12c5d84:
        return x0;
        loc_12c5bd0:
        local_10 = 0;
        x8 = (int64_t)("StackImageGems");
        loc_12c5d5c:
        local_0 = 28;
        local_1 = (int64_t)(*(int64_t*)(x8));
        goto loc_12c5d78;
        loc_12c5be4:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageTickets");
        loc_12c5cc0:
        local_0 = 34;
        *(__int128*)(&local_1) = *(__int128*)(x8);
        goto loc_12c5d78;
        loc_12c5c14:
        std::string sso_0 = "StackImageCoinsPrize";
        goto loc_12c5d78;
        loc_12c5c4c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageMints");
        goto loc_12c5c60;
        loc_12c5c80:
        sso_0 = "StackImageSeasonCrowns";
        goto loc_12c5d78;
        loc_12c5cac:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)("StackImageSprouts");
        goto loc_12c5cc0;
        loc_12c5cdc:
        sub_12c5330((x0 + 8));
        loc_12c5ce4:
        auto call_13_1 = sub_ce4624(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_13_1);
        goto loc_12c5d84;
        loc_12c5cf0:
        auto call_14_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1be8770: i32x4={65, 0, 63, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x2f) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x2f);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x10);
        *(__int128*)((char*)(call_14_1) + 0x20) = *(__int128*)((char*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON") + 0x20);
        *(__int128*)(call_14_1) = *(__int128*)("IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_SELECTION_ZOMBOSS_METER_ICON");
        *(uint8_t*)((char*)(call_14_1) + 0x3f) = 0;
        auto call_14_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_14_2);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_12c5d84;
        loc_12c5d4c:
        local_10 = 0;
        x8 = (int64_t)("StackImageFuel");
        goto loc_12c5d5c;
        // 0x12c5b80..0x12c5dc4: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x12c5dc4 (320 bytes, 80 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c5dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(x0)) != 2) {
            if (((int32_t)x0) != 3) goto loc_12c5e6c;
            std::string sso_0 = "IMAGE_UI_GEMS_STACK_2";
            auto call_2_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_1);
            goto loc_12c5eac;
        }
        sso_0 = "IMAGE_UI_GEMS_STACK_1";
        auto call_3_1 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_12c5eac:
        return x0;
        loc_12c5e6c:
        auto call_4_1 = operator_new@plt(32);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("IMAGE_UI_HUD_INGAME_GEM") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("IMAGE_UI_HUD_INGAME_GEM");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto call_4_2 = sub_ce4624(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        goto loc_12c5eac;
        // 0x12c5dc4..0x12c5f04: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x12c8430 (232 bytes, 58 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(25)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30ec0) + (x8 << 2)) + g_data_0x1c30ec0)))))) { // jump table @ 0x1c30ec0
                case 0: goto loc_12c8470;
                case 1: case 2: case 3: case 4: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 21: case 22: goto loc_12c847c;
                case 7: goto loc_12c848c;
                case 8: goto loc_12c8494;
                case 16: goto loc_12c849c;
                case 20: goto loc_12c84a4;
                case 23: goto loc_12c84d4;
                case 24: goto loc_12c84dc;
                case 25: goto loc_12c84e4;
                default: goto loc_12c847c;
            }
            loc_12c8470:
            auto call_2_1 = sub_1243d94(x0, (arg0 + 8));
            x0 = (int64_t)(call_2_1);
            goto loc_12c84e8;
        }
        loc_12c847c:
        loc_12c84f4:
        return sub_12c8294();
        loc_12c848c:
        auto call_4_1 = sub_123e72c();
        x0 = (int64_t)(call_4_1);
        loc_12c84e8:
        loc_12c84ec:
        goto loc_12c84f4;
        loc_12c8494:
        auto call_5_1 = sub_124050c();
        x0 = (int64_t)(call_5_1);
        goto loc_12c84e8;
        loc_12c849c:
        auto call_6_1 = sub_1245588();
        x0 = (int64_t)(call_6_1);
        goto loc_12c84e8;
        loc_12c84a4:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        sub_14816f4(x0, (arg0 + 8));
        goto loc_12c84ec;
        loc_12c84d4:
        auto call_10_1 = sub_123e868();
        x0 = (int64_t)(call_10_1);
        goto loc_12c84e8;
        loc_12c84dc:
        auto call_11_1 = sub_123ea38();
        x0 = (int64_t)(call_11_1);
        goto loc_12c84e8;
        loc_12c84e4:
        auto call_12_1 = sub_123ec08();
        x0 = (int64_t)(call_12_1);
        goto loc_12c84e8;
        // 0x12c8430..0x12c8518: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c85b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((sp + 8));
            x24 = (int64_t)((sp + 32));
            do {
                auto call_2_1 = sub_12c8430(x20, /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
                    *(int32_t*)(x8) = ((int32_t)(local_0));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x23);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_38));
                    *(int64_t*)((char*)(x8) + 0x3c) = local_3c;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    if (((local_8) & 1) != 0) goto loc_12c86a0;
                    goto loc_12c86a8;
                }
                auto call_5_1 = sub_12c89c4(arg0, sp);
                x0 = (int64_t)(call_5_1);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    loc_12c86a0:
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                loc_12c86a8:
                x20 = (int64_t)((x20 + 64));
            } while (x22 != x20);
        }
        return x0;
        // 0x12c85b4..0x12c871c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c89c4 (488 bytes, 122 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c89c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x38e38e38e38e38e;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_12c8b9c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 3)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12c8a5c: // loop header
            *(int32_t*)((x0 + (x22 * 72))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x0 + (x22 * 72))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int32_t*)((char*)((x0 + (x22 * 72))) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
            *(int64_t*)((char*)((x0 + (x22 * 72))) + 0x3c) = *(int64_t*)((char*)(arg1) + 0x3c);
            x8 = (int64_t)((x0 + (x22 * 72)));
            x9 = (int64_t)((x0 + (x21 * 72)));
            x10 = (int64_t)(((x0 + (x22 * 72)) + 72));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int32_t*)((char*)((x8 + x11)) - 0x48) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x48)));
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = *(int64_t*)((char*)((x12 + x11)) - 0x30);
                    *(__int128*)((char*)((x8 + x11)) - 0x40) = *(__int128*)((char*)((x12 + x11)) - 0x40);
                    *(int64_t*)((char*)((x12 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int32_t*)((char*)((x8 + x11)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x11)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x11)) - 0xc) = *(int64_t*)((char*)((x12 + x11)) - 0xc);
                    x11 = (int64_t)((x11 - 72));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_12c8b34;
            }
            x20 = (int64_t)(x22);
            loc_12c8b34:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
                        x0 = (int64_t)(call_11_1);
                    }
                    x19 = (int64_t)((x22 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12c8b9c:
        x0 = 0;
        goto loc_12c8a5c;
        // 0x12c89c4..0x12c8bac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x12d77e4 (292 bytes, 73 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d77e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_12d78a8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x21);
                    } else {
                        sub_5b5b84(x0, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_12d78a8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12d77e4..0x12d7908: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1314c10 (596 bytes, 149 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1314c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_1314adc(arg0, /* sret_x8= */ &local_18);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x138));
        if (((x8) & 1) == 0) {
            x20 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x140));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (x20 != 0) {
            sub_1314adc(arg0, /* sret_x8= */ &local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)((x19 + 312));
            goto loc_1314dd0;
        }
        auto call_13_1 = sub_d6f850();
        sub_1314adc(arg0, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_13_1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_17_2 = sub_d70548(x20, *(int32_t*)((char*)(x19) + 0xbc));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v17_4 = (((((int32_t)(*(uint8_t*)((call_17_2 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_17_2 + 0x8))) >> 1) : *(int64_t*)((char*)((call_17_2 + 0x8)) + 0x8));
        x19 = (int64_t)(((v17_4 == 0) ? g_data_0x2590ff8 : (call_17_2 + 0x8)));
        loc_1314dd0:
        return x19;
        // 0x1314c10..0x1314e64: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0x1314e64 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1314e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return (x19 + 360);
        // 0x1314e64..0x1314f40: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1314f40 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1314f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return (x19 + 384);
        // 0x1314f40..0x131501c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x131501c (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131501c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = sub_68ce5c();
            auto vcall_1_2 = arg0->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_68f5bc();
                auto vcall_2_2 = arg0->vfunc_4(call_2_1);
                x8 = (int64_t)((((int32_t)(vcall_2_2)) ^ 1));
                goto loc_1315070;
            }
        }
        x8 = 0;
        loc_1315070:
        return (((int32_t)x8) & 1);
        // 0x131501c..0x1315080: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0x13db62c (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13db62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenDooberEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13db6fc, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13db62c..0x13db6f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13dbecc (616 bytes, 154 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dbecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s10 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d10 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0;
        *(float*)(&local_1c) = farg1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 125.0f);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg0)));
        d10 = (double)(call_0_1);
        if (((int32_t)(x22)) >= 1) {
            local_10 = (int64_t)(&vtable_TimeMgr);
            x23 = 0x3f800000;
            x27 = 0;
            s12 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x22) + 1)))))));
            s13 = (float)(3.1415927f);
            s14 = (float)(1.5707964f);
            d15 = (double)(simd_splat_imm(0x300000003));
            loc_13dbf8c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0xbb0));
            if (x0 == 0) {
                auto call_3_1 = sub_163a068();
                *(int64_t*)((char*)(x28) + 0xbb0) = call_3_1;
                auto call_3_2 = sub_a28e84();
                call_3_1->vfunc_8("ZenGardenDooberEntity", call_3_2, g_data_0x13db5ec);
                sub_13db62c();
                x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0xbb0));
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_3_1)) + 0x40));
            }
            auto call_4_1 = sub_8ae4cc(x0, 81, 1);
            local_20 = (int64_t)(call_4_1);
            sub_13dc134(call_4_1, ((int32_t)x21), ((int32_t)x20), -1, farg0, *(float*)(&local_1c));
            auto call_4_3 = sinf@plt((((((float)((int32_t)(((int32_t)((((int32_t)x27) + 1)))))) * s13) / s12) + s14));
            auto call_4_4 = cosf@plt((((((float)((int32_t)(((int32_t)((((int32_t)x27) + 1)))))) * s13) / s12) + s14));
            *(int32_t*)((char*)(x26) + 0x13c) = ((int32_t)x23);
            *(float*)((char*)(x26) + 0x128) = *(float*)((char*)(x26) + 0x38);
            *(float*)((char*)(x26) + 0x12c) = (*(float*)((char*)(x26) + 0x3c) - *(float*)((char*)(x26) + 0x40));
            *(float*)((char*)(x26) + 0x130) = ((s10 * call_4_3) + *(float*)((char*)(x26) + 0x38));
            *(float*)((char*)(x26) + 0x134) = ((s10 * call_4_4) + (*(float*)((char*)(x26) + 0x3c) - *(float*)((char*)(x26) + 0x40)));
            x0 = (int64_t)(call_4_4);
            x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            x27 = (int64_t)((((int32_t)x27) + 1));
            if (x25 == 0) {
                auto call_5_1 = operator_new@plt(104);
                auto call_5_2 = memset@plt(call_5_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                *(int64_t*)(call_5_1) = local_10;
                x0 = (int64_t)(call_5_2);
                x25 = (int64_t)(call_5_1);
            }
            *(double*)((char*)(x26) + 0x148) = d15;
            *(int32_t*)((char*)(x26) + 0x138) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x24)));
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int64_t*)(x8) = x26;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                if (((int32_t)x27) < ((int32_t)x22)) goto loc_13dbf8c;
                goto loc_13dc0c8;
            }
            auto call_9_1 = sub_732718(sret_x8, &local_20);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)x27) < ((int32_t)x22)) goto loc_13dbf8c;
        }
        loc_13dc0c8:
        return x0;
        // 0x13dbecc..0x13dc134: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x13dc134 (1800 bytes, 450 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        *(double*)((char*)(arg0) + 0x138) = simd_splat_gpr(0x7f7fffff);
        *(float*)((char*)(arg0) + 0x38) = farg0;
        *(float*)((char*)(arg0) + 0x3c) = farg1;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1c3ecd0) /* rodata 0x1c3ecd0: i32x4={255, 255, 3, 3} */;
        sub_13dcb24(arg0);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0xfffffff1);
        local_10 = (int64_t)(((int32_t)(call_0_2)));
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        local_c = (int64_t)(((int32_t)(call_0_3)));
        auto call_0_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), -28);
        local_14 = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), -18);
        auto call_0_6 = sub_6d0e94(*(int64_t*)(0x25a4618), 7.9);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        local_8 = (int64_t)(((int32_t)(call_0_7)));
        auto call_0_8 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_9 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_10 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_11 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_13 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        x0 = (int64_t)(call_0_13);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 11));
        x20 = (int64_t)(((int32_t)(call_0_9)));
        x21 = (int64_t)(((int32_t)(call_0_12)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(((int32_t)(call_0_5)));
        x24 = (int64_t)(((int32_t)(call_0_11)));
        x25 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(call_0_8)));
        d8 = (double)(call_0_6);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(19)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3ecf0) + (x8 << 2)) + g_data_0x1c3ecf0)))))) { // jump table @ 0x1c3ecf0
                case 0: goto loc_13dc2b4;
                case 1: goto loc_13dc330;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 18: goto loc_13dc300;
                case 9: goto loc_13dc3b0;
                case 10: goto loc_13dc484;
                case 15: goto loc_13dc4fc;
                case 16: goto loc_13dc310;
                case 17: goto loc_13dc44c;
                case 19: goto loc_13dc468;
                default: goto loc_13dc300;
            }
            loc_13dc2b4:
            x0 = 32;
            if (((intx0_t)x26) > 99) goto loc_13dc6dc;
            auto call_3_1 = operator_new@plt(x0);
            local_30 = (int64_t)(call_3_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_SILVER") + 0xb);
            *(__int128*)(call_3_1) = *(__int128*)("POPANIM_EFFECTS_COIN_SILVER");
            *(uint8_t*)((char*)(call_3_1) + 0x1b) = 0;
            sub_a29334(arg0, &local_20);
            goto loc_13dc718;
        }
        loc_13dc300:
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        loc_13dc780:
        loc_13dc78c:
        loc_13dc790:
        auto call_43_1 = sub_5afa28();
        x0 = (int64_t)(call_43_1);
        loc_13dc794:
        return x0;
        loc_13dc310:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x28);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc790;
        loc_13dc330:
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_DIAMOND") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_COIN_DIAMOND");
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        sub_a29b28(arg0, &local_20);
        loc_13dc570:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x23);
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(0x3f333333 /* 0.7f */));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(local_14));
        goto loc_13dc790;
        loc_13dc3b0:
        auto call_9_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_9_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xf) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER") + 0xf);
        *(__int128*)(call_9_1) = *(__int128*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER");
        *(uint8_t*)((char*)(call_9_1) + 0x1f) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        auto call_11_1 = sub_a29b28(arg0, &local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_20) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_12_1);
        }
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc794;
        loc_13dc44c:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x22);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc78c;
        loc_13dc468:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x0);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc78c;
        loc_13dc484:
        sub_12c3144(((int32_t)x25), 5, farg0, farg1, /* sret_x8= */ &local_20);
        sub_14d91c8((arg0 + 288), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)((arg0 + 288));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
        *(uint8_t*)((char*)(x20) + 0x1d3) = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 2)));
        auto call_30_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_30_2);
        *(uint8_t*)((char*)(call_30_2) + 0x20) = 77;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_30_2) = *(__int128*)("POPANIM_ZEN_GARDEN_BOOSTCARD_ANIM");
        *(__int128*)((char*)(call_30_2) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_BOOSTCARD_ANIM") + 0x10);
        *(uint8_t*)((char*)(call_30_2) + 0x21) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "animation";
        sub_a29b28(arg0, &sso_20);
        x20 = (int64_t)(((int32_t)(d8)));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(0x3ecccccd /* 0.4f */));
        goto loc_13dc790;
        loc_13dc4fc:
        auto call_19_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_19_1);
        *(uint8_t*)((char*)(call_19_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_19_1) = *(__int128*)("POPANIM_EFFECTS_TUTORIAL_DIAMOND");
        *(__int128*)((char*)(call_19_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_TUTORIAL_DIAMOND") + 0x10);
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        sub_a29b28(arg0, &local_20);
        goto loc_13dc570;
        loc_13dc6dc:
        auto call_35_1 = operator_new@plt(x0);
        local_30 = (int64_t)(call_35_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_GOLD") + 0x9);
        *(__int128*)(call_35_1) = *(__int128*)("POPANIM_EFFECTS_COIN_GOLD");
        *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
        sub_a29334(arg0, &local_20);
        loc_13dc718:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "animation";
        sub_a29b28(arg0, &sso_20);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(local_10));
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(local_c));
        goto loc_13dc780;
        // 0x13dc134..0x13dc83c: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0x13dcc78 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dcc78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg0) + 0xdc) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xd0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13dcc78..0x13dcc94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dcc94 (88 bytes, 22 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dcc94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a29334(arg0);
        auto call_0_2 = sub_a29b28(arg0, arg2);
        *(float*)((char*)(arg0) + 0xf8) = ((float)((int32_t)(((int32_t)(((int32_t)(arg3)))))));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(((int32_t)(arg4))));
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(((int32_t)(arg5))));
        return call_0_2;
        // 0x13dcc94..0x13dccec: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4400 (692 bytes, 173 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIAwardScreen + 784);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAwardScreen;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x178) = 1;
        *(int64_t*)((char*)(arg0) + 0x180) = &vtable_OwnedResourceManager;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        x8 = (int64_t)(&vtable_PVZ2UIAwardScreen);
        x20 = (int64_t)((arg0 + 304));
        if (*(int64_t*)(&g_data_0x2593c98) == 0) {
            auto call_1_1 = sub_1674d14();
            *(int64_t*)((char*)(x21) + 0xc98) = ((((call_1_1) & 1) != 0) ? g_data_0x2593c78 : g_data_0x2593c88);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        arg0->vfunc_52(0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x24 = 0x2593760;
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x168) = -1;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        *(int64_t*)((arg0 + 293)) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        sub_5afa28(x20, g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        auto call_4_2 = sub_947870(*(int64_t*)(x24), 4);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 2) {
                std::string sso_0 = "Grass_Transition";
                auto call_6_1 = sub_94d55c(*(int64_t*)(x24), sp);
                x0 = (int64_t)(call_6_1);
            }
            *(int32_t*)((char*)(arg0) + 0x148) = 3;
            goto loc_13e45dc;
        }
        auto call_9_1 = sub_13e46b4(arg0, 2);
        x0 = (int64_t)(call_9_1);
        loc_13e45dc:
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x16c) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        return x0;
        // 0x13e4400..0x13e46b4: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x13e46b4 (280 bytes, 70 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e46b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x148))) == 2) {
            std::string sso_0 = "Grass_Transition";
            auto call_1_1 = sub_94d55c(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)x20);
        if (((int32_t)x20) == 2) {
            sso_0 = "Grass_Transition";
            auto call_4_1 = sub_949798(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x13e46b4..0x13e47cc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13e4ac8 (92 bytes, 23 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(arg0);
        sub_9402d4(*(int64_t*)(0x2593760));
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(arg0);
        // 0x13e4ac8..0x13e4b24: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b6c (1120 bytes, 280 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc0))) != 3) {
            if (((int32_t)x8) != 2) goto loc_13e4c60;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x0 == 0) goto loc_13e4c60;
            auto vcall_3_1 = x0->vfunc_44(0);
            x0 = (int64_t)(vcall_3_1);
            goto loc_13e4c60;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_94d55c(*(int64_t*)(0x2593760), (x21 + 352));
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_3);
        loc_13e4c60:
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4bc) + (x8 << 2)) + g_data_0x1c3f4bc)))))) { // jump table @ 0x1c3f4bc
                case 0: goto loc_13e4cc4;
                case 1: goto loc_13e4cd8;
                case 2: goto loc_13e4d40;
                case 3: case 6: goto loc_13e4f48;
                case 4: goto loc_13e4db8;
                case 5: goto loc_13e4e70;
                case 7: goto loc_13e4ccc;
                case 8: goto loc_13e4d20;
                default: goto loc_13e4f48;
            }
            loc_13e4cc4:
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        }
        loc_13e4f48:
        return x0;
        loc_13e4ccc:
        *(int32_t*)((char*)(arg0) + 0xc8) = 0x3f800000;
        goto loc_13e4f48;
        loc_13e4cd8:
        auto v15_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3) * 0x823ee08fb823ee09);
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x9 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x168) + 1));
        if ((uint64_t)(v15_1) > (uint64_t)(x9)) {
            auto call_16_1 = sub_13eab7c(arg0, (x8 + (x9 * 456)));
            x0 = (int64_t)(call_16_1);
        }
        goto loc_13e4f48;
        loc_13e4d20:
        if (*(int64_t*)((char*)(arg0) + 0x108) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0xf8) == 0) goto loc_13e4f48;
        }
        auto vcall_19_1 = ((RtObject*)((arg0 + 240)))->vfunc_35();
        x0 = (int64_t)(vcall_19_1);
        goto loc_13e4f48;
        loc_13e4d40:
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x150) + (*(int32_t*)((char*)(arg0) + 0x168) * 456)) + 320));
        sub_949798(*(int64_t*)(0x2593760), (x19 + 352));
        auto call_27_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_27_3);
        goto loc_13e4f48;
        loc_13e4db8:
        sub_7dafa4(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd0)) + 0xe8), 0, 1004);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xd0)))->vfunc_44(1);
        std::string sso_8 = "QUEST_LOG_AWARD_SCREEN";
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        local_8 = 44;
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x13ec398);
        auto call_23_3 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_8, &local_28);
        x0 = (int64_t)(call_23_3);
        if (((local_8) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_24_1);
        }
        goto loc_13e4f48;
        loc_13e4e70:
        auto v25_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))) + 1));
        auto call_25_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto v25_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))) + 1));
        auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 145);
        auto call_25_5 = sub_1040f64();
        auto call_25_6 = sub_8ae4cc(call_25_5, 75, 1);
        *(int64_t*)((char*)(arg0) + 0x1a0) = call_25_6;
        sub_1041718(5.0f, 25.0f);
        sub_ac4638(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_2)) + ((int32_t)(((int32_t)(v25_1))) >> 1)))))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)(call_25_4)) + ((int32_t)(((int32_t)(v25_3))) >> 1)))))));
        sub_ac46c4(*(int64_t*)((char*)(arg0) + 0x1a0), &local_8, 0xf4240);
        auto call_25_10 = sub_ac4cb8(*(int64_t*)((char*)(arg0) + 0x1a0), 1);
        x0 = (int64_t)(call_25_10);
        goto loc_13e4f48;
        // 0x13e4b6c..0x13e4fcc: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0x13e5088 (296 bytes, 74 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_20) + 128), arg1);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13e5088..0x13e51b0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13e51b0 (748 bytes, 187 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e51b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt((arg0 + 8), 0, 120);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(__int128*)((arg0 + 0xa0)) = 0.0;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x20) = 0.0;
        memset@plt(((arg0 + 0xa0) + 56), 0, 96);
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0xa0) + 160));
        *(double*)((char*)(arg0) + 0x148) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(arg0) + 0x150) = -1;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 344));
        auto call_0_8 = memset@plt((arg0 + 352), 0, 72);
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int32_t*)(arg0) = -1;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        return call_0_8;
        // 0x13e51b0..0x13e549c: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x13e549c (644 bytes, 161 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e549c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                goto loc_13e5500;
            }
            x0 = (int64_t)(x20);
            loc_13e5500:
            *(int64_t*)((char*)(arg0) + 0x1b8) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x190))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) & 1) != 0) goto loc_13e5590;
            loc_13e5518: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) != 0) {
                loc_13e5520: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x170));
            }
            loc_13e5528: // loop header
            RtWeakPtr_Reset_0x14d9154((arg0 + 344));
            RtWeakPtr_Reset_0x14d9154((arg0 + 320));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (x20 == 0) goto loc_13e55b0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            if (x8 == x20) goto loc_13e55a4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            goto loc_13e55a8;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x1a0));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x178))) & 1) == 0) goto loc_13e5518;
        loc_13e5590:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x188));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x160))) & 1) != 0) goto loc_13e5520;
        goto loc_13e5528;
        loc_13e55a4:
        x0 = (int64_t)(x20);
        loc_13e55a8:
        *(int64_t*)((char*)(arg0) + 0x110) = x20;
        operator_delete@plt(x0);
        loc_13e55b0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
                goto loc_13e55fc;
            }
            x0 = (int64_t)(x20);
            loc_13e55fc:
            *(int64_t*)((char*)(arg0) + 0xe0) = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_13e5638;
            }
            x0 = (int64_t)(x21);
            loc_13e5638:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
                goto loc_13e5674;
            }
            x0 = (int64_t)(x21);
            loc_13e5674:
            *(int64_t*)((char*)(arg0) + 0xa8) = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((arg0 + 152));
        RtWeakPtr_Reset_0x14d9154((arg0 + 136));
        auto call_51_3 = RtWeakPtr_Reset_0x14d9154((arg0 + 128));
        x0 = (int64_t)(call_51_3);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_13e56dc;
            loc_13e56a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) != 0) goto loc_13e56ec;
            loc_13e56ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) != 0) goto loc_13e56fc;
            loc_13e56b4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) goto loc_13e570c;
            loc_13e56bc: // loop header
            return x0;
        }
        auto call_57_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_57_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_13e56a4;
        loc_13e56dc:
        auto call_58_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_58_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x38))) & 1) == 0) goto loc_13e56ac;
        loc_13e56ec:
        auto call_59_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(call_59_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) & 1) == 0) goto loc_13e56b4;
        loc_13e56fc:
        auto call_60_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x30));
        x0 = (int64_t)(call_60_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) goto loc_13e56bc;
        loc_13e570c:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        // 0x13e549c..0x13e5720: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // helper @ 0x13e5840 (388 bytes, 97 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
        sub_14a2e4c(arg2, /* sret_x8= */ &local_38);
        sub_14a2e4c(arg3, /* sret_x8= */ &local_20);
        sub_14a2e4c(arg4, /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e5928;
            loc_13e58d8: // loop header
            if (((local_38) & 1) != 0) {
                loc_13e58e0: // loop header
                operator_delete@plt(local_48);
            }
            loc_13e58e8: // loop header
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
            x0 = (int64_t)(call_4_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e58d8;
        loc_13e5928:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_13e58e0;
        goto loc_13e58e8;
        // 0x13e5840..0x13e59c4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x13e59c4 (364 bytes, 91 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e59c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_148 = 0;
        sub_13e51b0(sp);
        *(double*)(&local_148) = 7.872604387297e-312;
        RtWeakPtr_CopyAssign_0x14d920c((sp + 344), arg1);
        x0 = (int64_t)((sp + 352));
        x22 = (int64_t)(arg2);
        if (x0 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v1_1);
        }
        x0 = (int64_t)((sp + 376));
        x22 = (int64_t)(sp);
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v3_1);
        }
        x0 = (int64_t)((x22 + 400));
        if (x0 != arg4) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v5_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_9_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x13e59c4..0x13e5b30: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13e5b30 (296 bytes, 74 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c598c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5b30..0x13e5c58: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5c58 (296 bytes, 74 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c427c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5c58..0x13e5d80: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5eac (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c436c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5eac..0x13e5fd4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e5fd4 (296 bytes, 74 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c445c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5fd4..0x13e60fc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e60fc (296 bytes, 74 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e60fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c5a0c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e60fc..0x13e6224: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e6444 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 20);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e652c;
            loc_13e64e8: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e64f0: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e64f8: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e64e8;
        loc_13e652c:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e64f0;
        goto loc_13e64f8;
        // 0x13e6444..0x13e65b8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e65b8 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e65b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 19);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e66a0;
            loc_13e665c: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e6664: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e666c: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e665c;
        loc_13e66a0:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e6664;
        goto loc_13e666c;
        // 0x13e65b8..0x13e672c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e6b74 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, ((((int32_t)(((int32_t)(arg1)))) == 1) ? "[" : "["), ((((int32_t)(((int32_t)(arg1)))) == 1) ? 28 : 21));
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e5eac(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e6c74;
            loc_13e6c30: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e6c38: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e6c40: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e6c30;
        loc_13e6c74:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e6c38;
        goto loc_13e6c40;
        // 0x13e6b74..0x13e6d00: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e6f38 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 19);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e5fd4(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e7020;
            loc_13e6fdc: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e6fe4: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e6fec: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e6fdc;
        loc_13e7020:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e6fe4;
        goto loc_13e6fec;
        // 0x13e6f38..0x13e70ac: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e72cc (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e72cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 30);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 21);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 18);
        auto call_0_4 = sub_13e60fc(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e73b4;
            loc_13e7370: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e7378: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e7380: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e7370;
        loc_13e73b4:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e7378;
        goto loc_13e7380;
        // 0x13e72cc..0x13e7440: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e7660 (664 bytes, 166 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg2, /* sret_x8= */ &local_68);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_68);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x21 = (int64_t)(call_2_1);
                goto loc_13e76dc;
            }
        }
        x21 = 0;
        loc_13e76dc:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        sub_12c5b5c((x21 + 8), /* sret_x8= */ &local_80);
        local_50 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "[", 23);
        sub_14d5980("%", ((int32_t)x20), /* sret_x8= */ &local_38);
        sub_14a4c04(&local_50, "{", &local_38, /* sret_x8= */ &local_68);
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_80, &local_68, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e77e0;
            loc_13e7780: // loop header
            if (((local_68) & 1) != 0) goto loc_13e77f0;
            loc_13e7788: // loop header
            if (((local_38) & 1) != 0) goto loc_13e7800;
            loc_13e7790: // loop header
            if (((local_50) & 1) != 0) {
                loc_13e7798: // loop header
                operator_delete@plt(local_60);
            }
            loc_13e77a0: // loop header
            auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
            x0 = (int64_t)(call_10_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e7780;
        loc_13e77e0:
        operator_delete@plt(local_30);
        if (((local_68) & 1) == 0) goto loc_13e7788;
        loc_13e77f0:
        operator_delete@plt(local_78);
        if (((local_38) & 1) == 0) goto loc_13e7790;
        loc_13e7800:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_13e7798;
        goto loc_13e77a0;
        // 0x13e7660..0x13e78f8: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0x13e78f8 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e78f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 31);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 26);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_4 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e79e0;
            loc_13e799c: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e79a4: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e79ac: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e799c;
        loc_13e79e0:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e79a4;
        goto loc_13e79ac;
        // 0x13e78f8..0x13e7a6c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e7a6c (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 30);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 26);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_4 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e7b54;
            loc_13e7b10: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e7b18: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e7b20: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e7b10;
        loc_13e7b54:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e7b18;
        goto loc_13e7b20;
        // 0x13e7a6c..0x13e7be0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e7be0 (372 bytes, 93 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 34);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 26);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_4 = sub_13e5eac(arg0, ((int32_t)(((int32_t)(arg1)))), &local_30, &local_18, sp);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_13e7cc8;
            loc_13e7c84: // loop header
            if (((local_30) & 1) != 0) {
                loc_13e7c8c: // loop header
                auto call_3_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_3_1);
            }
            loc_13e7c94: // loop header
            return x0;
        }
        auto call_6_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_6_1);
        if (((local_18) & 1) == 0) goto loc_13e7c84;
        loc_13e7cc8:
        auto call_7_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_7_1);
        if (((local_30) & 1) != 0) goto loc_13e7c8c;
        goto loc_13e7c94;
        // 0x13e7be0..0x13e7d54: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13e7d54 (552 bytes, 138 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_12c445c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_80);
        local_50 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "[", 32);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_38);
        sub_14a4c04(&local_50, "{", &local_38, /* sret_x8= */ &local_68);
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_80, &local_68, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e7e74;
            loc_13e7e18: // loop header
            if (((local_68) & 1) != 0) goto loc_13e7e84;
            loc_13e7e20: // loop header
            if (((local_38) & 1) != 0) goto loc_13e7e94;
            loc_13e7e28: // loop header
            if (((local_50) & 1) != 0) {
                loc_13e7e30: // loop header
                operator_delete@plt(local_60);
            }
            loc_13e7e38: // loop header
            auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e7e18;
        loc_13e7e74:
        operator_delete@plt(local_30);
        if (((local_68) & 1) == 0) goto loc_13e7e20;
        loc_13e7e84:
        operator_delete@plt(local_78);
        if (((local_38) & 1) == 0) goto loc_13e7e28;
        loc_13e7e94:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_13e7e30;
        goto loc_13e7e38;
        // 0x13e7d54..0x13e7f7c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x13e7f7c (552 bytes, 138 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e7f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_12c5a0c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_80);
        local_50 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "[", 42);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_38);
        sub_14a4c04(&local_50, "{", &local_38, /* sret_x8= */ &local_68);
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_80, &local_68, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e809c;
            loc_13e8040: // loop header
            if (((local_68) & 1) != 0) goto loc_13e80ac;
            loc_13e8048: // loop header
            if (((local_38) & 1) != 0) goto loc_13e80bc;
            loc_13e8050: // loop header
            if (((local_50) & 1) != 0) {
                loc_13e8058: // loop header
                operator_delete@plt(local_60);
            }
            loc_13e8060: // loop header
            auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e8040;
        loc_13e809c:
        operator_delete@plt(local_30);
        if (((local_68) & 1) == 0) goto loc_13e8048;
        loc_13e80ac:
        operator_delete@plt(local_78);
        if (((local_38) & 1) == 0) goto loc_13e8050;
        loc_13e80bc:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_13e8058;
        goto loc_13e8060;
        // 0x13e7f7c..0x13e81a4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x13e81a4 (664 bytes, 166 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e81a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg2, /* sret_x8= */ &local_68);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_68);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x21 = (int64_t)(call_2_1);
                goto loc_13e8220;
            }
        }
        x21 = 0;
        loc_13e8220:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        sub_12c5b5c((x21 + 8), /* sret_x8= */ &local_80);
        local_50 = 0;
        local_60 = 0;
        sub_5b5b84(&local_50, "[", 34);
        sub_14d5980("%", ((int32_t)x20), /* sret_x8= */ &local_38);
        sub_14a4c04(&local_50, "{", &local_38, /* sret_x8= */ &local_68);
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_80, &local_68, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e8324;
            loc_13e82c4: // loop header
            if (((local_68) & 1) != 0) goto loc_13e8334;
            loc_13e82cc: // loop header
            if (((local_38) & 1) != 0) goto loc_13e8344;
            loc_13e82d4: // loop header
            if (((local_50) & 1) != 0) {
                loc_13e82dc: // loop header
                operator_delete@plt(local_60);
            }
            loc_13e82e4: // loop header
            auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
            x0 = (int64_t)(call_10_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e82c4;
        loc_13e8324:
        operator_delete@plt(local_30);
        if (((local_68) & 1) == 0) goto loc_13e82cc;
        loc_13e8334:
        operator_delete@plt(local_78);
        if (((local_38) & 1) == 0) goto loc_13e82d4;
        loc_13e8344:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_13e82dc;
        goto loc_13e82e4;
        // 0x13e81a4..0x13e843c: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0x13ea298 (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0;
        sub_13e51b0(sp);
        x0 = (int64_t)((sp + 8));
        x20 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(sp);
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x0 = (int64_t)((x24 + 432));
        if (x0 != arg2) {
            sub_5ba4b8(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_7_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x13ea298..0x13ea3a0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x13eab38 (32 bytes, 8 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 260)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13eab38..0x13eab58: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab7c (3560 bytes, 890 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)((arg0 + 216));
        x8 = (int64_t)((arg1 + 32));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(__tp_idr_el0());
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(arg1) + 0x30));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x20)) >> 1) : *(int64_t*)((char*)(arg1) + 0x28));
            sub_5ba964(x0, v1_1, v1_2);
        }
        x8 = (int64_t)(*(int32_t*)(arg1));
        if (((int32_t)(x8)) != 9) {
            if (((int32_t)x8) != 5) goto loc_13eac6c;
            auto call_4_1 = sub_13e4b6c(arg0, 3);
            *(int32_t*)((char*)(arg0) + 0x16c) = 0;
            x0 = (int64_t)(call_4_1);
            goto loc_13eb6e4;
        }
        *(__int128*)(&local_130) = simd_insert_u64(0.0, 0, g_data_0x13eb964);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_885d74(&local_128, (arg1 + 8), (arg1 + 432), 32, *(int32_t*)((char*)(arg1) + 0xd0));
        auto call_5_2 = sub_13e4b6c(arg0, 4);
        x0 = (int64_t)(call_5_2);
        loc_13eb6e4:
        return x0;
        loc_13eac6c:
        auto call_6_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xd0) = call_6_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593c98));
        x10 = (int64_t)((arg1 + 328));
        x21 = (int64_t)(call_6_1);
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x148));
        if (((int32_t)(x22)) == -1) {
            x22 = (int64_t)(*(int32_t*)(x8));
        }
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x150));
        x23 = (int64_t)(*(int32_t*)((char*)(((((int32_t)(*(int32_t*)((char*)(arg1) + 0x14c))) == -1) ? x8 : x10)) + 0x4));
        if (((int32_t)(x9)) == -1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto v10_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_10_1))))) + 1));
        auto call_10_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)((((int32_t)x23) - ((int32_t)x9)))));
        auto v10_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(call_10_3))))) + 1));
        auto call_10_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        auto call_10_6 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x23));
        x21->vfunc_52(((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 1))), ((int32_t)(((int32_t)(((int32_t)(v10_4))) >> 1))), ((int32_t)(((int32_t)(call_10_5)))), ((int32_t)(call_10_6)));
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 56));
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), (arg1 + 80));
        auto call_10_10 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xd0), call_10_10, 0x25758f8);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) - 456));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3f4f8) + (x8 << 2)) + g_data_0x1c3f4f8)))))) { // jump table @ 0x1c3f4f8
                case 0: goto loc_13eadb4;
                case 1: goto loc_13eaeb0;
                case 2: goto loc_13eae0c;
                case 3: goto loc_13eaf08;
                case 4: case 5: case 9: goto loc_13eb3f8;
                case 6: goto loc_13eaf38;
                case 7: goto loc_13eae48;
                case 8: goto loc_13eafe8;
                case 10: goto loc_13eb03c;
                case 11: goto loc_13eb094;
                default: goto loc_13eb3f8;
            }
            loc_13eadb4:
            operator_new@plt(344);
            x22 = (int64_t)(call_12_2);
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 128));
            sub_105398c(x21, x22);
            sub_1054cc0(x21, 0);
            sub_1054cd4(x21, 0);
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_5b5b84(&local_b8, g_data_0x1c48058, 0);
            sub_5ba964((x21 + 232), ((((local_b8) & 1) == 0) ? (&local_b8 | 4) : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
            if (((local_b8) & 1) != 0) {
                x0 = (int64_t)(local_c8);
                loc_13eb3e8:
                operator_delete@plt(x0);
            }
            loc_13eb3ec:
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
        }
        loc_13eb3f8:
        if (x24 != arg1) {
            loc_13eb400:
            x21 = 1;
        } else {
            loc_13eb408:
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x178));
            if ((((int32_t)(x21)) & (1ULL << 2)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 13);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 3)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 14);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1002, &local_58, (arg0 + 184), 2);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & (1ULL << 5)) != 0) {
                auto call_84_1 = sub_75c2b8();
                std::string sso_58 = "ZenGarden";
                auto call_84_2 = sub_75c7c0(call_84_1, &sso_58);
                if (((call_84_2) & 1) != 0) {
                    auto call_85_1 = sub_13ab928();
                    x20 = (int64_t)(((int32_t)(call_85_1)));
                    if ((((int32_t)x20) & 1) == 0) goto loc_13eb544;
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1003, &local_58, (arg0 + 184), 8);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            loc_13eb544:
            if ((((int32_t)x21) & (1ULL << 6)) != 0) {
                auto call_92_1 = sub_d6fb2c(0);
                if (((call_92_1) & 1) != 0) {
                    local_58 = 0;
                    local_60 = 0;
                    local_68 = 0;
                    sub_5b5b84(&local_58, g_data_0x1c48058, 0);
                    sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1004, &local_58, (arg0 + 184), 16);
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                }
            }
            if ((((int32_t)x21) & (1ULL << 1)) != 0) {
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                sub_5b5b84(&local_58, "[", 31);
                sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
            }
            if ((((int32_t)x21) & 1) == 0) goto loc_13eb634;
        }
        loc_13eb5ec:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, "[", 17);
        sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        loc_13eb634:
        if ((((int32_t)x21) & (1ULL << 4)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 23);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1000, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        if ((((int32_t)x21) & (1ULL << 7)) != 0) {
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            sub_5b5b84(&local_58, "[", 17);
            sub_10dce08(*(int64_t*)((char*)(arg0) + 0xd0), 1005, &local_58, (arg0 + 184), 0);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        auto vcall_107_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(vcall_107_1);
        goto loc_13eb6e4;
        loc_13eae0c:
        auto call_15_1 = operator_new@plt(192);
        sub_c2f364();
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg1 + 152));
        sub_c2f420(call_15_1, &local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x21 = (int64_t)(call_15_1);
        goto loc_13eb3ec;
        loc_13eae48:
        auto call_16_1 = operator_new@plt(344);
        sub_105398c(call_16_1, *(int64_t*)((char*)(arg1) + 0x90));
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, g_data_0x1c48058, 0);
        sub_5ba964((call_16_1 + 232), ((((local_a0) & 1) == 0) ? (&local_a0 | 4) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        x21 = (int64_t)(call_16_1);
        if (((local_a0) & 1) != 0) {
            x0 = (int64_t)(local_b0);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaeb0:
        operator_new@plt(344);
        x22 = (int64_t)(call_18_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 136));
        sub_105398c(x21, x22);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, g_data_0x1c48058, 0);
        sub_5ba964((x21 + 232), ((((local_88) & 1) == 0) ? (&local_88 | 4) : local_98), ((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
        if (((local_88) & 1) != 0) {
            x0 = (int64_t)(local_98);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eaf08:
        auto call_21_1 = operator_new@plt(248);
        sub_7f4220();
        x21 = (int64_t)(call_21_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
        if (*(int64_t*)((char*)(arg1) + 0xa8) == x24) {
            loc_13eaf24: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            *(uint8_t*)((char*)(arg0) + 0x125) = 0;
        } else {
            x22 = 0;
            x23 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x24 + x22));
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, (*(int64_t*)((char*)(arg1) + 0xb8) + x22));
                sub_7f4440(x21, &local_78, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                RtWeakPtr_Reset_0x14d9154(&local_78);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0xa8) - x24)) >> 3)) > (uint64_t)(x23));
            goto loc_13eaf24;
        }
        goto loc_13eb400;
        loc_13eaf38:
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        sub_5b5b84(&local_58, g_data_0x1c48058, 0);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xd0), &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_27_1 = operator_new@plt(312);
        sub_6edcf8(call_27_1, arg1);
        sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), call_27_1);
        x21 = 1;
        if (x24 == arg1) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x138))) == 0) {
                goto loc_13eb5ec;
            }
            goto loc_13eb408;
        }
        goto loc_13eb5ec;
        loc_13eafe8:
        auto call_30_1 = operator_new@plt(248);
        sub_7f4220();
        auto call_30_3 = sub_115b670();
        auto call_30_4 = sub_9beedc(call_30_3, (arg0 + 384), *(int64_t*)((char*)(arg1) + 0x1a8));
        sub_ac4cb8(call_30_4, 0);
        auto call_30_6 = operator_new@plt(240);
        sub_7f37cc(call_30_6, call_30_4, 2);
        sub_7f45fc(call_30_1, call_30_6);
        x21 = (int64_t)(call_30_1);
        goto loc_13eb3ec;
        loc_13eb03c:
        operator_new@plt(344);
        x22 = (int64_t)(call_31_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 344));
        local_120 = 0;
        local_110 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x160))) & 1) == 0) {
            local_120 = (int64_t)(*(int64_t*)((char*)((arg1 + 352)) + 0x10));
            *(__int128*)(&local_110) = *(__int128*)((arg1 + 352));
        } else {
            sub_5b5b84(&local_110, *(int64_t*)((char*)(arg1) + 0x170), *(int64_t*)((char*)(arg1) + 0x168));
        }
        local_100 = 0;
        local_f0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x178))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)((arg1 + 376)) + 0x10));
            *(__int128*)(&local_f0) = *(__int128*)((arg1 + 376));
        } else {
            sub_5b5b84(&local_f0, *(int64_t*)((char*)(arg1) + 0x188), *(int64_t*)((char*)(arg1) + 0x180));
        }
        local_e0 = 0;
        local_d0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x190))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)((arg1 + 400)) + 0x10));
            *(__int128*)(&local_d0) = *(__int128*)((arg1 + 400));
        } else {
            sub_5b5b84(&local_d0, *(int64_t*)((char*)(arg1) + 0x1a0), *(int64_t*)((char*)(arg1) + 0x198));
        }
        sub_10544ec(x21, x22, &local_110, &local_f0, &local_d0);
        if (((local_d0) & 1) == 0) {
            if (((local_f0) & 1) != 0) goto loc_13eb3d4;
            loc_13eb3b8: // loop header
            if (((local_110) & 1) != 0) goto loc_13eb3e4;
            goto loc_13eb3ec;
        }
        operator_delete@plt(local_e0);
        if (((local_f0) & 1) == 0) goto loc_13eb3b8;
        loc_13eb3d4:
        operator_delete@plt(local_100);
        if (((local_110) & 1) != 0) {
            loc_13eb3e4:
            x0 = (int64_t)(local_120);
            goto loc_13eb3e8;
        }
        goto loc_13eb3ec;
        loc_13eb094:
        sub_14a2f54("[", /* sret_x8= */ &local_58);
        auto call_34_2 = operator_new@plt(344);
        local_40 = 0;
        local_50 = 0;
        x21 = (int64_t)(call_34_2);
        if (((local_58) & 1) == 0) {
            local_50 = (int64_t)(local_68);
            *(__int128*)(&local_40) = *(__int128*)(&local_58);
        } else {
            sub_5b5b84(&local_40, local_68, local_60);
        }
        sub_14a2f54("[", /* sret_x8= */ &local_28);
        sub_14a2f54("[", /* sret_x8= */ &local_10);
        sub_10544ec(x21, 0, &local_40, &local_28, &local_10);
        if (((local_10) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_13eb33c;
            loc_13eb2c0: // loop header
            if (((local_40) & 1) != 0) {
                loc_13eb2c8: // loop header
                operator_delete@plt(local_50);
            }
            loc_13eb2d0: // loop header
            sub_10de0a0(*(int64_t*)((char*)(arg0) + 0xd0), x21);
            if (((local_58) & 1) == 0) goto loc_13eb3f8;
            operator_delete@plt(local_68);
            if (x24 != arg1) goto loc_13eb400;
            goto loc_13eb408;
        }
        operator_delete@plt(local_20);
        if (((local_28) & 1) == 0) goto loc_13eb2c0;
        loc_13eb33c:
        operator_delete@plt(local_38);
        if (((local_40) & 1) != 0) goto loc_13eb2c8;
        goto loc_13eb2d0;
        // 0x13eab7c..0x13eb964: 890 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 174 basic blocks (31 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13ed5cc (424 bytes, 106 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ed5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x823ee08fb823ee09) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x823ee08fb823ee09;
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x823ee08fb823ee09));
        x22 = (int64_t)(arg1);
        x25 = 0x8fb823ee08fb82;
        if ((uint64_t)(x8) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x47dc11f7047dc0)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_13ed71c;
            }
            auto call_3_1 = operator_new@plt((x25 * 456));
            x20 = (int64_t)(call_3_1);
            loc_13ed670: // loop header
            auto call_4_1 = sub_13ed774((x20 + (x21 * 456)), arg1);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((x20 + (x21 * 456)));
            x22 = (int64_t)(((x20 + (prev_x21_4 * 456)) + 456));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x26 = 456;
            if (x24 != x23) {
                do {
                    auto call_5_1 = sub_13ed774((x21 - 456), (x24 - 456));
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 456));
                    x24 = (int64_t)((x24 - 456));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_13ed6bc;
            }
            x24 = (int64_t)(x23);
            loc_13ed6bc:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x25 * x26));
            if (x23 != x24) {
                do {
                    auto call_9_1 = sub_13e549c((x23 - 456));
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)((x23 - 456));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_13ed71c:
        x20 = 0;
        goto loc_13ed670;
        // 0x13ed5cc..0x13ed774: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x13ed774 (1720 bytes, 430 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ed774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13edb3c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_13ed81c;
                goto loc_13ed82c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_13ed81c:
            memcpy@plt(x22, x21, x20);
            loc_13ed82c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x20 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x20, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x22 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x48), *(int64_t*)((char*)(arg1) + 0x40));
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x23 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x60), *(int64_t*)((char*)(arg1) + 0x58));
        }
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x68));
        x24 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13edb44;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_13ed958;
                goto loc_13ed968;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x70) = x20;
            *(int64_t*)((char*)(arg0) + 0x78) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_13ed958:
            memcpy@plt(x25, x21, x20);
            loc_13ed968:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), (arg1 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 152), (arg1 + 152));
        sub_13ede2c((arg0 + 160), (arg1 + 160));
        sub_13edf2c((arg0 + 184), (arg1 + 184));
        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xd0)));
        sub_12d77e4((arg0 + 216), (arg1 + 216));
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
        x25 = (int64_t)((arg0 + 0xf0));
        if (x8 != 0) {
            if ((x8 & (1ULL << 63)) != 0) goto loc_13edb2c;
            auto call_29_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
            *(int64_t*)((char*)(arg0) + 0xf0) = call_29_1;
            *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            *(int64_t*)((char*)(arg0) + 0x100) = (((uint64_t)((x8 - 1)) >> 6) + 1);
            auto v29_2 = (*(int64_t*)((char*)(arg1) + 0xf0) + (((uint64_t)(*(int64_t*)((char*)(arg1) + 0xf8)) >> 3) & 0x1ffffffffffffff8));
            sub_13ee158(x25, *(int64_t*)((char*)(arg1) + 0xf0), 0, v29_2, (*(int64_t*)((char*)(arg1) + 0xf8) & 63));
        }
        sub_12d77e4((arg0 + 264), (arg1 + 264));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x128));
        x20 = (int64_t)((arg0 + 288));
        if (x8 != 0) {
            if ((x8 & (1ULL << 63)) != 0) goto loc_13edb34;
            auto call_32_1 = operator_new@plt(((((uint64_t)((x8 - 1)) >> 6) + 1) << 3));
            *(int64_t*)((char*)(arg0) + 0x120) = call_32_1;
            *(int64_t*)((char*)(arg0) + 0x128) = 0;
            *(int64_t*)((char*)(arg0) + 0x130) = (((uint64_t)((x8 - 1)) >> 6) + 1);
            auto v32_2 = (*(int64_t*)((char*)(arg1) + 0x120) + (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x128)) >> 3) & 0x1ffffffffffffff8));
            sub_13ee158(x20, *(int64_t*)((char*)(arg1) + 0x120), 0, v32_2, (*(int64_t*)((char*)(arg1) + 0x128) & 63));
        }
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x138)));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 320));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 320), (arg1 + 320));
        *(int32_t*)((char*)(arg0) + 0x150) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x150)));
        *(int64_t*)((char*)(arg0) + 0x148) = *(int64_t*)((char*)(arg1) + 0x148);
        sub_13ee02c((arg0 + 344), (arg1 + 344));
        *(int64_t*)((char*)(arg0) + 0x1a8) = *(int64_t*)((char*)(arg1) + 0x1a8);
        auto call_33_4 = sub_9cdd18((arg0 + 432), (arg1 + 432));
        return call_33_4;
        loc_13edb2c:
        throw_length_error_0x5ac8b8(x25);
        loc_13edb34:
        throw_length_error_0x5ac8b8(x20);
        loc_13edb3c:
        throw_length_error_0x5ac64c(arg0);
        loc_13edb44:
        throw_length_error_0x5ac64c(x24);
        // 0x13ed774..0x13ede2c: 430 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 120 basic blocks (19 unwind)
    }

    // helper @ 0x13ede2c (256 bytes, 64 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ede2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_13edec0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_13edec0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x13ede2c..0x13edf2c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x13edf2c (256 bytes, 64 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13edf2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_13edfc0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_13edfc0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x13edf2c..0x13ee02c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x13ee02c (300 bytes, 75 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ee02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(arg0, *(int64_t*)((char*)(arg1) + 0x18), *(int64_t*)((char*)(arg1) + 0x10));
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
            sub_5b5b84(x22, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x0 = (int64_t)((arg0 + 0x38));
        x8 = (int64_t)((arg1 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            auto call_8_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x48), *(int64_t*)((char*)(arg1) + 0x40));
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x13ee02c..0x13ee158: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x13ee158 (404 bytes, 101 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ee158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x8) + (((arg4 & 0xffffffff) - (arg2 & 0xffffffff)) + ((arg3 - arg1) << 3)));
        *(int64_t*)((char*)(arg0) + 0x8) = v0_1;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)((arg2 & 0xffffffff));
        x9 = (int64_t)(arg4);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((*(int64_t*)(arg0) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 3) & 0x1ffffffffffffff8)));
        x23 = (int64_t)((((arg4 & 0xffffffff) - (arg2 & 0xffffffff)) + ((arg3 - arg1) << 3)));
        x24 = (int64_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))) & 63));
        if (((int32_t)((((int32_t)(*(int64_t*)((char*)(x0) + 0x8))) & 63))) == ((int32_t)(x2))) {
            if (x23 >= 1) {
                if (((int32_t)x24) != 0) {
                    auto v3_1 = ((uint64_t)(0xffffffffffffffff) >> (((64 - ((int32_t)x2)) - ((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2)))) & 63));
                    auto v3_2 = (((((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2))) + x8) < 0) ? ((((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2))) + x8) + 63) : (((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2))) + x8));
                    auto v3_3 = ((*(int64_t*)(x20) & (~(v3_1 & (0xffffffffffffffff << (x8 & 63))))) | (*(int64_t*)(arg1) & (v3_1 & (0xffffffffffffffff << (x8 & 63)))));
                    *(int64_t*)(x20) = v3_3;
                    auto v3_4 = (((int32_t)((((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2))) + x8))) - (((int32_t)(((int64_t)(v3_2) >> 6))) << 6));
                    x19 = (int64_t)((arg1 + 0x8));
                    x20 = (int64_t)((x20 + (((int64_t)(v3_2) >> 6) << 3)));
                    x23 = (int64_t)((x23 - ((x23 < (64 - ((int32_t)x2))) ? x23 : (64 - ((int32_t)x2)))));
                    x24 = (int64_t)(v3_4);
                }
                auto call_4_1 = memmove@plt(x20, x19, (((int64_t)(((x23 < 0) ? (x23 + 63) : x23)) >> 6) << 3));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((x23 - (((x23 < 0) ? (x23 + 63) : x23) & 0xffffffffffffffc0)));
                x20 = (int64_t)((x20 + (((int64_t)(((x23 < 0) ? (x23 + 63) : x23)) >> 6) << 3)));
                x25 = (int64_t)(((int64_t)(((x23 < 0) ? (x23 + 63) : x23)) >> 6));
                if (x8 >= 1) {
                    auto v5_1 = ((*(int64_t*)(x20) & (~((uint64_t)(0xffffffffffffffff) >> ((64 - x8) & 63)))) | (*(int64_t*)((char*)(x19) + (x25 << 3)) & ((uint64_t)(0xffffffffffffffff) >> ((64 - x8) & 63))));
                    *(int64_t*)(x20) = v5_1;
                    x24 = (int64_t)(((int32_t)x8));
                }
            }
            goto loc_13ee2bc;
        }
        auto call_7_1 = sub_13ee2ec(arg1, x2, x3, x9, &local_18, /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_7_1);
        loc_13ee2bc:
        return x0;
        // 0x13ee158..0x13ee2ec: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13f1db0 (24 bytes, 6 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            return x0->vfunc_92();
        }
        return x0;
        // 0x13f1db0..0x13f1dc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1433214 (124 bytes, 31 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1433214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x2584d00) = arg0;
        *(int64_t*)(arg0) = &vtable_ActiveQuestsSaveMgr;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 0x10));
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = -1;
        *(int64_t*)((char*)(arg0) + 0x10) = &vtable_ActiveQuestsSaveHeader;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        return call_0_1;
        // 0x1433214..0x1433290: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1433290 (488 bytes, 122 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1433290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7f = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_1433478(/* sret_x8= */ &local_30);
        std_to_string@plt(local_70, /* sret_x8= */ &local_18);
        sub_6b2350(&local_18, 95, /* sret_x8= */ sp);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_0_5 = sub_60fb50(sp, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v0_4);
        local_7f = (int64_t)(*(int64_t*)((char*)(call_0_5) + 0x8));
        local_78 = (int64_t)(*(int64_t*)((char*)(call_0_5) + 0x1));
        *(int64_t*)(call_0_5) = 0;
        *(int64_t*)((char*)(call_0_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_5) + 0x10) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_5) + 0x10));
        x22 = (int64_t)(*(uint8_t*)(call_0_5));
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5c4644(sret_x8, 0);
        *(uint8_t*)(sret_x8) = ((int32_t)x22);
        local_7f = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = local_7f;
        *(int64_t*)((char*)(sret_x8) + 0x10) = arg2;
        *(int64_t*)((char*)(sret_x8) + 0x1) = local_78;
        local_78 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = (int64_t)(&vtable_ActiveQuestsSaveHeader);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_11_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_30);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x1433290..0x1433478: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x14345dc (744 bytes, 186 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14345dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) != 0) {
            sub_1434308(x0, arg1, g_data_0x2594920, /* sret_x8= */ &local_20);
            auto call_3_2 = sub_ce4e98(&local_20);
            x0 = (int64_t)(call_3_2);
            if (((local_20) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_4_1);
            }
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_6_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_6_1;
                *(int32_t*)((char*)(call_6_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_6_1) + 0x88) = 0;
                *(int64_t*)(call_6_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_6_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_6_1 + 0x80)) = 0;
                auto call_6_2 = memset@plt((call_6_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_6_1) + 0x78) = (call_6_1 + 0x80);
                *(int64_t*)((call_6_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_6_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x90) = (call_6_1 + 0x98);
                *(int32_t*)((char*)(call_6_1) + 0xa8) = 141;
                x0 = (int64_t)(call_6_2);
                x20 = (int64_t)(call_6_1);
            }
            local_20 = 0;
            local_30 = 0;
            sub_1434308(x0, arg1, &local_20, /* sret_x8= */ &local_8);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_11c1140(x20, 35, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_11_1 = sub_8bf6fc();
            sub_1433478(call_11_1, call_11_1, /* sret_x8= */ &local_20);
            x0 = (int64_t)(((char*)(&local_20) + 16));
            if (x0 != arg1) {
                auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto call_12_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v12_1);
                x0 = (int64_t)(call_12_2);
            }
            auto call_13_1 = sub_14348c4(x0, arg1, &local_20);
            x0 = (int64_t)(call_13_1);
            if (((x0) & 1) == 0) goto loc_14347b8;
            auto call_14_1 = sub_1434c10(x0, arg1);
            x0 = (int64_t)(call_14_1);
            if (((x0) & 1) == 0) goto loc_143478c;
            x19 = 1;
            goto loc_14347bc;
        }
        x19 = 0;
        loc_14347f4:
        return ((int32_t)x19);
        loc_143478c:
        sub_1434308(x0, arg1, g_data_0x2594920, /* sret_x8= */ &local_8);
        sub_ce4e98(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_14347b8:
        x19 = 0;
        loc_14347bc:
        local_20 = (int64_t)(&vtable_ActiveQuestsSaveHeader);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        Sexy_RtObject_vfunc_2_0x163b344(&local_20);
        goto loc_14347f4;
        // 0x14345dc..0x14348c4: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0x16514b8 (68 bytes, 17 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x1664f64 (72 bytes, 18 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1664f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = arg0->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
        x0 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_1)) & 255))) != 1) {
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        return x0;
        // 0x1664f64..0x1664fac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1668f74 (160 bytes, 40 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_38(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1668f74..0x1669014: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1674d14 (96 bytes, 24 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = 0x25a4628;
        if (*(int64_t*)(x20) != 0) {
            auto call_1_1 = sub_1664e60();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 == 0) {
                loc_1674d68:
                return x0;
            }
            auto call_2_1 = sub_1664f64(x19);
            auto call_2_2 = sub_1668f74(x19, call_2_1, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0xc0));
            x0 = (int64_t)(((((int32_t)(call_2_2)) & 255) != 0));
            goto loc_1674d68;
        }
        x0 = 0;
        goto loc_1674d68;
        // 0x1674d14..0x1674d74: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24253e0) ---
    //   [0] 0xcf03fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcf0620  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xcf08ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xcf0a8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xcf5c80  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xcf0dbc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0xcf6798  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
