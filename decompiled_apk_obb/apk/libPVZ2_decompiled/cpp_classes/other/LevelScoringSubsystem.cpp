// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelScoringSubsystem | VTable: 0x238dde0 (15 virtual slots) | type_info 0x238df80
// C++ name: LevelScoringSubsystem
// Inheritance (RTTI primary bases): LevelScoringSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelScoringSubsystem : public GameSubSystem {
public:
    // Member Fields (7 RtClass / accessed offsets):
    float f32_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    int32_t i32_28; // +0x28
    uint8_t u8_2c; // +0x2c
    float f32_30; // +0x30
    int32_t i32_34; // +0x34

    // vtable[0] @ 0x6dec98 (104 bytes, 26 instructions)
    // strings: ["LevelScoringSubsystem"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256db30) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("LevelScoringSubsystem", call_1_2, g_data_0x6ded00);
            sub_6ded40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db30));
        }
        return x0;
        // 0x6dec98..0x6ded00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6df0c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6df0c0..0x6df0c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6e7bc0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelScoringSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 64));
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6e7bc0..0x6e7c04: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6e7c04 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelScoringSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 64));
        RtWeakPtr_Reset_0x14d9154((this + 0x38));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x6e7c04..0x6e7c50: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6e6144 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0;
        x8 = (int64_t)(this->i32_34);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6e6184;
            sub_6e6200(this);
            goto loc_6e61ec;
        }
        sub_6e635c(this);
        loc_6e61ec:
        return sub_6e3150(this);
        loc_6e6184:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_10); // 0x6e61c4
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_10) {
            x8 = (int64_t)(this->i32_20);
            if (((int32_t)(x8)) >= 2) {
                this->i32_20 = ((int32_t)((((int32_t)x8) - 1)));
                sub_6e5a6c(this);
            }
            this->i32_28 = 0;
        }
        goto loc_6e61ec;
        // 0x6e6144..0x6e6200: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ded40 (896 bytes, 224 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ded40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 40;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "STATE_SCORING_NORMAL";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "STATE_SCORING_FRENZY";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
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
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("STATE_SCORING_FRENZY_COOLDOWN") + 0xd);
        *(__int128*)(call_6_1) = *(__int128*)("STATE_SCORING_FRENZY_COOLDOWN");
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_20 = "ScoringState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_6def8c;
            }
            x0 = (int64_t)(x20);
            loc_6def8c:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_20 = "LevelScoringSubsystem";
                auto vcall_25_1 = x0->vfunc_5(&sso_20, g_data_0x6df0c8, 72, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x6ded40..0x6df0c0: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0x6e3150 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e3150(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        auto call_0_1 = sub_5d8abc((this + 56));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 56));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(x19) + 0x1e8) = this->ptr_18;
            *(int32_t*)((char*)(x19) + 0x1e4) = ((int32_t)(this->i32_28));
            *(int32_t*)((char*)(x19) + 0x1f0) = ((int32_t)(this->i32_20));
            *(uint8_t*)((char*)(x19) + 0x1f4) = ((int32_t)(((uint64_t)(((int32_t)((((int32_t)(this->i32_34)) - 1)))) < (uint64_t)(2))));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(this->i32_34);
            if (((int32_t)(this->u8_2c)) == 0) {
                s8 = (float)(1.0f);
                if (((int32_t)x8) != 1) {
                    if (((int32_t)x8) == 2) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (x21 == 0) {
                            auto call_9_1 = operator_new@plt(104);
                            memset@plt(call_9_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
                            *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                            x21 = (int64_t)(call_9_1);
                        }
                        auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, (this + 64), /* sret_x8= */ sp);
                        auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                        int64_t prev_x21_10 = x21;
                        x21 = (int64_t)(call_10_1);
                        s8 = (float)(*(float*)((char*)(prev_x21_10) + 0x24));
                        s9 = (float)(this->f32_30);
                        if (((call_10_3) & 1) != 0) goto loc_6e333c;
                        auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                        auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
                        x0 = (int64_t)(call_11_2);
                        if (x0 == 0) goto loc_6e333c;
                        auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x20 = (int64_t)(call_12_1);
                        goto loc_6e3340;
                    }
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    s9 = (float)(this->f32_10);
                    if (x21 == 0) {
                        auto call_14_1 = operator_new@plt(104);
                        memset@plt(call_14_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                        *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                        x21 = (int64_t)(call_14_1);
                    }
                    int64_t prev_x21_15 = x21;
                    x21 = (int64_t)(call_15_1);
                    s10 = (float)(*(float*)((char*)(prev_x21_15) + 0x24));
                    x20 = (int64_t)RtWeakPtr_Resolve((this + 64));
                    nzcv = arm64_fcmp_nzcv((s9 - s10), *(float*)((char*)(x21) + 0x34)); // 0x6e3378
                    x0 = (int64_t)(call_21_1);
                    s9 = (float)((s9 - s10));
                    if (s9 < *(float*)((char*)(x21) + 0x34)) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_26_1);
                        s8 = (float)((s9 / *(float*)((char*)(x20) + 0x34)));
                    }
                }
                loc_6e33dc:
                *(float*)((char*)(x19) + 0x1e0) = s8;
            }
        }
        return x0;
        loc_6e333c:
        x20 = 0;
        loc_6e3340:
        auto call_19_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(float*)((char*)(x19) + 0x1e4) = (1.0f - ((s8 - s9) / *(float*)((char*)(x20) + 0xbc)));
        x0 = (int64_t)(call_19_1);
        s8 = (float)(1.0f);
        goto loc_6e33dc;
        // 0x6e3150..0x6e3444: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x6e5a6c (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e5a6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((this + 64));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_6e5ae8;
            }
        }
        x21 = 0;
        loc_6e5ae8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x20, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x2c));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_6e5b40;
            }
        }
        x21 = 0;
        loc_6e5b40:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(this->i32_20);
        s9 = (float)(*(float*)((char*)(prev_x21_8) + 0x30));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_10_1);
                goto loc_6e5b9c;
            }
        }
        x21 = 0;
        loc_6e5b9c:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp, (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1))))))));
        nzcv = arm64_fcmp_nzcv((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))), *(float*)((char*)(x21) + 0x38)); // 0x6e5bb8
        x0 = (int64_t)(call_12_1);
        s8 = (float)((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))));
        if (s8 < *(float*)((char*)(x21) + 0x38)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_17_1);
            s8 = (float)(*(float*)((char*)(x20) + 0x38));
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_10 = (s8 + ((TimeMgr*)(x20))->m_curTime);
        return x0;
        // 0x6e5a6c..0x6e5cbc: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x6e6200 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e6200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, (this + 64), /* sret_x8= */ sp);
        auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x20_2 = x20;
        x20 = (int64_t)(call_2_1);
        s8 = (float)(*(float*)((char*)(prev_x20_2) + 0x24));
        s9 = (float)(this->f32_30);
        if (((call_2_3) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_4_1);
                goto loc_6e62b4;
            }
        }
        x20 = 0;
        loc_6e62b4:
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv((s8 - s9), *(float*)((char*)(x20) + 0xb8)); // 0x6e62c4
        x0 = (int64_t)(call_6_1);
        if ((s8 - s9) > *(float*)((char*)(x20) + 0xb8)) {
            this->i32_34 = 2;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_20 = 1;
            this->i32_30 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0x6e6200..0x6e635c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x6e635c (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_6e635c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, (this + 64), /* sret_x8= */ sp);
        auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x20_2 = x20;
        x20 = (int64_t)(call_2_1);
        s8 = (float)(*(float*)((char*)(prev_x20_2) + 0x24));
        s9 = (float)(this->f32_30);
        if (((call_2_3) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_4_1);
                goto loc_6e6410;
            }
        }
        x20 = 0;
        loc_6e6410:
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv((s8 - s9), *(float*)((char*)(x20) + 0xbc)); // 0x6e6420
        x0 = (int64_t)(call_6_1);
        if ((s8 - s9) > *(float*)((char*)(x20) + 0xbc)) {
            this->i32_34 = 0;
            this->i32_20 = 1;
            this->i32_10 = 0x7f7fffff;
        }
        return x0;
        // 0x6e635c..0x6e6480: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x238dde0) ---
    //   [0] 0x6dec98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6df0c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6e7bc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6e7c04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x6e6144  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
