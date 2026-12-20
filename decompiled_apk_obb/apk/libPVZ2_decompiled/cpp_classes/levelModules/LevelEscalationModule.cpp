// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelEscalationModule | VTable: 0x23c3a90 (20 virtual slots) | type_info 0x23c3bf0
// C++ name: LevelEscalationModule
// Inheritance (RTTI primary bases): LevelEscalationModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelEscalationModule : public LevelModule {
public:
    // vtable[0] @ 0xa354c4 (104 bytes, 26 instructions)
    // strings: ["LevelEscalationModule"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25773a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25773a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelEscalationModule", call_1_2, g_data_0xa3552c);
            sub_a355a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25773a8));
        }
        return x0;
        // 0xa354c4..0xa3552c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa3566c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa3566c..0xa35674: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa3585c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa3585c..0xa35890: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa35890 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xa35890..0xa358cc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xa358cc (1136 bytes, 284 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = sub_8cf3dc();
        auto call_0_4 = sub_a84a1c(*(int64_t*)((char*)(call_0_2) + 0x3e0), call_0_3);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(call_0_4);
        x20 = (int64_t)(this);
        x22 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_aa3184(1);
            sub_1557d34(&local_70, ((int32_t)(call_1_1)));
            auto call_1_3 = sub_8ce544();
            auto call_1_4 = sub_8ae4cc(call_1_3, 79, 1);
            auto call_1_5 = RtObjectIdMgr_GetInstance_0x14d925c((x22 + 128));
            x21 = (int64_t)(call_1_4);
            x22 = (int64_t)((x22 + 128));
            if (((call_1_5) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                if (x23 != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    sub_8d1038(x22, x21);
                }
            }
            local_18 = 0;
            local_20 = 10;
            local_28 = 0;
            local_30 = 0;
            local_50 = 0;
            auto call_12_1 = sub_a35d3c(this, x1, &local_70, &local_18);
            if (((call_12_1) & 1) != 0) {
                sub_8d2900(&local_18, x21);
                *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(local_20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            auto call_14_5 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (call_14_5 + 984));
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            x20 = (int64_t)RtWeakPtr_Resolve((x21 + 184));
            sub_8d14d4((x19 + 24), &local_10, x20, 0);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_22_6 = sub_aa3184(1);
            sub_8d60f8((x19 + 24), ((int32_t)(call_22_6)));
            x19 = (int64_t)((x19 + 24));
            if (x19 != 0) {
                if (x20 != x19) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x20));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x20) - 0x18) = x0;
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                        x21 = (int64_t)((x20 - 64));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x20) - 0x30) = x0;
                            operator_delete@plt(x0);
                        }
                        x20 = (int64_t)(x21);
                    } while (x19 != x20);
                    x0 = (int64_t)(local_50);
                    goto loc_a35be8;
                }
                x0 = (int64_t)(x19);
                loc_a35be8:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_28);
            if (x0 != 0) {
                local_30 = (int64_t)(x0);
                auto call_33_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_33_1);
            }
        }
        return x0;
        // 0xa358cc..0xa35d3c: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 67 basic blocks (10 unwind)
    }

    // vtable[19] @ 0xa36074 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_5f5ebc();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        if (*(int64_t*)((char*)(x0) + 0x90) != *(int64_t*)((char*)(x0) + 0x88)) {
            x21 = 0;
            x22 = 0;
            x23 = 1;
            if (0 == 0) {
            } else {
                loc_a360d8:
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, (x24 + x22));
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                x0 = (int64_t)(call_4_2);
                goto loc_a36108;
            }
            loc_a360fc:
            auto call_5_1 = sub_a362f8(sret_x8, (x24 + x22));
            x0 = (int64_t)(call_5_1);
            loc_a36108:
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x90) - x24)) >> 3)) > (uint64_t)(x23)) goto loc_a360c4;
        }
        return x0;
        loc_a360c4: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x22 = (int64_t)((x22 + 8));
        x23 = (int64_t)((x23 + 1));
        if (x21 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_a360fc;
        goto loc_a360d8;
        // 0xa36074..0xa36190: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_5ac3e8;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_5ac3fc;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_5ac3fc;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_5ac400;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_5ac410;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_5ac410;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_5ac414;
        }
        x23 = 0;
        loc_5ac41c:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_5ac494:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_5ac3e8:
        x21 = 0;
        goto loc_5ac494;
        loc_5ac3fc:
        x21 = 0;
        loc_5ac400:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac494;
        loc_5ac410:
        x23 = 0;
        loc_5ac414:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac41c;
        // 0x5ac2b0..0x5ac538: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x5dd1f8 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dd1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a5e0) = call_1_1;
            auto call_1_2 = sub_8d0554();
            call_1_1->vfunc_8("SpawnZombiesJitteredWaveActionProps", call_1_2, g_data_0x5dd2c8);
            sub_5dd308();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
        }
        return x0;
        // 0x5dd1f8..0x5dd260: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5dd308 (1596 bytes, 399 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dd308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12546;
        local_22 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 12802;
        local_30 = 0;
        local_22 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13058;
        local_30 = 0;
        local_22 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13314;
        local_30 = 0;
        local_22 = 0;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13570;
        local_30 = 0;
        local_22 = 0;
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16130;
        local_30 = 0;
        local_22 = 0;
        local_38 = 5;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_38 = 6;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_26_1 = sub_1624024();
        if (call_26_1 != 0) {
            auto call_27_1 = sub_162413c();
            x19 = (int64_t)(call_27_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_28_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_28_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                *(int64_t*)((char*)(call_28_1) + 0x20) = *(int64_t*)((char*)("RowSpawnInstruction::RowSpawnInstruction") + 0x20);
                *(__int128*)(call_28_1) = *(__int128*)("RowSpawnInstruction::RowSpawnInstruction");
                *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("RowSpawnInstruction::RowSpawnInstruction") + 0x10);
                *(uint8_t*)((char*)(call_28_1) + 0x28) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_5dd6e8;
            }
            x0 = (int64_t)(x19);
            loc_5dd6e8:
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_1624024();
        if (call_39_1 != 0) {
            auto call_40_1 = sub_162413c();
            x19 = (int64_t)(call_40_1);
            if (x19 != 0) {
                auto call_41_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_41_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_41_1) + 0xf) = *(__int128*)((char*)("SpawnZombiesJitteredInstruction") + 0xf);
                *(__int128*)(call_41_1) = *(__int128*)("SpawnZombiesJitteredInstruction");
                *(uint8_t*)((char*)(call_41_1) + 0x1f) = 0;
                x19->vfunc_5(&local_20, g_data_0x5dda34, 16, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_43_1 = sub_1624024();
        if (call_43_1 != 0) {
            auto call_44_1 = sub_162413c();
            x19 = (int64_t)(call_44_1);
            if (x19 != 0) {
                auto call_45_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_45_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_45_1) + 0xa) = *(__int128*)((char*)("ZombieSpawnerConditionData") + 0xa);
                *(__int128*)(call_45_1) = *(__int128*)("ZombieSpawnerConditionData");
                *(uint8_t*)((char*)(call_45_1) + 0x1a) = 0;
                x19->vfunc_5(&local_20, g_data_0x5ddd10, 8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_47_1 = sub_1624024();
        x0 = (int64_t)(call_47_1);
        if (x0 != 0) {
            auto call_48_1 = sub_162413c();
            x0 = (int64_t)(call_48_1);
            x19 = (int64_t)(call_48_1);
            if (x0 != 0) {
                auto call_49_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_49_1);
                *(uint8_t*)((char*)(call_49_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_49_1) + 0x20) = 28783;
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_49_1) = *(__int128*)("SpawnZombiesJitteredWaveActionProps");
                *(__int128*)((char*)(call_49_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesJitteredWaveActionProps") + 0x10);
                *(uint8_t*)((char*)(call_49_1) + 0x23) = 0;
                auto vcall_49_2 = x19->vfunc_5(&local_20, g_data_0x5dde9c, 192, 0);
                x0 = (int64_t)(vcall_49_2);
                if (((local_20) & 1) != 0) {
                    auto call_50_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_50_1);
                }
            }
        }
        return x0;
        // 0x5dd308..0x5dd944: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 80 basic blocks (9 unwind)
    }

    // helper @ 0x5e473c (388 bytes, 97 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e473c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5e48a4;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5e4814;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5e489c;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5e4818;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5e4884:
        return x0;
        loc_5e4814:
        x25 = 0x3fffffffffffffff;
        loc_5e4818:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5e4824: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5e4884;
        loc_5e489c:
        x23 = 0;
        goto loc_5e4824;
        loc_5e48a4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5e473c..0x5e48c0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x5e5a34 (324 bytes, 81 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5e5b54;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5e5ae0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5e5ae0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5e5aec: // loop header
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
        loc_5e5b54:
        x23 = 0;
        goto loc_5e5aec;
        // 0x5e5a34..0x5e5b78: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5e5e14 (324 bytes, 81 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5e5f34;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5e5ec0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5e5ec0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5e5ecc: // loop header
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
        loc_5e5f34:
        x23 = 0;
        goto loc_5e5ecc;
        // 0x5e5e14..0x5e5f58: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7c387c (76 bytes, 19 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c387c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7c387c(arg0, *(int64_t*)(arg1));
            sub_7c387c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7c387c..0x7c38c8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x80c95c (256 bytes, 64 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80c95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_80c9f0;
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
        loc_80c9f0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x80c95c..0x80ca5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x823220 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_823220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return sub_8233b0(x0, (((int32_t)x1) - 1));
        }
        return sub_823230();
        // 0x823220..0x823230: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8233b0 (512 bytes, 128 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8233b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x100) - *(int64_t*)((char*)(call_0_1) + 0xf8))) >> 3))) * 0xaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xf8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (((int32_t)(v0_2)) > ((int32_t)(x20))) {
            local_10 = 0;
            local_0 = 0;
            x9 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_823444;
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            goto loc_8234b4;
        }
        auto call_3_1 = sub_823230(arg0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_823548:
        return x0;
        loc_823444:
        int64_t prev_x8_4 = x8;
        x8 = (int64_t)((x8 + (((int32_t)(x20)) * 24)));
        x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_8234a0;
                goto loc_8234b0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_8234a0:
            memcpy@plt(x22, x21, x20);
            loc_8234b0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_8234b4:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x620) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x20 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_5e5924((x20 + 8), sp);
            x21 = (int64_t)(call_13_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_14_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
                x0 = (int64_t)(call_14_2);
            } else {
                auto call_15_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_15_1);
            }
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            goto loc_823548;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x8233b0..0x8235b0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x894154 (1080 bytes, 270 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        local_48 = 0;
        local_58 = 0;
        auto call_0_1 = sub_893814(arg0);
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_892ca0(arg0, arg1, &local_30);
        sub_893320(&local_30);
        x20 = (int64_t)(call_0_1);
        d8 = (double)(farg0);
        if (x9 == x27) {
            x8 = (int64_t)(x9);
        } else {
            x21 = 0;
            x22 = 0;
            x23 = 0x8e38e38e38e38e39;
            do {
                auto call_3_1 = sub_89289c(x20, (x27 + x21));
                *(double*)((char*)(call_3_1) + 0x18) = (*(double*)((char*)(call_3_1) + 0x18) + d8);
                local_60 = 0;
                x8 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = 0;
                    local_20 = (int64_t)((x8 + 0x4));
                    x8 = (int64_t)((x8 + 0x4));
                } else {
                    sub_7be730(&local_18, &local_60);
                }
                x21 = (int64_t)((x21 + 144));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x27)) >> 4) * x23)) > (uint64_t)(x22));
            x9 = (int64_t)(x27);
        }
        x25 = 144;
        x26 = (int64_t)((&local_60 | 1));
        x28 = 0x8e38e38e38e38e39;
        s8 = (float)(1.0f);
        loc_894284: // loop header
        if (x8 != x9) {
            local_14 = 0;
            x21 = 0;
            do {
                x0 = (int64_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)));
                x8 = (int64_t)(*(int32_t*)(((x27 + (x21 * x25)) + 0x18)));
                x23 = (int64_t)(((x27 + (x21 * x25)) + 0x18));
                if (((int32_t)(x8)) != 12) {
                    if (((int32_t)x8) == 11) goto loc_89447c;
                    if (((int32_t)x8) != 3) goto loc_8942d4;
                    if (((int32_t)x0) < 10) goto loc_8942d4;
                    goto loc_89447c;
                }
                auto call_16_1 = sub_893f74();
                if (((call_16_1) & 1) != 0) {
                    loc_8942d4:
                    auto call_17_1 = sub_89289c(x20, (x27 + (x21 * x25)));
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(call_17_1) + 0x20), *(double*)((char*)(call_17_1) + 0x18)); // 0x8942ec
                    x22 = (int64_t)(call_17_1);
                    x24 = (int64_t)((x27 + (x21 * x25)));
                    d0 = (double)(*(double*)((char*)(call_17_1) + 0x18));
                    if (*(double*)((char*)(x22) + 0x20) < *(double*)((char*)(x22) + 0x18)) {
                        auto call_18_1 = sub_14a4318(*(int32_t*)((char*)((x27 + (x21 * x25))) + 0x1c), *(int32_t*)((char*)((x27 + (x21 * x25))) + 0x20));
                        x25 = (int64_t)(((int32_t)(call_18_1)));
                        if (((int32_t)(x25)) >= 1) {
                            x28 = 0;
                            do {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x23)));
                                    *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x4);
                                } else {
                                    sub_897a88(arg2, x23);
                                }
                                sub_66f5bc(x24, "\n", /* sret_x8= */ &local_60);
                                sub_60fb50(&local_48, ((((local_60) & 1) == 0) ? x26 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                x28 = (int64_t)((((int32_t)x28) + 1));
                            } while (((int32_t)(x28)) < ((int32_t)x25));
                        }
                        *(int64_t*)((char*)(x22) + 0x20) = 0x47efffffe0000000;
                        x8 = 0x47efffffe0000000;
                        x25 = 144;
                        x28 = 0x8e38e38e38e38e39;
                        d0 = (double)(*(double*)((char*)(x22) + 0x18));
                    }
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x22) + 0x28), d0); // 0x8943b4
                    if (*(double*)((char*)(x22) + 0x28) < d0) {
                        if (((int32_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)))) == 0) {
                            if (((int32_t)(*(int32_t*)(x23))) == 12) {
                                local_60 = 0;
                                local_68 = 0;
                                local_60 = 38;
                                local_70 = 0;
                                *(uint8_t*)((char*)(x26) + 0x12) = 108;
                                *(uint16_t*)((char*)(x26) + 0x10) = 24937;
                                *(__int128*)(x26) = *(__int128*)("nar_sprout_tutorial");
                                auto call_30_1 = sub_91eb24(&local_60);
                                x23 = (int64_t)(((int32_t)(call_30_1)));
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                if ((((int32_t)x23) & 1) == 0) goto loc_894438;
                            }
                        }
                        loc_894438:
                        auto call_34_1 = sub_14a4210(0.0f);
                        *(double*)((char*)(x22) + 0x20) = (*(double*)((char*)(x22) + 0x28) + ((double)(call_34_1)));
                        *(double*)((char*)(x22) + 0x28) = (*(double*)((char*)(x22) + 0x28) + *(double*)((char*)((x27 + (x21 * x25))) + 0x28));
                        *(int32_t*)((char*)(local_18) + (x21 << 2)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)))) + 1)));
                        local_14 = 1;
                        x8 = 1;
                    }
                }
                loc_89447c:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x27)) >> 4) * x28)) > (uint64_t)(x21));
            x9 = (int64_t)(x27);
            if (((local_14) & 1) != 0) goto loc_894284;
        }
        sub_893700();
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_89458c(&local_30);
        x0 = (int64_t)(call_39_1);
        if (((local_48) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x894154..0x89458c: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // helper @ 0x8ae6d4 (180 bytes, 45 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ae6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, ((int32_t)(arg2)), ((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 8));
        sub_14ffca8(arg0, call_0_1);
        RtWeakPtr_CopyAssign_0x14d920c((call_0_1 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x8ae6d4..0x8ae788: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x8ce544 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ce544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e78) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("WaveManagerProperties", call_1_2, g_data_0x8ce614);
            sub_8ce654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        }
        return x0;
        // 0x8ce544..0x8ce5ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8ce654 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ce654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManagerProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8cead0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8ce654..0x8ce71c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8cf554 (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cf554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManagerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8cf620, 5112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8cf554..0x8cf618: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8d1038 (164 bytes, 41 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d1038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            sub_8d9b7c((arg1 + 40), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)((char*)(arg0) + 0x30));
            *(int32_t*)((char*)(arg1) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)));
            auto call_1_2 = sub_7c3464((arg1 + 72), *(int64_t*)((char*)(arg0) + 0x48), *(int64_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(call_1_2);
        } else {
            *(int32_t*)((char*)(arg1) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)));
        }
        *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60)));
        *(uint8_t*)((char*)(arg1) + 0x65) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x65)));
        *(uint8_t*)((char*)(arg1) + 0x64) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64)));
        *(__int128*)((char*)(arg1) + 0xb0) = *(__int128*)((char*)(arg0) + 0xb0);
        *(int32_t*)((char*)(arg1) + 0xc0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0)));
        if (arg1 != arg0) {
            sub_7c3464((arg1 + 128), *(int64_t*)((char*)(arg0) + 0x80), *(int64_t*)((char*)(arg0) + 0x88));
            return sub_7c3464((arg1 + 104), *(int64_t*)((char*)(arg0) + 0x68), *(int64_t*)((char*)(arg0) + 0x70));
        }
        return x0;
        // 0x8d1038..0x8d10dc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8d14d4 (4396 bytes, 1099 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d14d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_90);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                x22 = (int64_t)(call_2_1);
                goto loc_8d1560;
            }
        }
        x22 = 0;
        loc_8d1560:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        auto call_4_2 = sub_aa3184(((((int32_t)(*(uint8_t*)((char*)(x22) + 0x64))) == 0) ? 26 : (0 + 1)));
        sub_1557d84((arg0 + 72), ((int32_t)(call_4_2)));
        *(uint8_t*)((char*)(arg0) + 0x42) = ((int32_t)((((int32_t)x21) & 1)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), arg1);
        x20 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x22 = (int64_t)((arg0 + 8));
        x23 = (int64_t)((arg0 + 0x10));
        if (x21 != x20) {
            do {
                x25 = (int64_t)((x21 - 32));
                x26 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x26 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x24 != x26) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x24 - 8));
                            x24 = (int64_t)((x24 - 8));
                        } while (x26 != x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_8d15f4;
                    }
                    x0 = (int64_t)(x26);
                    loc_8d15f4:
                    *(int64_t*)((char*)(x21) - 0x10) = x26;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x25);
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x20;
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x40))) >= 1) {
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            x28 = (int64_t)(*(int32_t*)((char*)(x24) + 0x40));
            goto loc_8d16cc;
        }
        x28 = 0;
        loc_8d16cc:
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        x24 = (int64_t)(call_27_2);
        x20 = (int64_t)RtWeakPtr_Resolve(x22);
        if (((int32_t)x20) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(x22);
            auto v36_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x25) + 0x30) - *(int64_t*)((char*)(x25) + 0x28))) >> 3))) * 0xaaaaaaab);
            auto v36_3 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x60))) > ((int32_t)(v36_2))) ? ((int32_t)(v36_2)) : ((int32_t)(*(int32_t*)((char*)(x24) + 0x60))));
            auto call_36_4 = sub_b66718();
            x20 = (int64_t)(v36_3);
            if (((call_36_4) & 1) == 0) goto loc_8d1880;
            loc_8d17fc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_39_1 = x0->vfunc_3();
            sub_1240f14(/* sret_x8= */ &local_90);
            auto call_39_3 = sub_124414c(vcall_39_1);
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 0;
            x0 = (int64_t)(call_39_3);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_8d1890;
            local_d0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(x0);
            goto loc_8d18f4;
        }
        auto v41_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x24) + 0x30) - *(int64_t*)((char*)(x24) + 0x28))) >> 3))) * 0xaaaaaaab);
        auto call_41_2 = sub_b66718();
        x20 = (int64_t)(v41_1);
        if (((call_41_2) & 1) != 0) goto loc_8d17fc;
        loc_8d1880:
        x21 = (int64_t)((((int32_t)x20) - 1));
        x24 = -1;
        if (x21 < 0) {
        } else {
            loc_8d19b4:
            local_40 = (int64_t)(((int32_t)x24));
            local_28 = 0;
            local_30 = (int64_t)(((int32_t)(x20)));
            local_24 = (int64_t)(((int32_t)((((int32_t)x28) - 1))));
            local_38 = (int64_t)((&local_90 | 1));
            local_18 = (int64_t)(((char*)(&local_c0) + 8));
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            local_64 = (int64_t)(((int32_t)x28));
            local_14 = (int64_t)(((int32_t)x24));
            x20 = (int64_t)(((char*)(&local_90) + 8));
            x25 = 0;
            x26 = 1;
            loc_8d1bd0: // loop header
            local_90 = (int64_t)(((int32_t)x26));
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                *(int32_t*)(x8) = ((int32_t)x26);
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)((char*)(x8) + 0x18) = 0;
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_98);
                *(int64_t*)((char*)(x8) + 0x18) = local_a8;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 32);
                x23 = (int64_t)(x21);
            } else {
                sub_8da1f8(x23, &local_90);
                x23 = (int64_t)(x21);
                if (x23 != 0) {
                    if (x26 != x21) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x26 - 8));
                            x26 = (int64_t)((x26 - 8));
                        } while (x21 != x26);
                        x0 = (int64_t)(local_98);
                        goto loc_8d1c64;
                    }
                    x0 = (int64_t)(x21);
                    loc_8d1c64:
                    operator_delete@plt(x0);
                }
            }
            x26 = (int64_t)(call_85_1);
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            bool cond_89 = (*(int64_t*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) == *(int64_t*)((char*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) + 0x8));
            x26 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))));
            if (!cond_89) {
                x27 = (int64_t)((x24 - 24));
                do {
                    x28 = (int64_t)RtWeakPtr_Resolve(x26);
                    auto vcall_95_2 = x28->vfunc_14();
                    auto call_95_3 = sub_8ae4cc(vcall_95_2, 79, 1);
                    RtWeakPtr_InitNull_0x14d90dc(&local_88);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_c0);
                    RtWeakPtr_CopyAssign_0x14d920c((call_95_3 + 16), &local_88);
                    call_95_3->vfunc_17(local_68, ((int32_t)x25));
                    RtWeakPtr_Reset_0x14d9154(&local_88);
                    RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (call_95_3 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_90);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_b0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
                        sub_14d90ec(x0, &local_90);
                        *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
                        x28 = (int64_t)(local_64);
                    } else {
                        sub_8da3f8(x27, &local_90);
                        x28 = (int64_t)(local_64);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_b0);
                    x26 = (int64_t)((x26 + 8));
                } while (x21 != x26);
            }
            x26 = (int64_t)RtWeakPtr_Resolve(x22);
            if (((int32_t)x28) >= 1) {
                if (x25 == x21) goto loc_8d1f04;
                auto v106_1 = (((int32_t)x25) - (((int32_t)(((int32_t)(((int32_t)x25)) / (int32_t)(((int32_t)x28))))) * ((int32_t)x28)));
                if (((int32_t)(v106_1)) != ((int32_t)(local_24))) goto loc_8d1ec8;
                goto loc_8d1f04;
            }
            if (x25 != x21) {
                loc_8d1ec8:
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x50));
                x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x48));
                if (x8 != x9) {
                    loc_8d1ed4: // loop header
                    if (x25 != *(int32_t*)(x9)) {
                        x9 = (int64_t)((x9 + 4));
                        if (x8 != x9) goto loc_8d1ed4;
                    }
                    if (x8 != x9) goto loc_8d1f04;
                    goto loc_8d1f68;
                }
                if (x8 == x8) goto loc_8d1f68;
            }
            loc_8d1f04:
            *(int32_t*)((char*)(x24) - 0x20) = 2;
            x26 = (int64_t)RtWeakPtr_Resolve(x22);
            if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x65))) != 0) {
                loc_8d1f68:
                x26 = 1;
                loc_8d1f6c:
                if (x25 != local_40) goto loc_8d2344;
                auto call_122_1 = sub_5dd1f8();
                auto call_122_2 = sub_8ae4cc(call_122_1, 79, 1);
                RtWeakPtr_InitNull_0x14d90dc(&local_c0);
                local_c8 = 5;
                local_cc = 0;
                x26 = (int64_t)(call_122_2);
                x27 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                if (x27 == 0) {
                    auto call_123_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a620) = call_123_1;
                    *(int64_t*)((char*)(call_123_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_123_1) + 0x20) = 0;
                    *(int64_t*)((call_123_1 + 0x10)) = 0;
                    *(int64_t*)(call_123_1) = &vtable_ObjectTypeDirectory_ZombieType;
                    *(int64_t*)((char*)(call_123_1) + 0x8) = (call_123_1 + 0x10);
                    *(int64_t*)((char*)(call_123_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_123_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_123_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_123_1) + 0x3c) = -1;
                    x27 = (int64_t)(call_123_1);
                }
                local_90 = 0;
                local_98 = 0;
                local_90 = 24;
                local_a0 = 0;
                *(int32_t*)((char*)(local_38) + 0x8) = 0x69746579;
                *(int64_t*)(local_38) = *(int64_t*)("treasureyeti");
                auto call_124_1 = sub_5e5924((x27 + 8), &local_90);
                x28 = (int64_t)(call_124_1);
                if ((x27 + 16) == x28) goto loc_8d20a8;
                RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (x28 + 56));
                goto loc_8d20b0;
            }
            auto call_126_1 = sub_5dd1f8();
            auto call_126_2 = sub_8ae4cc(call_126_1, 79, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            local_c8 = 5;
            local_cc = 0;
            auto call_126_4 = sub_8d330c(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(call_126_4) + 0x68));
            x9 = (int64_t)(((int32_t)(local_28)));
            x26 = (int64_t)(call_126_2);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(call_126_4) + 0x70) - x8)) >> 2)) > (uint64_t)(x9)) {
                x27 = (int64_t)(*(int32_t*)((char*)(x8) + (x9 << 2)));
            } else {
                x27 = 0;
            }
            auto call_134_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            sub_823220(call_134_1, ((int32_t)x27), /* sret_x8= */ &local_90);
            sub_14d91c8(&local_c0, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            auto call_134_5 = sub_75c2b8();
            local_90 = 0;
            local_98 = 0;
            local_90 = 18;
            local_a0 = 0;
            *(uint8_t*)((char*)(local_38) + 0x8) = 101;
            *(int64_t*)(local_38) = *(int64_t*)("PetZombie");
            auto call_134_6 = sub_75c7c0(call_134_5, &local_90);
            x27 = (int64_t)(((int32_t)(call_134_6)));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if ((((int32_t)x27) & 1) == 0) goto loc_8d1a70;
            auto call_137_1 = sub_8bf6fc();
            x28 = (int64_t)(call_137_1);
            if (*(int64_t*)((char*)(x28) + 0x418) == *(int64_t*)((char*)(x28) + 0x420)) goto loc_8d1a70;
            x27 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x27 == 0) {
                auto call_139_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x256a620) = call_139_1;
                *(int64_t*)((char*)(call_139_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x20) = 0;
                *(int64_t*)(call_139_1) = local_8;
                *(int64_t*)((call_139_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x8) = (call_139_1 + 0x10);
                *(uint8_t*)((char*)(call_139_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_139_1) + 0x3c) = -1;
                x27 = (int64_t)(call_139_1);
            }
            auto call_140_1 = sub_5e5924((x27 + 8));
            x28 = (int64_t)(call_140_1);
            if ((x27 + 16) == x28) goto loc_8d1a4c;
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x28 + 56));
            goto loc_8d1a54;
        }
        loc_8d2354:
        auto call_148_1 = sub_8d417c(arg0, local_50);
        *(int32_t*)((char*)(arg0) + 0x3c) = 1;
        x0 = (int64_t)(call_148_1);
        return x0;
        loc_8d1890:
        x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_c0 | 1));
                if (x24 != 0) goto loc_8d18e0;
                goto loc_8d18f0;
            }
            auto call_48_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_c8 = (int64_t)(x24);
            local_d0 = (int64_t)(call_48_1);
            local_c0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_48_1);
            loc_8d18e0:
            memcpy@plt(x26, x25, x24);
            loc_8d18f0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            loc_8d18f4:
            x2 = (int64_t)(((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
            x9 = (int64_t)(local_90);
            x10 = (int64_t)(((uint64_t)(local_90) >> 1));
            x21 = (int64_t)((((int32_t)(local_c0)) & 1));
            if (x2 == ((x21 == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8)) {
                x1 = (int64_t)(((((int32_t)x21) == 0) ? (&local_c0 | 1) : local_d0));
                x8 = (int64_t)((&local_90 | 1));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_8d1a0c;
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_8d198c;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_8d1a0c;
                }
                if (x2 == 0) goto loc_8d1a0c;
                auto call_59_1 = memcmp@plt();
                if (((int32_t)(call_59_1)) == 0) goto loc_8d1a0c;
            }
            loc_8d198c:
            x24 = -1;
            if (((int32_t)x21) != 0) {
                loc_8d1994: // loop header
                operator_delete@plt(local_d0);
            }
            loc_8d199c: // loop header
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x21 = (int64_t)((((int32_t)x20) - 1));
            if (x21 < 0) goto loc_8d2354;
            goto loc_8d19b4;
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_8d1a0c:
        auto v66_1 = (((int32_t)(((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1))) - 1);
        local_b0 = 0;
        auto call_66_2 = sub_14ceebc();
        auto call_66_3 = sub_5ccfd0(&local_b0, call_66_2, &local_b0);
        auto v66_4 = (((int32_t)(call_66_3)) + ((int32_t)(((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1))));
        x24 = (int64_t)(v66_4);
        if (((int32_t)((((int32_t)(local_c0)) & 1))) != 0) goto loc_8d1994;
        goto loc_8d199c;
        loc_8d1a4c: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        loc_8d1a54: // loop header
        sub_14d91c8(&local_c0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        local_cc = 1;
        loc_8d1a70: // loop header
        x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x60));
        x28 = (int64_t)((x26 + 88));
        if (x27 != *(int64_t*)((char*)(x26) + 0x68)) {
            RtWeakPtr_InitNull_0x14d90dc(x27);
            RtWeakPtr_CopyAssign_0x14d920c(x27, &local_c0);
            *(uint8_t*)((char*)(x27) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_18) + 0x4)));
            *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)(local_18)));
            *(int64_t*)((char*)(x28) + 0x8) = (*(int64_t*)((char*)(x28) + 0x8) + 16);
        } else {
            sub_8da5e8(x28, &local_c0);
        }
        auto vcall_73_1 = x26->vfunc_14();
        auto call_73_2 = sub_8ae4cc(vcall_73_1, 79, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x26 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_90);
        RtWeakPtr_CopyAssign_0x14d920c((call_73_2 + 16), &local_80);
        call_73_2->vfunc_17(local_68, ((int32_t)x25));
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (call_73_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_b0);
        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
            sub_14d90ec(x0, &local_90);
            *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
            x26 = 1;
            x28 = (int64_t)(local_64);
        } else {
            sub_8da3f8((x24 - 24), &local_90);
            x26 = 1;
            x28 = (int64_t)(local_64);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        local_28 = (int64_t)((((int32_t)(local_28)) + 1));
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        goto loc_8d1f6c;
        loc_8d20a8:
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        loc_8d20b0:
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_b0);
        x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x60));
        x28 = (int64_t)((x26 + 88));
        if (x27 != *(int64_t*)((char*)(x26) + 0x68)) {
            RtWeakPtr_InitNull_0x14d90dc(x27);
            RtWeakPtr_CopyAssign_0x14d920c(x27, &local_c0);
            *(uint8_t*)((char*)(x27) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_18) + 0x4)));
            *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)(local_18)));
            *(int64_t*)((char*)(x28) + 0x8) = (*(int64_t*)((char*)(x28) + 0x8) + 16);
        } else {
            sub_8da5e8(x28, &local_c0);
        }
        auto vcall_143_1 = x26->vfunc_14();
        auto call_143_2 = sub_8ae4cc(vcall_143_1, 79, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x26 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_78);
        RtWeakPtr_CopyAssign_0x14d920c(&local_78, &local_90);
        RtWeakPtr_CopyAssign_0x14d920c((call_143_2 + 16), &local_78);
        call_143_2->vfunc_17(local_68, local_14);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, (call_143_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_70);
        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
            sub_14d90ec(x0, &local_90);
            *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
            x26 = 1;
            x28 = (int64_t)(local_64);
        } else {
            sub_8da3f8((x24 - 24), &local_90);
            x26 = 1;
            x28 = (int64_t)(local_64);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        loc_8d2344:
        x25 = (int64_t)((x25 + 1));
        if (x25 < local_30) goto loc_8d1bd0;
        goto loc_8d2354;
        // 0x8d14d4..0x8d2600: 1099 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 238 basic blocks (58 unwind)
    }

    // helper @ 0x8d27d0 (304 bytes, 76 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d27d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 0x38));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x38)) + 0x8));
        x20 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x9 = (int64_t)(x20);
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x1));
                x9 = (int64_t)((x9 + 0x40));
                if (cond_2) goto loc_8d287c;
                x20 = (int64_t)(x9);
            } while (x8 != x20);
        }
        *(__int128*)(&local_20) = 0.0;
        *(__int128*)(&local_30) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        local_8 = (int64_t)(((int32_t)x1));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x48)) {
            sub_8db438(x8, &local_8);
            *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x40) + 64);
            x0 = (int64_t)(local_28);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) + 64));
            if (x0 != 0) {
                loc_8d2860: // loop header
                local_30 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_8d2868: // loop header
            x0 = (int64_t)(local_10);
            x20 = (int64_t)((x20 - 64));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            loc_8d287c:
            return x20;
        }
        sub_8db214(x0, &local_8);
        x0 = (int64_t)(local_28);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x0 != 0) goto loc_8d2860;
        goto loc_8d2868;
        // 0x8d27d0..0x8d2900: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x8d2900 (2572 bytes, 643 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d2900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        sub_1557d34(&local_a0, *(int32_t*)((char*)(arg0) + 0x30));
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)((arg1 + 0x28)) + 0x8) - *(int64_t*)((arg1 + 0x28)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        x21 = (int64_t)((arg1 + 0x28));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            sub_8d8e14(arg1, (x9 - x8));
            *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)x24);
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        }
        local_78 = 0;
        local_80 = 0;
        x22 = (int64_t)(((char*)(&local_70) + 8));
        if (((int32_t)x24) >= 1) {
            x20 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if (x8 != x9) {
                    loc_8d29b8: // loop header
                    x10 = (int64_t)((x8 + 0x40));
                    if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x20)) {
                        x8 = (int64_t)(x10);
                        if (x9 != x8) goto loc_8d29b8;
                        goto loc_8d2a6c;
                    }
                    if (x8 != 0) {
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        if (x23 != x25) {
                            do {
                                auto call_10_1 = sub_8d9fc8(&local_70, x22, &local_58, &local_40, x23);
                                x24 = (int64_t)(call_10_1);
                                if (*(int64_t*)(x24) == 0) {
                                    auto call_11_1 = operator_new@plt(40);
                                    *(int64_t*)(call_11_1) = 0;
                                    *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
                                    *(int64_t*)((char*)(call_11_1) + 0x20) = *(int64_t*)(x23);
                                    *(int64_t*)((char*)(call_11_1) + 0x10) = local_58;
                                    *(int64_t*)(x24) = call_11_1;
                                    x8 = (int64_t)(call_11_1);
                                    x9 = (int64_t)(*(int64_t*)(local_70));
                                    if (x9 != 0) {
                                        local_70 = (int64_t)(x9);
                                        x8 = (int64_t)(*(int64_t*)(x24));
                                    }
                                    sub_5ad004(local_78, x8);
                                    local_80 = (int64_t)((local_80 + 1));
                                }
                                x23 = (int64_t)((x23 + 8));
                            } while (x25 != x23);
                            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
                        }
                    }
                }
                loc_8d2a6c:
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (((int32_t)(x20)) < ((int32_t)x24));
        }
        local_60 = 0;
        local_68 = 0;
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(((char*)(&local_58) + 8));
        if (((int32_t)x24) > 0) {
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x28 = 0;
            s8 = (float)(2.5f);
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x20 != x8) {
                    do {
                        x9 = (int64_t)((x20 + 0x40));
                        if (x28 == *(int32_t*)(x20)) goto loc_8d2b64;
                        x20 = (int64_t)(x9);
                    } while (x8 != x20);
                }
                x20 = 0;
                loc_8d2ae8: // loop header
                x8 = 1;
                loc_8d2aec: // loop header
                if (x28 >= *(int32_t*)(arg0)) {
                    if (((int32_t)x8) != 0) {
                        local_34 = (int64_t)(((int32_t)x11));
                        auto call_26_1 = sub_5dd1f8();
                        auto call_26_2 = sub_8ae4cc(call_26_1, 79, 1);
                        local_10 = (int64_t)(call_26_2);
                        *(int32_t*)((char*)(call_26_2) + 0x70) = ((int32_t)x20);
                        auto v26_3 = (((int64_t)((*(int64_t*)((char*)(local_20) + 0x30) - *(int64_t*)((char*)(local_20) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
                        x8 = (int64_t)(v26_3);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
                        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - 1));
                        if ((((int32_t)(x9)) - 1) >= 0) {
                            x12 = (int64_t)(local_34);
                            if ((((int32_t)x8) - 1) == x28) goto loc_8d2d24;
                            if (((int32_t)((((int32_t)x28) - (((int32_t)(((int32_t)(((int32_t)x28)) / (int32_t)(((int32_t)x9))))) * ((int32_t)x9))))) != ((int32_t)x10)) goto loc_8d2cec;
                            goto loc_8d2d24;
                        }
                        x12 = (int64_t)(local_34);
                        if ((((int32_t)x8) - 1) != x28) {
                            loc_8d2cec:
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                            if (x9 != x10) {
                                do {
                                    if (x28 == *(int32_t*)(x10)) goto loc_8d2d18;
                                    x10 = (int64_t)((x10 + 4));
                                } while (x9 != x10);
                                goto loc_8d2d18;
                            }
                            x10 = (int64_t)(x9);
                            loc_8d2d18:
                            x25 = (int64_t)(((int32_t)x12));
                            if (x9 == x10) goto loc_8d2d30;
                        }
                        loc_8d2d24:
                        x25 = (int64_t)(((int32_t)((((float)((int32_t)x12)) * s8))));
                        loc_8d2d30:
                        local_40 = 0;
                        local_48 = 0;
                        local_50 = 0;
                        if ((((int32_t)x8) - 1) == x28) {
                            if (x20 != x22) {
                                loc_8d2d50: // loop header
                                RtWeakPtr_InitNull_0x14d90dc(&local_90);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_90, (*(int64_t*)((char*)(x20) + 0x20) + 224));
                                auto call_63_3 = sub_5ac2b0((*(int64_t*)((char*)(x20) + 0x20) + 244), 0, &local_90, (*(int64_t*)((char*)(x20) + 0x20) + 8), 1);
                                RtWeakPtr_Reset_0x14d9154(&local_90);
                                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                                x26 = (int64_t)(call_63_3);
                                if (((int32_t)(*(int32_t*)((char*)(x26) + 0xbc))) < ((int32_t)x25)) {
                                    x8 = (int64_t)(local_48);
                                    if (x8 != local_50) {
                                        *(int64_t*)(x8) = local_88;
                                        local_48 = (int64_t)((local_48 + 8));
                                    } else {
                                        sub_5e5e14(&local_40, &local_88);
                                    }
                                    RtWeakPtr_InitNull_0x14d90dc(&local_90);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x24 + 224));
                                    auto call_67_3 = sub_5ac2b0((x24 + 244), 0, &local_90, (x24 + 8), 1);
                                    RtWeakPtr_Reset_0x14d9154(&local_90);
                                    x25 = (int64_t)((((int32_t)x25) - ((int32_t)(*(int32_t*)((char*)(call_67_3) + 0xbc)))));
                                    x26 = (int64_t)(call_67_3);
                                }
                                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                if (x8 != 0) {
                                    do {
                                        int64_t prev_x8_69 = x8;
                                        x8 = (int64_t)(*(int64_t*)(x8));
                                        x20 = (int64_t)(prev_x8_69);
                                    } while (x20 != 0);
                                    goto loc_8d2e54;
                                }
                                x8 = (int64_t)((x20 + 0x10));
                                x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                                if (*(int64_t*)(*(int64_t*)(x8)) != x20) {
                                    do {
                                        bool cond_72 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                        int64_t prev_x8_72 = x8;
                                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                        x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_72) + 0x10)));
                                    } while (cond_72);
                                    loc_8d2e54:
                                    if (x20 != x22) goto loc_8d2d50;
                                    goto loc_8d2e6c;
                                }
                                x20 = (int64_t)(x9);
                                if (x20 != x22) goto loc_8d2d50;
                                loc_8d2e6c:
                                if (x20 != x24) {
                                    do {
                                        x0 = (int64_t)(local_78);
                                        if (x0 != 0) {
                                            x8 = (int64_t)(*(int64_t*)(x20));
                                            x9 = (int64_t)(x0);
                                            x26 = (int64_t)(x22);
                                            loc_8d2e8c: // loop header
                                            int64_t prev_x9_79 = x9;
                                            x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x8)) ? (x9 + 8) : x9)));
                                            x26 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_79) + 0x20)) < (uint64_t)(x8)) ? x26 : prev_x9_79));
                                            if (x9 != 0) goto loc_8d2e8c;
                                            if (x26 != x22) {
                                                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x26) + 0x20))) {
                                                    x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                                                    if (x9 != 0) {
                                                        loc_8d2ec4: // loop header
                                                        x8 = (int64_t)(x9);
                                                        x9 = (int64_t)(*(int64_t*)(x9));
                                                        if (*(int64_t*)(x8) != 0) goto loc_8d2ec4;
                                                        goto loc_8d2f00;
                                                    }
                                                    x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                                                    x9 = (int64_t)((x26 + 0x10));
                                                    if (*(int64_t*)(x8) != x26) {
                                                        loc_8d2ee8: // loop header
                                                        bool cond_86 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                                        x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                                        x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                                                        if (cond_86) goto loc_8d2ee8;
                                                    }
                                                    loc_8d2f00:
                                                    if (local_70 == x26) {
                                                        local_70 = (int64_t)(x8);
                                                    }
                                                    local_80 = (int64_t)((local_80 - 1));
                                                    sub_6ab0c0(x0, x26);
                                                    operator_delete@plt(x26);
                                                }
                                            }
                                        }
                                        x20 = (int64_t)((x20 + 8));
                                    } while (x20 != x24);
                                }
                            }
                        }
                        sub_8d6588(((int32_t)x25), &local_58, &local_a0, &local_40);
                        local_38 = (int64_t)(x8);
                        if (x24 != x8) {
                            x25 = (int64_t)((local_10 + 88));
                            loc_8d2f64: // loop header
                            RtWeakPtr_InitNull_0x14d90dc(&local_90);
                            x20 = (int64_t)(*(int64_t*)(x24));
                            x26 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                            if (x26 == 0) {
                                auto call_94_1 = operator_new@plt(64);
                                *(int64_t*)(&g_data_0x256a620) = call_94_1;
                                *(int64_t*)((char*)(call_94_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_94_1) + 0x20) = 0;
                                *(int64_t*)(call_94_1) = local_18;
                                *(int64_t*)((call_94_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(call_94_1) + 0x8) = (call_94_1 + 0x10);
                                *(int64_t*)((char*)(call_94_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_94_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_94_1) + 0x38) = 0;
                                *(int32_t*)((char*)(call_94_1) + 0x3c) = -1;
                                x26 = (int64_t)(call_94_1);
                            }
                            auto call_95_1 = sub_5e5924((x26 + 8), (x20 + 8));
                            x27 = (int64_t)(call_95_1);
                            if ((x26 + 16) != x27) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_88, (x27 + 56));
                            } else {
                                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                            }
                            sub_14d91c8(&local_90, &local_88);
                            RtWeakPtr_Reset_0x14d9154(&local_88);
                            x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x26 != *(int64_t*)((char*)(x25) + 0x10)) {
                                RtWeakPtr_InitNull_0x14d90dc(x26);
                                RtWeakPtr_CopyAssign_0x14d920c(x26, &local_90);
                                *(uint8_t*)((char*)(x26) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_28) + 0x4)));
                                *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)(*(int32_t*)(local_28)));
                                *(int64_t*)((char*)(x25) + 0x8) = (*(int64_t*)((char*)(x25) + 0x8) + 16);
                                x0 = (int64_t)(local_78);
                                if (x0 != 0) goto loc_8d3074;
                                goto loc_8d311c;
                            }
                            sub_8da5e8(x25, &local_90);
                            x0 = (int64_t)(local_78);
                            if (x0 != 0) {
                                loc_8d3074:
                                x8 = (int64_t)(x0);
                                x26 = (int64_t)(x22);
                                loc_8d307c: // loop header
                                int64_t prev_x8_103 = x8;
                                x8 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) < (uint64_t)(x20)) ? (x8 + 8) : x8)));
                                x26 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x8_103) + 0x20)) < (uint64_t)(x20)) ? x26 : prev_x8_103));
                                if (x8 != 0) goto loc_8d307c;
                                if (x26 != x22) {
                                    if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) <= (uint64_t)(x20)) {
                                        x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                                        if (x9 != 0) {
                                            loc_8d30b4: // loop header
                                            x8 = (int64_t)(x9);
                                            x9 = (int64_t)(*(int64_t*)(x9));
                                            if (*(int64_t*)(x8) != 0) goto loc_8d30b4;
                                            goto loc_8d30f0;
                                        }
                                        x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                                        x9 = (int64_t)((x26 + 0x10));
                                        if (*(int64_t*)(x8) != x26) {
                                            loc_8d30d8: // loop header
                                            bool cond_110 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                                            if (cond_110) goto loc_8d30d8;
                                        }
                                        loc_8d30f0:
                                        if (local_70 == x26) {
                                            local_70 = (int64_t)(x8);
                                        }
                                        local_80 = (int64_t)((local_80 - 1));
                                        sub_6ab0c0(x0, x26);
                                        operator_delete@plt(x26);
                                    }
                                }
                            }
                            loc_8d311c:
                            RtWeakPtr_Reset_0x14d9154(&local_90);
                            x24 = (int64_t)((x24 + 8));
                            if (x24 != local_38) goto loc_8d2f64;
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_88);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_88, (local_10 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_90);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_88);
                        x0 = (int64_t)(*(int64_t*)(((*(int64_t*)(arg1) + (x28 * 24)) + 0x8)));
                        x9 = 24;
                        x20 = (int64_t)(*(int64_t*)(arg1));
                        x24 = (int64_t)(((*(int64_t*)(arg1) + (x28 * 24)) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(((x20 + (x28 * x9)) + 0x8)) + 0x8))) {
                            sub_14d90ec(x0, &local_90);
                            *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
                        } else {
                            sub_8db024((x20 + (x28 * x9)), &local_90);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_90);
                        RtWeakPtr_Reset_0x14d9154(&local_88);
                        x0 = (int64_t)(local_40);
                        if (x0 != 0) {
                            local_48 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        x11 = (int64_t)(local_34);
                    }
                    auto v121_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + ((int32_t)x11)))) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x34)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + ((int32_t)x11)))));
                    x11 = (int64_t)(v121_1);
                }
                x28 = (int64_t)((x28 + 1));
            } while (x28 < *(int32_t*)((char*)(arg0) + 0x4));
            goto loc_8d31f8;
        }
        loc_8d31f8:
        sub_7c387c(&local_58);
        auto call_125_2 = sub_7c387c(&local_70, local_78);
        x0 = (int64_t)(call_125_2);
        return x0;
        loc_8d2b64:
        if (x20 == 0) goto loc_8d2ae8;
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x27 = (int64_t)(((int32_t)x11));
        if (x24 != x26) {
            loc_8d2b78: // loop header
            auto call_32_1 = sub_8d9fc8(&local_58, x23, &local_40, &local_90, x24);
            x25 = (int64_t)(call_32_1);
            if (*(int64_t*)(x25) == 0) {
                auto call_33_1 = operator_new@plt(40);
                *(int64_t*)(call_33_1) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x20) = *(int64_t*)(x24);
                *(int64_t*)((char*)(call_33_1) + 0x10) = local_40;
                *(int64_t*)(x25) = call_33_1;
                x8 = (int64_t)(call_33_1);
                x9 = (int64_t)(*(int64_t*)(local_58));
                if (x9 != 0) {
                    local_58 = (int64_t)(x9);
                    x8 = (int64_t)(*(int64_t*)(x25));
                }
                sub_5ad004(local_60, x8);
                local_68 = (int64_t)((local_68 + 1));
            }
            x24 = (int64_t)((x24 + 8));
            if (x26 != x24) goto loc_8d2b78;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x25 != x26) {
            loc_8d2c04: // loop header
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)(x25));
                x9 = (int64_t)(x0);
                x24 = (int64_t)(x23);
                loc_8d2c18: // loop header
                int64_t prev_x9_40 = x9;
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x8)) ? (x9 + 8) : x9)));
                x24 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_40) + 0x20)) < (uint64_t)(x8)) ? x24 : prev_x9_40));
                if (x9 != 0) goto loc_8d2c18;
                if (x24 != x23) {
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x24) + 0x20))) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                        if (x9 != 0) {
                            loc_8d2c50: // loop header
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                            if (*(int64_t*)(x8) != 0) goto loc_8d2c50;
                            goto loc_8d2c8c;
                        }
                        x8 = (int64_t)(*(int64_t*)((x24 + 0x10)));
                        x9 = (int64_t)((x24 + 0x10));
                        if (*(int64_t*)(x8) != x24) {
                            loc_8d2c74: // loop header
                            bool cond_47 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                            if (cond_47) goto loc_8d2c74;
                        }
                        loc_8d2c8c:
                        if (local_58 == x24) {
                            local_58 = (int64_t)(x8);
                        }
                        local_68 = (int64_t)((local_68 - 1));
                        sub_6ab0c0(x0, x24);
                        operator_delete@plt(x24);
                    }
                }
            }
            x25 = (int64_t)((x25 + 8));
            if (x25 != x26) goto loc_8d2c04;
        }
        x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x3c))) == 0));
        x11 = (int64_t)(((int32_t)x27));
        x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x38));
        goto loc_8d2aec;
        // 0x8d2900..0x8d330c: 643 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 155 basic blocks (14 unwind)
    }

    // helper @ 0x8d330c (188 bytes, 47 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d330c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 8), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_8d337c;
            }
        }
        x19 = 0;
        loc_8d337c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x8d330c..0x8d33c8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8d417c (1824 bytes, 456 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d417c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(arg0);
        x27 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0x18) == *(int64_t*)((char*)(x0) + 0x10)) {
            x23 = 0;
            loc_8d41c4: // loop header
            if (x1 == 0) goto loc_8d46d4;
            loc_8d41c8: // loop header
            if (((int32_t)x23) < 1) goto loc_8d46d4;
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) != 0) goto loc_8d46d4;
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x1) + 0x10), -1.0); // 0x8d41e0
            d0 = (double)(*(double*)((char*)(x1) + 0x10));
            if (d0 == -1.0) {
                float fv6_1 = ((float)((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10))) >> 5))));
                d0 = (double)(((double)((((fv6_1 + -10.0f) / 3.0f) + 4.0f))));
            }
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            sub_894154((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232), x1, &local_18, ((double)(((float)(d0)))));
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x2e8) = ((int32_t)(((uint64_t)((x24 - x22)) >> 2)));
            x19 = 0x2593760;
            if (x22 == x24) goto loc_8d46c0;
            loc_8d4264: // loop header
            local_8 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
            x20 = (int64_t)(*(int32_t*)(x22));
            if (((int32_t)x23) >= 1) {
                local_68 = 0;
                auto call_9_1 = sub_14ceebc();
                auto call_9_2 = sub_5ccfd0(&local_68, call_9_1, &local_68);
                x19 = (int64_t)(call_9_2);
            } else {
                x19 = 0;
            }
            if (x27 == x25) goto loc_8d46c0;
            x26 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                x9 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                if (x9 != x8) {
                    x28 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x20)) + (x28 << 2)))) == 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + (x28 << 3)) + 224));
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xbc));
                            x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) + ((int32_t)x26)));
                            if (((int32_t)((((int32_t)(x8)) + ((int32_t)x26)))) > ((int32_t)x19)) goto loc_8d4360;
                            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                            x9 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                        }
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x28));
                }
                x27 = (int64_t)((x27 + 56));
            } while (x27 != x25);
            goto loc_8d46c0;
        }
        local_8 = (int64_t)(x1);
        local_10 = (int64_t)(x27);
        x23 = 0;
        x24 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(((char*)(&local_18) + 32));
        do {
            x19 = (int64_t)(*(int64_t*)(((x8 + (x23 << 5)) + 0x8)));
            x26 = (int64_t)(((x8 + (x23 << 5)) + 0x8));
            x27 = (int64_t)((((x8 + (x23 << 5)) + 0x8) + 0x8));
            if (*(int64_t*)((x26 + 0x8)) != x19) goto loc_8d4424;
            loc_8d4608:
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 5)) > (uint64_t)(x23));
        if (x22 != x24) {
            x23 = 0;
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x25 != x26) {
                    do {
                        x21 = (int64_t)(call_64_1);
                        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x25) + 224));
                        x0 = (int64_t)(call_68_1);
                        x23 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0xbc))) + ((int32_t)x23)));
                        x25 = (int64_t)((x25 + 8));
                    } while (x26 != x25);
                }
                x1 = (int64_t)(local_8);
                x22 = (int64_t)((x22 + 56));
            } while (x22 != x24);
            goto loc_8d41c4;
        }
        x1 = (int64_t)(local_8);
        x23 = 0;
        x27 = (int64_t)(local_10);
        if (x1 != 0) goto loc_8d41c8;
        goto loc_8d46d4;
        loc_8d4360:
        x12 = (int64_t)(local_8);
        if ((uint64_t)(((int32_t)(x12))) <= (uint64_t)(8)) {
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            switch (((uint32_t)(((int32_t)x12)))) { // jump table @ 0x1bb4a40
                case 0: {
                    *(int32_t*)((char*)(x9) + 0x2e8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2e8))) + 1)));
                    break;
                }
                case 1: {
                    *(int32_t*)((char*)(x9) + 0x2ec) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2ec))) + 1)));
                    break;
                }
                case 2: {
                    *(int32_t*)((char*)(x9) + 0x2f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f0))) + 1)));
                    break;
                }
                case 3: {
                    *(int32_t*)((char*)(x9) + 0x2f4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f4))) + 1)));
                    break;
                }
                case 4: case 5: case 6: case 7: {
                    *(int32_t*)((char*)(x9) + 0x300) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x300))) + 1)));
                    break;
                }
                case 8: {
                    *(int32_t*)((char*)(x9) + 0x2f8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f8))) + 1)));
                    break;
                }
                default: break;
            }
        }
        loc_8d43a0: // loop header
        *(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x20)) + (x28 << 2)) = ((int32_t)x12);
        x22 = (int64_t)((x22 + 4));
        x23 = (int64_t)((((int32_t)x23) - ((int32_t)x8)));
        if (x22 != x24) goto loc_8d4264;
        loc_8d46c0:
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_72_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_72_1);
        }
        loc_8d46d4: // loop header
        if (x19 != x20) {
            do {
                auto vcall_75_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19((x19 + 0x20));
                x0 = (int64_t)(vcall_75_1);
                x19 = (int64_t)(((x19 + 0x20) + 24));
            } while (x19 != x20);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                    x21 = (int64_t)((x20 - 56));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x28) = x0;
                        operator_delete@plt(x0);
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_50);
                goto loc_8d4750;
            }
            x0 = (int64_t)(x19);
            loc_8d4750:
            auto call_86_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_86_1);
        }
        return x0;
        loc_8d4424: // loop header
        x22 = 0;
        x28 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x19 + x28));
            x0 = (int64_t)(call_41_1);
            if (x21 != 0) {
                auto call_42_1 = sub_8d025c();
                auto vcall_42_2 = x21->vfunc_4(call_42_1);
                x0 = (int64_t)(vcall_42_2);
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                if (((x0) & 1) != 0) {
                    local_48 = 0;
                    *(__int128*)(&local_38) = 0.0;
                    *(__int128*)(&local_28) = 0.0;
                    *(__int128*)(&local_18) = 0.0;
                    x8 = (int64_t)(local_58);
                    d0 = (double)(0.0);
                    if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                        *(__int128*)(x8) = d0;
                        *(__int128*)((char*)(x8) + 0x10) = d0;
                        *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_20);
                        *(int64_t*)((char*)(x8) + 0x18) = local_30;
                        *(int64_t*)((char*)(x8) + 0x20) = 0;
                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                        *(int64_t*)((char*)(x24) + 0x10) = 0;
                        *(int64_t*)(x24) = 0;
                        *(int64_t*)((char*)(x8) + 0x28) = 0;
                        *(int64_t*)((char*)(x8) + 0x30) = 0;
                        *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(&local_38);
                        *(int64_t*)((char*)(x8) + 0x30) = local_48;
                        *(int64_t*)((char*)(x25) + 0x8) = 0;
                        *(int64_t*)((char*)(x25) + 0x10) = 0;
                        *(int64_t*)(x25) = 0;
                        local_58 = (int64_t)((local_58 + 56));
                        x0 = (int64_t)(local_20);
                        if (x0 != 0) goto loc_8d4538;
                        goto loc_8d4540;
                    }
                    sub_8da824(&local_50, &local_18);
                    x0 = (int64_t)(local_38);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        loc_8d4538:
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    loc_8d4540:
                    *(int64_t*)((char*)(x19) - 0x38) = x21;
                    x21->vfunc_18((x19 - 48));
                    auto v50_2 = ((int64_t)((*(int64_t*)((char*)((x19 - 0x18)) - 0x10) - *(int64_t*)((char*)((x19 - 0x18)) - 0x18))) >> 3);
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x8 = (int64_t)((x19 - 0x18));
                    x9 = (int64_t)(*(int64_t*)((char*)((x19 - 0x18)) + 0x8));
                    x10 = (int64_t)(v50_2);
                    if ((uint64_t)((x10 - ((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x0)) >> 2))) > (uint64_t)(0)) {
                        sub_5e473c(x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x19) - 0x18));
                        x9 = (int64_t)(*(int64_t*)((char*)(x19) - 0x10));
                        if (x0 != x9) goto loc_8d45b0;
                        goto loc_8d45c8;
                    }
                    if ((nzcv & 2u) == 0u) {
                        *(int64_t*)((char*)(x19) - 0x10) = (x0 + (x10 << 2));
                        x9 = (int64_t)((x0 + (x10 << 2)));
                    }
                    if (x0 != x9) {
                        loc_8d45b0:
                        auto call_56_1 = memset@plt(x0, 0, ((((x9 - 4) - x0) + 4) & 0xfffffffffffffffc));
                        x0 = (int64_t)(call_56_1);
                    }
                }
            }
            loc_8d45c8:
            x19 = (int64_t)(*(int64_t*)(x26));
            x22 = (int64_t)((x22 + 1));
            x28 = (int64_t)((x28 + 8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)(x27) - x19)) >> 3)) > (uint64_t)(x22));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        goto loc_8d4608;
        // 0x8d417c..0x8d489c: 456 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 124 basic blocks (9 unwind)
    }

    // helper @ 0x8d60f8 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d60f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557d84((arg0 + 72), ((int32_t)(arg1)));
        // 0x8d60f8..0x8d6104: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d6588 (1156 bytes, 289 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d6588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        local_18 = 0;
        local_20 = 0;
        local_30 = 0;
        local_28 = 0;
        local_38 = (int64_t)(arg2);
        local_40 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        x24 = (int64_t)((arg1 + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg1));
        if (x25 != x24) {
            loc_8d65e4: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (*(int64_t*)((char*)(x25) + 0x20) + 224));
            auto call_1_3 = sub_5ac2b0((*(int64_t*)((char*)(x25) + 0x20) + 244), 0, &local_48, (*(int64_t*)((char*)(x25) + 0x20) + 8), 1);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(local_18);
            x11 = (int64_t)((local_20 - local_18));
            x22 = (int64_t)(*(int32_t*)((char*)(call_1_3) + 0xc0));
            x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
            if ((x8 - x9) != 0) {
                x9 = (int64_t)((x9 + 8));
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x26) goto loc_8d66a8;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x11));
            }
            local_50 = (int64_t)(((int32_t)x22));
            if ((uint64_t)(local_28) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_48);
                local_20 = (int64_t)((local_20 + 16));
            } else {
                sub_8daccc(&local_18, &local_48);
            }
            local_30 = (int64_t)(((int32_t)((((int32_t)(local_30)) + ((int32_t)x22)))));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 == 0) {
            } else {
                loc_8d66c8: // loop header
                int64_t prev_x8_11 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_11);
                if (x25 != 0) goto loc_8d66c8;
                goto loc_8d6704;
            }
            loc_8d66d8:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                } while (cond_14);
                loc_8d6704:
                if (x25 != arg1) goto loc_8d65e4;
                goto loc_8d671c;
            }
            x25 = (int64_t)(x9);
            if (x25 != arg1) goto loc_8d65e4;
        }
        loc_8d671c:
        if (((int32_t)x19) >= 1) {
            loc_8d6724: // loop header
            x25 = (int64_t)(*(int64_t*)(arg1));
            loc_8d6730: // loop header
            if (x25 != x24) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (*(int64_t*)((char*)(x25) + 0x20) + 224));
                auto call_22_3 = sub_5ac2b0((*(int64_t*)((char*)(x25) + 0x20) + 244), 0, &local_48, (*(int64_t*)((char*)(x25) + 0x20) + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                if (((int32_t)(*(int32_t*)((char*)(call_22_3) + 0xbc))) > ((int32_t)x19)) {
                    x8 = (int64_t)(local_18);
                    x9 = (int64_t)(local_20);
                    if (x9 != x8) {
                        x27 = 0;
                        x28 = 0;
                        do {
                            if (*(int64_t*)((char*)(x8) + x27) == x26) {
                                local_30 = (int64_t)(((int32_t)((((int32_t)(local_30)) - ((int32_t)(*(int32_t*)((char*)((x8 + x27)) + 0x8)))))));
                                x20 = (int64_t)(((int64_t)((x9 - ((x8 + x27) + 16))) >> 4));
                                x22 = (int64_t)((x8 + x27));
                                if ((x9 - (x22 + 16)) != 0) {
                                    memmove@plt(x22);
                                    x8 = (int64_t)(local_18);
                                }
                                local_20 = (int64_t)((x22 + (x20 << 4)));
                                x9 = (int64_t)((x22 + (x20 << 4)));
                            }
                            x27 = (int64_t)((x27 + 16));
                            x28 = (int64_t)((x28 + 1));
                        } while ((uint64_t)(x28) < (uint64_t)(((int64_t)((x9 - x8)) >> 4)));
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_31 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_31);
                    } while (x25 != 0);
                    goto loc_8d6730;
                }
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_8d672c;
                do {
                    bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_34 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                } while (cond_34);
                goto loc_8d6730;
            }
            if (local_20 != local_18) {
                x1 = (int64_t)(local_30);
                if (local_38 != 0) {
                    auto call_38_1 = sub_1557fc0();
                    x0 = (int64_t)(call_38_1);
                } else {
                    local_48 = 0;
                    local_50 = (int64_t)((x1 - 1));
                    auto call_39_1 = sub_14ceebc();
                    auto call_39_2 = sub_5ccfd0(&local_48, call_39_1, &local_48);
                    x0 = (int64_t)(call_39_2);
                }
                x10 = (int64_t)(local_18);
                x11 = (int64_t)((local_20 - local_18));
                if ((local_20 - x10) != 0) {
                    x8 = 0;
                    x9 = 0;
                    x10 = (int64_t)((x10 + 8));
                    x11 = (int64_t)(((int64_t)(x11) >> 4));
                    do {
                        x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                        if (((int32_t)x0) < ((int32_t)(x9))) goto loc_8d68bc;
                        x8 = (int64_t)((x8 + 1));
                        x10 = (int64_t)((x10 + 16));
                    } while ((uint64_t)(x8) < (uint64_t)(x11));
                }
                x8 = 0;
                loc_8d68c0:
                local_10 = (int64_t)(x8);
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10))) {
                    *(int64_t*)(x9) = x8;
                    *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 8);
                    x8 = (int64_t)((*(int64_t*)((char*)(x20) + 0x8) + 8));
                } else {
                    sub_5e5a34(x20, &local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (*(int64_t*)((char*)(x8) - 0x8) + 224));
                auto call_49_3 = sub_5ac2b0((*(int64_t*)((char*)(x8) - 0x8) + 244), 0, &local_48, (*(int64_t*)((char*)(x8) - 0x8) + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                x19 = (int64_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(call_49_3) + 0xbc)))));
                if (((int32_t)(x19)) > 0) goto loc_8d6724;
            }
        }
        if (((int32_t)(local_40)) != 0) {
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_38 = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_8d66a8:
        local_30 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_30))))));
        *(int32_t*)(x9) = ((int32_t)x22);
        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
        if (x8 == 0) goto loc_8d66d8;
        goto loc_8d66c8;
        loc_8d672c: // loop header
        x25 = (int64_t)(x9);
        goto loc_8d6730;
        loc_8d68bc:
        x8 = (int64_t)(*(int64_t*)((char*)(x10) - 0x8));
        goto loc_8d68c0;
        // 0x8d6588..0x8d6a0c: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 72 basic blocks (7 unwind)
    }

    // helper @ 0x8d8e14 (488 bytes, 122 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d8e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_8d8ff4;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_8d8fec;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_8d8ec4: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 24)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 24)));
            x21 = (int64_t)((x22 + (x24 * 24)));
            x24 = (int64_t)((x22 + (x26 * 24)));
            if (x23 != x20) {
                x9 = 0;
                x10 = (int64_t)((x20 - x23));
                do {
                    *(int64_t*)((char*)((x21 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0x18) = *(__int128*)((char*)((x23 + x9)) - 0x18);
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = *(int64_t*)((char*)((x23 + x9)) - 0x8);
                    *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 24));
                } while (x10 != x9);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x9));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                x21 = (int64_t)(x23);
                do {
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x21_11 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x19 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x22 != x19);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_8d8f7c;
                        }
                        x0 = (int64_t)(x22);
                        loc_8d8f7c:
                        *(int64_t*)((char*)(x23) - 0x10) = x22;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x23 = (int64_t)(x21);
                } while (x23 != x20);
            }
            if (x20 == 0) {
                loc_8d8fd0:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x21 != 0);
        goto loc_8d8fd0;
        loc_8d8fec:
        x22 = 0;
        goto loc_8d8ec4;
        loc_8d8ff4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8d8e14..0x8d8ffc: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x8d9b7c (604 bytes, 151 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d9b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_8d9d30;
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 == x22) goto loc_8d9d18;
            x25 = (int64_t)(x26);
            do {
                int64_t prev_x25_4 = x25;
                x25 = (int64_t)((x25 - 0x18));
                x27 = (int64_t)(*(int64_t*)((prev_x25_4 - 0x18)));
                if (*(int64_t*)(x25) != 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if (x23 != x27) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x23 - 8));
                            x23 = (int64_t)((x23 - 8));
                        } while (x27 != x23);
                        x0 = (int64_t)(*(int64_t*)(x25));
                        goto loc_8d9c1c;
                    }
                    x0 = (int64_t)(x27);
                    loc_8d9c1c:
                    *(int64_t*)((char*)(x26) - 0x10) = x27;
                    operator_delete@plt(x0);
                }
                x26 = (int64_t)(x25);
            } while (x26 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8d9d1c;
        }
        auto v12_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v12_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto call_14_1 = sub_8d9dd8(x22, *(int64_t*)(x21), *(int64_t*)((char*)(x21) + 0x8));
                    x0 = (int64_t)(call_14_1);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_8d9db4:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_80c95c(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x23 = (int64_t)((x23 + 24));
            } while (arg2 != x23);
            goto loc_8d9db4;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x22) {
            x21 = (int64_t)(x23);
            do {
                int64_t prev_x21_23 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x24 = (int64_t)(*(int64_t*)((prev_x21_23 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_8d9cfc;
                    }
                    x0 = (int64_t)(x24);
                    loc_8d9cfc:
                    *(int64_t*)((char*)(x23) - 0x10) = x24;
                    auto call_28_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_28_1);
                }
                x23 = (int64_t)(x21);
            } while (x23 != x22);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8d9db4;
        loc_8d9d18:
        x0 = (int64_t)(x22);
        loc_8d9d1c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8d9d30:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_36_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_36_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_36_1);
            if (arg1 != arg2) {
                do {
                    sub_80c95c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_8d9db4;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8d9b7c..0x8d9dd8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x8d9dd8 (496 bytes, 124 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d9dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 == 0) goto loc_8d9f04;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_8d9eec;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8d9ef0;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_8d9f90:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x23 = (int64_t)((x23 + 8));
            } while (arg2 != x23);
            goto loc_8d9f90;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8d9f90;
        loc_8d9eec:
        x0 = (int64_t)(x22);
        loc_8d9ef0:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8d9f04:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_8d9f3c;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_8d9f40;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_8d9f40;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8d9f3c:
        x24 = 0x1fffffffffffffff;
        loc_8d9f40:
        auto call_23_1 = operator_new@plt((x24 << 3));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x24 << 3));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while (arg2 != x21);
        }
        goto loc_8d9f90;
        // 0x8d9dd8..0x8d9fc8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x8d9fc8 (476 bytes, 119 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d9fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int64_t*)(x4));
            x10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x9) >= (uint64_t)(x10)) goto loc_8da010;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_8da04c;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_8da04c:
            x9 = (int64_t)(*(int64_t*)(x4));
            if ((uint64_t)(*(int64_t*)((char*)(x11) + 0x20)) >= (uint64_t)(x9)) goto loc_8da070;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_8da010:
        if ((uint64_t)(x10) < (uint64_t)(x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_8da0e0;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_8da10c;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_8da070:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_8da084:
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_8da128:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_8da080;
            }
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_8da080;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_8da188:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_8da080: // loop header
        x10 = (int64_t)(x8);
        goto loc_8da084;
        loc_8da0e0:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_8da10c:
        if (x10 != x8) {
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)((char*)(x10) + 0x20))) goto loc_8da138;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_8da128;
        loc_8da138:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_8da14c:
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_8da128;
                x3 = (int64_t)(x10);
                goto loc_8da148;
            }
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_8da148;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_8da188;
        loc_8da148: // loop header
        x10 = (int64_t)(x8);
        goto loc_8da14c;
        // 0x8d9fc8..0x8da1a4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x8da1f8 (512 bytes, 128 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x23 == 0) goto loc_8da3d4;
                if (((uint64_t)(x23) >> 59) == 0) goto loc_8da2a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x23 = 0x7ffffffffffffff;
            loc_8da2a0:
            auto call_6_1 = operator_new@plt((x23 << 5));
            x0 = (int64_t)(call_6_1);
            loc_8da2a8: // loop header
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x18) = 0;
            *(int32_t*)((x0 + (x22 << 5))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x0 + (x22 << 5))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)((x0 + (x22 << 5)));
            x9 = (int64_t)((x0 + (x23 << 5)));
            x10 = (int64_t)(((x0 + (x22 << 5)) + 32));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x12 = (int64_t)(((x22 - 1) - ((uint64_t)(((x11 - 32) - x21)) >> 5)));
                x13 = 0;
                x14 = (int64_t)((x21 - x11));
                do {
                    *(int64_t*)((char*)((x8 + x13)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x13)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x13)) - 0x18) = 0;
                    *(int32_t*)((char*)((x8 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x13)) - 0x20)));
                    *(__int128*)((char*)((x8 + x13)) - 0x18) = *(__int128*)((char*)((x11 + x13)) - 0x18);
                    *(int64_t*)((char*)((x8 + x13)) - 0x8) = *(int64_t*)((char*)((x11 + x13)) - 0x8);
                    *(int64_t*)((char*)((x11 + x13)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x13)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x13)) - 0x8) = 0;
                    x13 = (int64_t)((x13 - 32));
                } while (x14 != x13);
                x8 = (int64_t)((x0 + (x12 << 5)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_8da348;
            }
            x20 = (int64_t)(x21);
            loc_8da348:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 32));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x19 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x23 != x19);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_8da390;
                        }
                        x0 = (int64_t)(x23);
                        loc_8da390:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da3d4:
        x0 = 0;
        goto loc_8da2a8;
        // 0x8da1f8..0x8da3f8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x8da3f8 (496 bytes, 124 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8da564;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8da4a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8da4a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8da4b0: // loop header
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
                goto loc_8da504;
            }
            x24 = (int64_t)(x23);
            loc_8da504:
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
        loc_8da564:
        x19 = 0;
        goto loc_8da4b0;
        // 0x8da3f8..0x8da5e8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8da5e8 (572 bytes, 143 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da5e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_8da790;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_8da698;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_8da698:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_8da6a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x23 << 4))) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc)));
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x4)));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8da728;
            }
            x24 = (int64_t)(x23);
            loc_8da728:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da790:
        x19 = 0;
        goto loc_8da6a4;
        // 0x8da5e8..0x8da824: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x8da824 (480 bytes, 120 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x492492492492492;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_8da9f4;
            }
            auto call_3_1 = operator_new@plt((x21 * 56));
            x0 = (int64_t)(call_3_1);
            loc_8da8bc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x18) = 0;
            *(int64_t*)((x0 + (x22 * 56))) = *(int64_t*)(arg1);
            *(__int128*)((char*)((x0 + (x22 * 56))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x28) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x30) = 0;
            *(__int128*)((char*)((x0 + (x22 * 56))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            x8 = (int64_t)((x0 + (x22 * 56)));
            x9 = (int64_t)((x0 + (x21 * 56)));
            x10 = (int64_t)(((x0 + (x22 * 56)) + 56));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x38) = *(int64_t*)((char*)((x12 + x11)) - 0x38);
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x30) = *(__int128*)((char*)((x12 + x11)) - 0x30);
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = *(int64_t*)((char*)((x12 + x11)) - 0x20);
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 56));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_8da98c;
            }
            x20 = (int64_t)(x22);
            loc_8da98c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x30));
                    x19 = (int64_t)((x22 - 56));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x28) = x0;
                        auto call_13_1 = operator_delete@plt(x0);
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
        loc_8da9f4:
        x0 = 0;
        goto loc_8da8bc;
        // 0x8da824..0x8daa04: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8daccc (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8daccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_8dadf0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_8dad78;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_8dad78:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_8dad84: // loop header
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
        loc_8dadf0:
        x23 = 0;
        goto loc_8dad84;
        // 0x8daccc..0x8dae14: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8db190;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8db0d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8db0d0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8db0dc: // loop header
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
                goto loc_8db130;
            }
            x24 = (int64_t)(x23);
            loc_8db130:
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
        loc_8db190:
        x19 = 0;
        goto loc_8db0dc;
        // 0x8db024..0x8db214: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8db214 (548 bytes, 137 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6));
        if (((uint64_t)(x8) >> 58) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 6)) <= (uint64_t)(0x1fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 5)));
                if (x25 == 0) goto loc_8db3fc;
                if (((uint64_t)(x25) >> 58) == 0) goto loc_8db2c0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3ffffffffffffff;
            loc_8db2c0:
            auto call_6_1 = operator_new@plt((x25 << 6));
            x20 = (int64_t)(call_6_1);
            loc_8db2cc: // loop header
            auto call_7_1 = sub_8db438((x20 + (x23 << 6)), arg1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)((x20 + (x25 << 6)));
            x9 = (int64_t)(((x20 + (x23 << 6)) + 64));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x20 + (x23 << 6)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x24) {
                x11 = (int64_t)(((x23 - 1) - ((uint64_t)(((x10 - 64) - x24)) >> 6)));
                x12 = 0;
                x13 = (int64_t)((x24 - x10));
                do {
                    *(int64_t*)((char*)((x21 + x12)) - 0x30) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x28) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x38) = 0;
                    *(int32_t*)((char*)((x21 + x12)) - 0x40) = ((int32_t)(*(int32_t*)((char*)((x10 + x12)) - 0x40)));
                    *(__int128*)((char*)((x21 + x12)) - 0x38) = *(__int128*)((char*)((x10 + x12)) - 0x38);
                    *(int64_t*)((char*)((x21 + x12)) - 0x28) = *(int64_t*)((char*)((x10 + x12)) - 0x28);
                    *(int64_t*)((char*)((x10 + x12)) - 0x30) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x28) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x38) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x20) = 0;
                    *(__int128*)((char*)((x21 + x12)) - 0x20) = *(__int128*)((char*)((x10 + x12)) - 0x20);
                    *(int64_t*)((char*)((x21 + x12)) - 0x10) = *(int64_t*)((char*)((x10 + x12)) - 0x10);
                    *(int64_t*)((char*)((x10 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x21 + x12)) - 0x4) = ((int32_t)(*(uint8_t*)((char*)((x10 + x12)) - 0x4)));
                    *(int32_t*)((char*)((x21 + x12)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x12)) - 0x8)));
                    x12 = (int64_t)((x12 - 64));
                } while (x13 != x12);
                x21 = (int64_t)((x20 + (x11 << 6)));
                x22 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_8db384;
            }
            x22 = (int64_t)(x24);
            loc_8db384:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x38));
                    x19 = (int64_t)((x24 - 64));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) - 0x30) = x0;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x22 != x24);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8db3fc:
        x20 = 0;
        goto loc_8db2cc;
        // 0x8db214..0x8db438: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x8db438 (344 bytes, 86 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
        x20 = (int64_t)((arg0 + 0x8));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_8db538;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_2_1 + (x23 << 3));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            if ((*(int64_t*)((char*)(arg1) + 0x10) - x1) >= 1) {
                memcpy@plt(x22, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x10) = (x22 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x22 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_8db540;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_6_1 + (x24 << 3));
            x0 = (int64_t)(call_6_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            x23 = (int64_t)(call_6_1);
            if ((*(int64_t*)((char*)(arg1) + 0x28) - x1) >= 1) {
                auto call_7_1 = memcpy@plt(x23, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x28) = (x23 + x20);
                x0 = (int64_t)(call_7_1);
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x3c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x3c)));
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_8db538:
        throw_length_error_0x5ac8b8(arg0);
        loc_8db540:
        throw_length_error_0x5ac8b8(x22);
        // 0x8db438..0x8db590: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xa355a4 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a355a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelEscalationModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa35674, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa355a4..0xa3566c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa35d3c (820 bytes, 205 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a35d3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        this->vfunc_19(/* sret_x8= */ &local_18) /* LevelEscalationModule::vfunc_19 */;
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(this);
        if (x8 == x22) {
            x19 = 0;
            if (x22 != 0) goto loc_a35ea0;
            goto loc_a35ed4;
        }
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0xb0))));
        bool cond_3 = (((int32_t)(*(int32_t*)((char*)(x20) + 0xa8))) < 1);
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xa0));
        int64_t prev_x20_3 = x20;
        x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xa4))) * ((int32_t)(*(int32_t*)((char*)(x20) + 0xa0)))));
        x22 = (int64_t)(*(int32_t*)((char*)(prev_x20_3) + 0xa8));
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x20_3) + 0xa4));
        x26 = (int64_t)(*(int32_t*)((char*)(prev_x20_3) + 0xac));
        x27 = (int64_t)(*(int32_t*)((char*)(prev_x20_3) + 0xb4));
        if (!cond_3) {
            if (((int32_t)x24) > ((int32_t)x20)) {
                x8 = (int64_t)(((int32_t)x22));
                loc_a35dd0: // loop header
                x22 = (int64_t)((((int32_t)x8) + 1));
                do {
                    auto call_7_1 = sub_1557fc0(arg2, ((int32_t)x20));
                    auto call_7_2 = sub_8d27d0(arg3, ((int32_t)(call_7_1)));
                    *(int32_t*)((char*)(call_7_2) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_7_2) + 0x38))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_7_2) + 0x38))) + 1));
                    x22 = (int64_t)((((int32_t)x22) - 1));
                } while (((int32_t)(x22)) > 1);
                goto loc_a35e6c;
            }
            local_0 = (int64_t)(((int32_t)x27));
            x25 = 0;
            int64_t prev_x26_9 = x26;
            x26 = (int64_t)((((int32_t)((((int32_t)x24) << 1))) - 1));
            x27 = (int64_t)(((int32_t)prev_x26_9));
            x28 = (int64_t)((((int32_t)x24) - 2));
            loc_a35e20: // loop header
            auto call_10_1 = sub_8d27d0(arg3, (((int32_t)x28) + ((int32_t)x25)));
            *(int32_t*)((char*)(call_10_1) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_10_1) + 0x38))) + 1)));
            x8 = (int64_t)((((int32_t)x22) - 1));
            if (((int32_t)x22) >= 2) {
                bool cond_11 = (((int32_t)((((int32_t)x26) + ((int32_t)x25)))) < ((int32_t)x20));
                x22 = (int64_t)(((int32_t)x8));
                x25 = (int64_t)((((int32_t)x25) + ((int32_t)x24)));
                if (cond_11) goto loc_a35e20;
            }
            x26 = (int64_t)(((int32_t)x27));
            x27 = (int64_t)(local_0);
            if (((int32_t)((((int32_t)x8) + 1))) >= 2) goto loc_a35dd0;
        }
        loc_a35e6c:
        if (x8 == arg2) {
            loc_a35e78: // loop header
            *(int32_t*)((char*)(arg3) + 0x4) = ((int32_t)x20);
            *(int32_t*)((char*)(arg3) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(arg3) + 0x34) = ((int32_t)x27);
            *(int32_t*)((char*)(arg3) + 0x28) = ((int32_t)(local_4));
            *(int32_t*)((char*)(arg3) + 0x2c) = ((int32_t)x26);
            auto call_14_1 = sub_aa3184(1);
            *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(call_14_1));
            x19 = 1;
            if (x22 != 0) {
                loc_a35ea0:
                if (x20 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x20 - 8));
                        x20 = (int64_t)((x20 - 8));
                    } while (x22 != x20);
                    x0 = (int64_t)(local_18);
                    goto loc_a35ecc;
                }
                x0 = (int64_t)(x22);
                loc_a35ecc:
                operator_delete@plt(x0);
            }
            loc_a35ed4:
            return ((int32_t)x19);
        }
        x25 = 0;
        x28 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + x28));
            sub_8d27d0(arg3, 0);
            x22 = (int64_t)(call_23_4);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x18))) {
                *(int64_t*)(x8) = x22;
                *(int64_t*)((char*)(x21) + 0x10) = (*(int64_t*)((char*)(x21) + 0x10) + 8);
            } else {
                sub_5e5a34((x21 + 8), &local_8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x25 = (int64_t)((x25 + 1));
            x28 = (int64_t)((x28 + 8));
        } while ((uint64_t)(((int64_t)((x8 - x21)) >> 3)) > (uint64_t)(x25));
        goto loc_a35e78;
        // 0xa35d3c..0xa36070: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0xa362f8 (520 bytes, 130 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a362f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a3646c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a363a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_a363a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_a363b0: // loop header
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
                goto loc_a3640c;
            }
            x24 = (int64_t)(x23);
            loc_a3640c:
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
        loc_a3646c:
        x19 = 0;
        goto loc_a363b0;
        // 0xa362f8..0xa36500: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xb66718 (376 bytes, 94 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b66718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_124414c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_2_2);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_b66860;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_b667e0;
                goto loc_b667f0;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_b667e0:
            memcpy@plt(x21, x20, x19);
            loc_b667f0:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_11_1 = sub_1429ba8();
        auto call_11_2 = sub_d95720(call_11_1, sp);
        if (call_11_2 != 0) {
            auto call_12_1 = sub_b66890(sp);
            x19 = (int64_t)((((int32_t)(call_12_1)) ^ 1));
            if (((local_0) & 1) != 0) {
                loc_b66818: // loop header
                operator_delete@plt(local_10);
            }
            loc_b66820: // loop header
            return (((int32_t)x19) & 1);
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_b66818;
        goto loc_b66820;
        loc_b66860:
        throw_length_error_0x5ac64c(sp);
        // 0xb66718..0xb66890: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xb66890 (648 bytes, 162 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b66890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "T");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x20 = (int64_t)(call_0_16);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        if (x23 != x22) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x20 = (int64_t)(v5_1);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_b66a64;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x19);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_b66a58;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_b66a64;
                    }
                    if (x20 == 0) goto loc_b66a64;
                    auto call_14_1 = memcmp@plt(x0, x19, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_b66a64;
                }
                loc_b66a58:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        loc_b66a64:
        x0 = (int64_t)((x23 != x22));
        return x0;
        // 0xb66890..0xb66b18: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0xd95720 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        auto call_0_1 = sub_d95a3c(arg0, 1, arg1);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) == 0) {
                loc_d95750: // loop header
                x0 = 0;
            } else {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x11 = (int64_t)((x0 + 384));
                x12 = 0xaaaaaaaaaaaaaaab;
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (x0 != 0) {
                        x14 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
                        x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                        if (x14 != 0) {
                            x13 = 0;
                            x14 = (int64_t)((((int64_t)(x14) >> 7) * x12));
                            x15 = (int64_t)((x11 - x15));
                            do {
                                x15 = (int64_t)((x15 - 384));
                                if (x15 == 0) {
                                    loc_d957b4:
                                    return x0;
                                }
                                x13 = (int64_t)((x13 + 1));
                            } while ((uint64_t)(x14) > (uint64_t)(x13));
                        }
                    }
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_d95750;
            }
        }
        goto loc_d957b4;
        // 0xd95720..0xd957c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1095064 (404 bytes, 101 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)) + 0x10));
        if (*(int64_t*)(((arg0 + (((int64_t)(int32_t)(((int32_t)(x1)))) << 3)) + 0x10)) != 0) {
            loc_1095090: // loop header
            x0 = (int64_t)(*(int64_t*)(x21));
            return x0;
        }
        if (((int32_t)x1) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_1095090;
                auto call_6_1 = operator_new@plt(72);
                std::string sso_0 = "OverrideZombieLevel";
                sub_130d164(call_6_1, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_10951a8;
            }
            auto call_7_1 = operator_new@plt(72);
            sso_0 = "OverrideGridItemLevel";
            sub_130d164(call_7_1, sp);
            x19 = (int64_t)(call_7_1);
            goto loc_10951a8;
        }
        auto call_8_1 = operator_new@plt(72);
        local_0 = 0;
        local_10 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_8_2) + 0xe) = *(__int128*)((char*)("OverridePlantMasteryLevelOnAll") + 0xe);
        *(__int128*)(call_8_2) = *(__int128*)("OverridePlantMasteryLevelOnAll");
        *(uint8_t*)((char*)(call_8_2) + 0x1e) = 0;
        sub_130d164(call_8_1, sp);
        x19 = (int64_t)(call_8_1);
        loc_10951a8:
        *(int64_t*)(x21) = x19;
        if (((local_0) & 1) == 0) goto loc_1095090;
        operator_delete@plt(local_10);
        goto loc_1095090;
        // 0x1095064..0x10951f8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124414c (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124414c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 696);
        // 0x124414c..0x1244154: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130d338 (308 bytes, 77 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0;
        auto call_0_1 = sub_130df04();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (x8 != 0) {
                x9 = (int64_t)((x8 - 1));
                x10 = (int64_t)(((x8 - 1) & x8));
                x11 = (int64_t)(((int32_t)(x19)));
                if ((x9 & x8) != 0) {
                    x12 = (int64_t)(x11);
                    if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_130d394;
                    x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                    goto loc_130d394;
                }
                x12 = (int64_t)((x9 & x11));
                loc_130d394:
                x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (x12 << 3)));
                if (x13 != 0) {
                    x13 = (int64_t)(*(int64_t*)(x13));
                    if (x13 != 0) {
                        loc_130d3a8: // loop header
                        x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                        if (x14 == x11) {
                            if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x19)) goto loc_130d3e0;
                            goto loc_130d420;
                        }
                        if (x10 != 0) {
                            if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_130d3f0;
                            if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) != x12) goto loc_130d3f8;
                            loc_130d3e0: // loop header
                            x13 = (int64_t)(*(int64_t*)(x13));
                            if (x13 != 0) goto loc_130d3a8;
                            goto loc_130d3f8;
                        }
                        x14 = (int64_t)((x14 & x9));
                        loc_130d3f0:
                        if (x14 == x12) goto loc_130d3e0;
                    }
                }
            }
        }
        loc_130d3f8:
        x19 = 0;
        loc_130d3fc: // loop header
        return x19;
        loc_130d420:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_21_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, (x13 + 24));
        auto call_21_3 = sub_130d46c(call_21_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_21_3);
        goto loc_130d3fc;
        // 0x130d338..0x130d46c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x130d53c (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        auto call_0_3 = sub_130d610(arg0, arg2);
        auto call_0_4 = sub_130d96c(call_0_3, &local_c);
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(call_0_4, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x130d53c..0x130d610: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x130db80 (96 bytes, 24 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_130dbe0(arg0, arg1, ((int32_t)x19), x21);
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        return x0;
        // 0x130db80..0x130dbe0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557d34 (80 bytes, 20 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d34..0x1557d84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557d84 (80 bytes, 20 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d84..0x1557dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x23c3a90) ---
    //   [0] 0xa354c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa3566c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa3585c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa35890  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0xa358cc  own implementation (rendered above); introduced by LevelModule
    //   [19] 0xa36074  own implementation (rendered above); introduced by LevelEscalationModule
};
