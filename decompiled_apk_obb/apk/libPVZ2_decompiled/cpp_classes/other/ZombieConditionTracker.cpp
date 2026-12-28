// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieConditionTracker | VTable: 0x2384760 (4 virtual slots) | type_info 0x2384780 | sizeof: 0x98 (152 bytes)
// C++ name: ZombieConditionTracker
// Inheritance (RTTI primary bases): ZombieConditionTracker -> 22EntityConditionTrackerI6Zombie16ZombieConditionsE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieConditionTracker : public EntityConditionTracker_Zombie_ZombieConditions {
public:
    // Member Fields (13 RtClass / accessed offsets):
    int64_t m_conditionFlags; // +0x8 (ZombieConditionTracker :: std::vector<unsigned char>)
    int64_t m_conditionFlags_end; // +0x10 (ZombieConditionTracker::m_conditionFlags.__end_ :: int64_t)
    int64_t m_conditions; // +0x20 (ZombieConditionTracker :: std::vector<EntityCondition>)
    int64_t m_conditions_end; // +0x28 (ZombieConditionTracker::m_conditions.__end_ :: int64_t)
    float f32_38; // +0x38
    float f32_3c; // +0x3c
    float f32_40; // +0x40
    float f32_44; // +0x44
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    __int128 u8_68; // +0x68
    __int128 u8_78; // +0x78
    float f32_90; // +0x90

    // vtable[1] @ 0x67a480 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EntityConditionTracker_Zombie_ZombieConditions;
        RtWeakPtr_Reset_0x14d9154((this + 136));
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_conditions);
        if (x0 != 0) {
            this->m_conditions_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_conditionFlags);
        if (x0 != 0) {
            this->m_conditionFlags_end = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x67a480..0x67a4e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x67a4e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 70;
        // 0x67a4e8..0x67a4f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x677b40 (252 bytes, 63 instructions)
    // floats: [0.5,1]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f;
        x8 = (int64_t)(this->m_conditionFlags);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x38))) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xd))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x29))) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1f))) == 0) {
                                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x22))) == 0) {
                                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3c))) == 0) {
                                            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2b))) == 0) {
                                                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x39))) != 0) goto loc_677bc0;
                                                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3d))) != 0) goto loc_677bc0;
                                                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x44))) == 0) goto loc_677c30;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_677bc0:
        x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x8) + 0x21))) == 0));
        x21 = 1;
        loc_677bd0: // loop header
        auto call_14_1 = sub_88f500(this, ((int32_t)x20));
        s1 = (float)(((((int32_t)(*(uint8_t*)((char*)(this->m_conditionFlags) + 0x2c))) == 0) ? 1.0f : 0.5f)); // 0x677bf4
        this->f32_38 = call_14_1;
        this->f32_3c = (call_14_1 * s1);
        sub_677c80(this, call_14_1, (call_14_1 * s1), 1.0f);
        sub_677fb8(this);
        *(uint8_t*)((char*)(this->ptr_50) + 0x1) = ((int32_t)x20);
        *(uint8_t*)((char*)(this->ptr_50) + 0x2) = ((int32_t)x21);
        return sub_679190(this);
        loc_677c30:
        x20 = 0;
        x21 = 0;
        goto loc_677bd0;
        // 0x677b40..0x677c3c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x677c80 (824 bytes, 206 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_677c80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_conditionFlags);
        if (((int32_t)(*(uint8_t*)((char*)(x0->m_conditionFlags) + 0x4))) != 0) {
            s8 = (float)(0.07f);
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2d))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 136));
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                x20 = (int64_t)((this + 136));
                if (((call_3_3) & 1) != 0) {
                    auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_18, /* sret_x8= */ &local_20);
                    auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x21 = (int64_t)(call_4_1);
                    if (((call_4_3) & 1) != 0) goto loc_677d44;
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 == 0) goto loc_677d44;
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x21 = (int64_t)(call_6_1);
                    goto loc_677d48;
                }
                auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_7_1);
            }
            loc_677dc4:
            s8 = (float)(0.0f);
            if (((int32_t)(*(uint8_t*)((char*)(this->m_conditionFlags) + 0x2f))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 136));
                auto call_14_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                x20 = (int64_t)((this + 136));
                if (((call_14_3) & 1) != 0) {
                    auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, &local_18, /* sret_x8= */ &local_20);
                    auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x21 = (int64_t)(call_15_1);
                    if (((call_15_3) & 1) != 0) goto loc_677e4c;
                    auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_16_1)));
                    x0 = (int64_t)(call_16_2);
                    if (x0 == 0) goto loc_677e4c;
                    auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x21 = (int64_t)(call_17_1);
                    goto loc_677e50;
                }
                loc_677efc:
                auto call_29_1 = RtWeakPtr_Reset_0x14d9154();
                x0 = (int64_t)(call_29_1);
            }
        }
        loc_677f00:
        this->f32_40 = s8;
        return x0;
        loc_677d44:
        x21 = 0;
        loc_677d48:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_9_2);
        if (x21 != 0) {
            s8 = (float)(*(float*)((char*)(this->m_conditions) + 0x2dc));
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_20_2);
        if (x21 != 0) {
            s8 = (float)(*(float*)((char*)(this->m_conditions) + 0x2fc));
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            s0 = (float)(*(float*)((char*)(x20) + 0x17c));
            loc_677ef8:
            s8 = (float)((s8 / s0));
            goto loc_677efc;
        }
        goto loc_677f00;
        loc_677ecc:
        x20 = 0;
        loc_677ed0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        s0 = (float)(*(float*)((char*)(x20) + 0x17c));
        goto loc_677ef8;
        // 0x677c80..0x677fb8: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (10 unwind)
    }

    // helper @ 0x677fb8 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_677fb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_conditionFlags);
        s8 = (float)(0.85f);
        if (((int32_t)(*(uint8_t*)((char*)(x0->m_conditionFlags) + 0x11))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) == 0) {
                return sub_678194();
            }
        }
        loc_67802c:
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2c))) != 0) {
            loc_678034: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 136));
            auto call_9_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            s9 = (float)(2.0f);
            if (((call_9_3) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x20 != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    s9 = (float)(*(float*)((char*)(x20) + 0x194));
                }
            }
            auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_20_1);
            s8 = (float)((s8 * s9));
        }
        loc_67811c: // loop header
        this->f32_44 = s8;
        return x0;
        // 0x677fb8..0x678190: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x678194 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_678194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_678008(arg0);
        // 0x678194..0x67819c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x679190 (1992 bytes, 498 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_679190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_8 = 0;
        *(int32_t*)((this + 0x90)) = 0x3f800000;
        sub_153bc90(&local_30, 1);
        this->u8_68 = *(__int128*)(&local_30);
        sub_153bc90(&local_30, 1);
        this->u8_78 = *(__int128*)(&local_30);
        local_2c = 0;
        auto call_0_3 = sub_679994(this, (this + 0x90), (this + 120), &local_2c);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)((this + 120));
        x21 = (int64_t)((this + 0x90));
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(this->m_conditionFlags);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x2c))) != 0) {
            this->vtable = (this->vtable * 0.5f);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x17))) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)(*(float*)((char*)(this->m_conditions) + 0x170));
            s8 = (float)(((TimeMgr*)(x21))->m_curTime);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c6e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_6797dc;
            loc_679288: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c700), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_679858;
            loc_679298: // loop header
            float fv7_1 = ((float)((uint64_t)(((int64_t)((*(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) - *(int64_t*)(g_data_0x256c6e8))) >> 4))));
            auto call_7_2 = fmodf@plt((s8 - s0), 2.0f, fv7_1);
            float fv7_3 = (call_7_2 - ((2.0f / fv7_1) * ((float)((int32_t)(((int32_t)(((int32_t)((call_7_2 / (2.0f / fv7_1)))))))))));
            auto v7_4 = (*(int64_t*)(g_data_0x256c6e8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)((call_7_2 / (2.0f / fv7_1)))))))) << 4));
            sub_153bb9c(&local_30, v7_4, fv7_3, ((2.0f / fv7_1) * ((float)((int32_t)(((int32_t)(((int32_t)((call_7_2 / (2.0f / fv7_1)))))))))));
            auto v7_6 = ((uint64_t)(((int32_t)((((int32_t)(((int32_t)((call_7_2 / (2.0f / fv7_1)))))) + 1)))) / (uint64_t)(((int64_t)((*(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) - *(int64_t*)(g_data_0x256c6e8))) >> 4)));
            auto v7_7 = (((int32_t)((((int32_t)(((int32_t)((call_7_2 / (2.0f / fv7_1)))))) + 1))) - (((int32_t)(v7_6)) * ((int32_t)(((int64_t)((*(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) - *(int64_t*)(g_data_0x256c6e8))) >> 4)))));
            sub_153bb9c(&local_18, (*(int64_t*)(g_data_0x256c6e8) + ((int64_t)((v7_7 << 32)) >> 28)));
            nzcv = arm64_fcmp_nzcv((fv7_3 / (2.0f / fv7_1)), 0.0f); // 0x679314
            s0 = (float)(0.0f);
            s8 = (float)((fv7_3 / (2.0f / fv7_1)));
            if (s8 > s0) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x679324
                s0 = (float)(1.0f);
                if (s8 < s0) {
                    auto call_9_1 = sub_7ca638(4, d8);
                    s0 = (float)((call_9_1 + 0.0f));
                }
            }
            float fv10_1 = ((s0 * ((float)((int32_t)(((int32_t)((((int32_t)(local_18)) - ((int32_t)(local_30))))))))) + ((float)((int32_t)(((int32_t)(local_30))))));
            float fv10_2 = ((s0 * ((float)((int32_t)(((int32_t)((((int32_t)(local_1c)) - ((int32_t)(local_34))))))))) + ((float)((int32_t)(((int32_t)(local_34))))));
            float fv10_3 = ((s0 * ((float)((int32_t)(((int32_t)((((int32_t)(local_20)) - ((int32_t)(local_38))))))))) + ((float)((int32_t)(((int32_t)(local_38))))));
            float fv10_4 = ((s0 * ((float)((int32_t)(((int32_t)((((int32_t)(local_24)) - ((int32_t)(local_3c))))))))) + ((float)((int32_t)(((int32_t)(local_3c))))));
            auto call_10_5 = sub_153bc20(&local_8, ((int32_t)(fv10_1)), ((int32_t)(fv10_2)), ((int32_t)(fv10_3)), ((int32_t)(fv10_4)), fv10_4, fv10_1, fv10_2, fv10_3);
            *(__int128*)(x20) = *(__int128*)(&local_8);
            local_2c = 1;
            x0 = (int64_t)(call_10_5);
            x24 = (int64_t)(this->m_conditionFlags);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x19))) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(this->m_conditions) + 0x190)), 0.5f); // 0x679420
            s0 = (float)((((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(this->m_conditions) + 0x190)));
            s10 = (float)(0.5f);
            if (s0 < s10) {
                nzcv = arm64_fcmp_nzcv((s0 + s0), 0.0f); // 0x67942c
                s0 = (float)((s0 + s0));
                s1 = (float)(0.0f);
                if (s0 > s1) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x67943c
                    s9 = (float)(1.0f);
                    if (s0 >= s9) goto loc_6794a8;
                    auto call_17_1 = sub_7ca638(3);
                    nzcv = arm64_fcmp_nzcv((call_17_1 + 0.0f), 0.0f); // 0x679454
                    x0 = (int64_t)(call_17_1);
                    s1 = (float)(0.0f);
                    s8 = (float)((call_17_1 + 0.0f));
                    if ((x0 + s1) > s1) {
                        nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x679460
                        s9 = (float)(1.0f);
                        if (s8 >= s9) goto loc_6794a8;
                        auto call_19_1 = sub_7ca638(1, d8);
                        auto call_19_2 = sub_7ca638(8, d8, 0.5f);
                        x0 = (int64_t)(call_19_2);
                        s1 = (float)(((call_19_2 * 0.4f) + 0.0f));
                        s9 = (float)(((call_19_1 * 0.5f) + 0.5f));
                        goto loc_6794a8;
                    }
                }
                d9 = (double)(d10);
                loc_6794a8:
                this->f32_90 = (this->f32_90 * (s9 + s1));
                x24 = (int64_t)(this->m_conditionFlags);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0xd))) != 0) {
            auto call_23_1 = sub_679d7c(this);
            x0 = (int64_t)(call_23_1);
            x23 = 1;
            x24 = (int64_t)(this->m_conditionFlags);
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x29))) != 0) {
                loc_6794dc: // loop header
                auto call_24_1 = sub_679e98(this);
                x0 = (int64_t)(call_24_1);
                x23 = 1;
                x24 = (int64_t)(this->m_conditionFlags);
            }
            loc_6794ec: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x2b))) != 0) {
                auto call_26_1 = sub_67a040(this);
                x0 = (int64_t)(call_26_1);
                x24 = (int64_t)(this->m_conditionFlags);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1b))) != 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto v30_1 = ((int64_t)(int32_t)(((int32_t)(((int32_t)((((TimeMgr*)(x21))->m_curTime * 100.0f)))))) * (int64_t)(int32_t)(0x51eb851f));
                auto v30_2 = (((int32_t)(((int32_t)((((TimeMgr*)(x21))->m_curTime * 100.0f))))) - (((int32_t)((((int32_t)(((int64_t)(v30_1) >> 37))) + ((int32_t)(((uint64_t)(v30_1) >> 63)))))) * 100));
                float fv30_3 = ((float)((int32_t)(((int32_t)(((((int32_t)(v30_2)) < 50) ? ((int32_t)(v30_2)) : ((int32_t)((100 - ((int32_t)(v30_2)))))))))));
                sub_153bc20(&local_30, ((int32_t)((((fv30_3 / 50.0f) * 40.0f) + 255.0f))), ((int32_t)((((fv30_3 / 50.0f) * 255.0f) + 255.0f))), ((int32_t)(((int32_t)((((fv30_3 / 50.0f) * 40.0f) + 255.0f))))), 255, (((fv30_3 / 50.0f) * 255.0f) + 255.0f), 255.0f, (((fv30_3 / 50.0f) * 40.0f) + 255.0f), 40.0f);
                local_2c = 1;
                auto call_30_5 = sub_153bdf4(x20, &local_30, /* sret_x8= */ &local_18);
                *(__int128*)(x20) = *(__int128*)(&local_18);
                x0 = (int64_t)(call_30_5);
                x24 = (int64_t)(this->m_conditionFlags);
            }
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1c))) == 0) goto loc_679668;
            sub_153bb8c(&local_30);
            if (((int32_t)(*(uint8_t*)((char*)(this->m_conditionFlags) + 0x1d))) == 0) goto loc_679634;
            sub_153bc20(&local_18, 255, 200, 200, 255);
            goto loc_679640;
        }
        x23 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x29))) != 0) goto loc_6794dc;
        goto loc_6794ec;
        loc_679634:
        sub_153bc90(&local_18, 1);
        loc_679640:
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        auto call_37_1 = sub_dc463c((this->m_conditions + 448), &local_30, x20);
        local_2c = 1;
        x0 = (int64_t)(call_37_1);
        x24 = (int64_t)(this->m_conditionFlags);
        loc_679668:
        if (((int32_t)(*(uint8_t*)(x24))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1f))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x39))) == 0) goto loc_6796c0;
                }
            }
        }
        sub_153bc10(&local_30, 0, 300, 0x200);
        auto call_42_2 = sub_153bdf4(x20, &local_30, /* sret_x8= */ &local_18);
        *(__int128*)(x20) = *(__int128*)(&local_18);
        local_2c = 1;
        x0 = (int64_t)(call_42_2);
        x24 = (int64_t)(this->m_conditionFlags);
        loc_6796c0:
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x23))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x34))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x38))) == 0) goto loc_679710;
            }
        }
        sub_153bc10(&local_30, 251, 90, 250);
        auto call_46_2 = sub_153bdf4(x20, &local_30, /* sret_x8= */ &local_18);
        *(__int128*)(x20) = *(__int128*)(&local_18);
        local_2c = 1;
        x0 = (int64_t)(call_46_2);
        x24 = (int64_t)(this->m_conditionFlags);
        loc_679710:
        x20 = (int64_t)((this + 104));
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x2d))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x2f))) == 0) goto loc_67975c;
        }
        sub_153bc20(&local_30, 44, 2, 80, 128);
        auto call_49_2 = sub_153bdf4(x20, &local_30, /* sret_x8= */ &local_18);
        *(__int128*)(x20) = *(__int128*)(&local_18);
        x0 = (int64_t)(call_49_2);
        x23 = 1;
        x24 = (int64_t)(this->m_conditionFlags);
        loc_67975c:
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x28))) != 0) {
            sub_153bc20(&local_30, 255, 20, 147, 215);
            auto call_51_2 = sub_153bdf4(x20, &local_30, /* sret_x8= */ &local_18);
            *(__int128*)(x20) = *(__int128*)(&local_18);
            x0 = (int64_t)(call_51_2);
            x23 = 1;
        }
        *(uint8_t*)((char*)(this->ptr_50) + 0x4) = ((int32_t)(local_2c));
        *(uint8_t*)((char*)(this->ptr_50) + 0x3) = ((int32_t)x23);
        return x0;
        loc_6797dc:
        *(float*)(&local_4) = s0;
        auto call_54_1 = __cxa_guard_acquire@plt(g_data_0x256c6e0);
        s0 = (float)(*(float*)(&local_4));
        if (((int32_t)(call_54_1)) == 0) goto loc_679288;
        sub_153bc20(g_data_0x256c6b0, 243, 112, 210, 255);
        sub_153bc20((g_data_0x256c6b0 + 16), 156, 200, 221, 255);
        sub_153bc20((g_data_0x256c6b0 + 32), 184, 72, 231, 255);
        __cxa_guard_release@plt(g_data_0x256c6e0);
        s0 = (float)(*(float*)(&local_4));
        goto loc_679288;
        loc_679858:
        *(float*)(&local_4) = s0;
        auto call_56_1 = __cxa_guard_acquire@plt(g_data_0x256c700);
        s0 = (float)(*(float*)(&local_4));
        if (((int32_t)(call_56_1)) == 0) goto loc_679298;
        *(int64_t*)(g_data_0x256c6e8) = 0;
        *(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256c6e8) + 0x10) = 0;
        auto call_57_1 = operator_new@plt(48);
        *(int64_t*)(g_data_0x256c6e8) = call_57_1;
        *(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) = call_57_1;
        *(int64_t*)((char*)(g_data_0x256c6e8) + 0x10) = (call_57_1 + 48);
        sub_153bb9c(call_57_1, g_data_0x256c6b0);
        *(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) = (*(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) + 16);
        sub_153bb9c((*(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) + 16), (g_data_0x256c6b0 + 16));
        *(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) = (*(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) + 16);
        sub_153bb9c((*(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) + 16), (g_data_0x256c6b0 + 32));
        *(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) = (*(int64_t*)((char*)(g_data_0x256c6e8) + 0x8) + 16);
        __cxa_atexit@plt(g_data_0x679d64, g_data_0x256c6e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256c700);
        s0 = (float)(*(float*)(&local_4));
        goto loc_679298;
        // 0x679190..0x679958: 498 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 64 basic blocks (2 unwind)
    }

    // helper @ 0x679994 (976 bytes, 244 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_679994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d11 = 0.0, d13 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_153bc90(&local_38, 0);
        *(uint8_t*)(arg3) = 0;
        *(int32_t*)(arg1) = 0x3f800000;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xe))) != 0) {
            x9 = 42;
            x26 = 14;
            s9 = (float)(1.0f);
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xf))) != 0) {
                x9 = 84;
                x26 = 15;
                s9 = (float)(2.0f);
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) == 0) goto loc_679a54;
                x9 = 127;
                x26 = 16;
                s9 = (float)(3.0f);
            }
        }
        local_40 = (int64_t)(((int32_t)x9));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x11))) != 0) {
            loc_679a44: // loop header
            x9 = 42;
            x26 = 17;
            s0 = (float)(1.0f);
        } else {
            loc_679a64:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x12))) != 0) {
                x9 = 84;
                x26 = 18;
                s0 = (float)(2.0f);
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x13))) == 0) goto loc_679a98;
                x9 = 127;
                x26 = 19;
                s0 = (float)(3.0f);
            }
        }
        local_38 = (int64_t)(((int32_t)x9));
        s9 = (float)((s9 + s0));
        loc_679a98:
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0) {
            x8 = 42;
            x26 = 20;
            s0 = (float)(1.0f);
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
                x8 = 84;
                x26 = 21;
                s0 = (float)(2.0f);
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) == 0) goto loc_679ae8;
                x8 = 127;
                x26 = 22;
                s0 = (float)(3.0f);
            }
        }
        local_40 = (int64_t)(((int32_t)x8));
        local_38 = (int64_t)(((int32_t)x8));
        s9 = (float)((s9 + s0));
        loc_679ae8:
        nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0x679ae8
        if (s9 > 0.0f) {
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s10 = (float)(0.1f);
            s11 = (float)(((s9 + -1.0f) * 0.1f));
            s12 = (float)(1.0f);
            if (x23 == 0) {
                auto call_23_1 = operator_new@plt(104);
                memset@plt(call_23_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_23_1;
                *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_23_1);
            }
            float fv24_1 = (*(float*)((char*)(x23) + 0x24) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + (x26 << 4)));
            nzcv = arm64_fcmp_nzcv((fv24_1 / 0.6f), 0.0f); // 0x679b68
            s0 = (float)((fv24_1 / 0.6f));
            s1 = (float)(0.0f);
            s8 = (float)(0.6f);
            s11 = (float)((s11 + s12));
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, s12); // 0x679b74
                s13 = (float)(((s9 * s10) + s12));
                if (s0 < s12) {
                    auto call_26_1 = sub_7ca638(3);
                    nzcv = arm64_fcmp_nzcv((call_26_1 + 0.0f), 0.0f); // 0x679b90
                    s1 = (float)(0.0f);
                    s9 = (float)((call_26_1 + 0.0f));
                    if ((call_26_1 + s1) <= s1) goto loc_679bd8;
                    nzcv = arm64_fcmp_nzcv(s9, s12); // 0x679b98
                    if (s9 < s12) {
                        auto call_28_1 = sub_7ca638(1, d9);
                        auto call_28_2 = sub_7ca638(8, d9, (s13 - s11));
                        s1 = (float)(((call_28_2 * s10) + 0.0f));
                        s11 = (float)((s11 + ((s13 - s11) * call_28_1)));
                        goto loc_679bd8;
                    }
                }
                d11 = (double)(d13);
            }
            loc_679bd8:
            *(float*)(arg1) = (*(float*)(arg1) * (s11 + s1));
            *(uint8_t*)(arg3) = 1;
            if (((int32_t)(local_40)) >= 1) {
            } else {
            }
            sub_153bc20();
            if (((int32_t)(local_38)) >= 1) {
            } else {
            }
            sub_153bc20();
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x20 == 0) {
                auto call_37_1 = operator_new@plt(104);
                memset@plt(call_37_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_37_1;
                *(int64_t*)(call_37_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_37_1);
            }
            auto call_38_1 = sub_6b15f0(d8, 0.0f, 1.0f, *(float*)((char*)(x20) + 0x24));
            float fv38_2 = ((call_38_1 * ((float)((int32_t)(((int32_t)((((int32_t)(local_18)) - ((int32_t)(local_28))))))))) + ((float)((int32_t)(((int32_t)(local_28))))));
            float fv38_3 = ((call_38_1 * ((float)((int32_t)(((int32_t)((((int32_t)(local_1c)) - ((int32_t)(local_2c))))))))) + ((float)((int32_t)(((int32_t)(local_2c))))));
            float fv38_4 = ((call_38_1 * ((float)((int32_t)(((int32_t)((((int32_t)(local_20)) - ((int32_t)(local_30))))))))) + ((float)((int32_t)(((int32_t)(local_30))))));
            float fv38_5 = ((call_38_1 * ((float)((int32_t)(((int32_t)((((int32_t)(local_24)) - ((int32_t)(local_34))))))))) + ((float)((int32_t)(((int32_t)(local_34))))));
            auto call_38_6 = sub_153bc20(&local_8, ((int32_t)(fv38_2)), ((int32_t)(fv38_3)), ((int32_t)(fv38_4)), ((int32_t)(fv38_5)), fv38_5, fv38_2, fv38_3, fv38_4);
            *(__int128*)(arg2) = *(__int128*)(&local_8);
            x0 = (int64_t)(call_38_6);
        }
        return x0;
        loc_679a54:
        x26 = 0xffffffffffffffff;
        s9 = (float)(0.0f);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x11))) != 0) goto loc_679a44;
        goto loc_679a64;
        // 0x679994..0x679d64: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // helper @ 0x679d64 (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_679d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x679d64..0x679d7c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x679d7c (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_679d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_8 = 0;
        float fv0_1 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xd4) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xd0));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xd0));
        s8 = (float)(fv0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
            s0 = (float)(*(float*)((char*)(x22) + 0xd0));
        }
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x24) - s0), ((float)((((double)(s8)) * 0.45)))); // 0x679e0c
        d0 = (double)(((double)(s8)));
        s1 = (float)(((float)((((double)(s8)) * 0.45))));
        s2 = (float)((*(float*)((char*)(x20) + 0x24) - s0));
        if (s2 > ((float)((d0 * 0.45)))) {
            nzcv = arm64_fcmp_nzcv(s2, ((float)((d0 * 0.85)))); // 0x679e24
            if (s2 <= ((float)((d0 * 0.85)))) goto loc_679e54;
            auto call_4_1 = sub_67a2e0(arg0);
            x0 = (int64_t)(call_4_1);
            goto loc_679e68;
        }
        auto call_5_1 = sub_67a188(arg0, 1, 0.0f, s1, s2, 0.0f);
        x0 = (int64_t)(call_5_1);
        loc_679e68:
        return x0;
        loc_679e54:
        auto call_6_1 = sub_153bc90(&local_8, 1);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_6_1);
        goto loc_679e68;
        // 0x679d7c..0x679e98: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x679e98 (424 bytes, 106 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_679e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_8 = 0;
        float fv0_1 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x294) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x290));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x290));
        s8 = (float)(fv0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
            s0 = (float)(*(float*)((char*)(x22) + 0x290));
        }
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x24) - s0), ((float)((((double)(s8)) * 0.15)))); // 0x679f30
        d0 = (double)(((double)(s8)));
        s9 = (float)((*(float*)((char*)(x20) + 0x24) - s0));
        if (s9 > ((float)((d0 * 0.15)))) {
            nzcv = arm64_fcmp_nzcv(s9, ((float)((d0 * 0.55)))); // 0x679f50
            s10 = (float)(((float)((d0 * 0.55))));
            if (s9 <= s10) goto loc_679fec;
            auto call_4_1 = sub_153bc90();
            *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&local_8);
            nzcv = arm64_fcmp_nzcv(fabsf((s8 - s10)), 0.001f); // 0x679f74
            x0 = (int64_t)(call_4_1);
            s0 = (float)((s8 - s10));
            s1 = (float)(0.0f);
            if (fabsf(s0) < 0.001f) goto loc_67a000;
            nzcv = arm64_fcmp_nzcv(((s9 - s10) / s0), 0.0f); // 0x679f88
            s0 = (float)(((s9 - s10) / s0));
            if (s0 <= 0.0f) goto loc_679ffc;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x679f94
            s8 = (float)(1.0f);
            if (s0 >= s8) goto loc_67a000;
            auto call_7_1 = sub_7ca638(1);
            nzcv = arm64_fcmp_nzcv((call_7_1 + 0.0f), 0.0f); // 0x679fac
            x0 = (int64_t)(call_7_1);
            s0 = (float)((call_7_1 + 0.0f));
            d1 = (double)(d8);
            if ((x0 + 0.0f) <= 0.0f) goto loc_67a000;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x679fbc
            s1 = (float)(0.0f);
            s8 = (float)(1.0f);
            if (s0 >= s8) goto loc_67a000;
            auto call_9_1 = sub_7ca638(3);
            x0 = (int64_t)(call_9_1);
            s1 = (float)(((s8 - call_9_1) + 0.0f));
            goto loc_67a000;
        }
        auto call_10_1 = sub_67a2e0(arg0);
        x0 = (int64_t)(call_10_1);
        loc_67a00c:
        return x0;
        loc_679fec:
        auto call_11_1 = sub_153bc90();
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_11_1);
        goto loc_67a00c;
        loc_679ffc:
        s1 = (float)(1.0f);
        loc_67a000:
        *(float*)((char*)(arg0) + 0x90) = (s1 * *(float*)((char*)(arg0) + 0x90));
        goto loc_67a00c;
        // 0x679e98..0x67a040: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x67a040 (328 bytes, 82 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67a040(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2bc));
        s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2b0));
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x2b4));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_153bc90(&local_8, 1);
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0x67a0d8
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_2_1);
        s0 = (float)((s10 - s9));
        s11 = (float)(*(float*)((char*)(x20) + 0x24));
        if (fabsf(s0) < 0.001f) {
            loc_67a0e4: // loop header
            d9 = (double)(d8);
        } else {
            nzcv = arm64_fcmp_nzcv(((s11 - s9) / s0), 0.0f); // 0x67a0f8
            bool cond_4 = (((s11 - s9) / s0) <= 0.0f);
            s0 = (float)(((s11 - s9) / s0));
            s9 = (float)(1.0f);
            if (!cond_4) {
                nzcv = arm64_fcmp_nzcv(s0, s9); // 0x67a100
                if (s0 >= s9) goto loc_67a0e4;
                auto call_6_1 = sub_7ca638(1);
                nzcv = arm64_fcmp_nzcv((call_6_1 + 0.0f), 0.0f); // 0x67a118
                x0 = (int64_t)(call_6_1);
                s0 = (float)((call_6_1 + 0.0f));
                if ((x0 + 0.0f) > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x67a124
                    s9 = (float)(1.0f);
                    if (s0 >= s9) goto loc_67a0e4;
                    auto call_8_1 = sub_7ca638(3);
                    x0 = (int64_t)(call_8_1);
                    s9 = (float)((((s8 + -1.0f) * call_8_1) + s9));
                }
            }
        }
        *(float*)((char*)(arg0) + 0x90) = (*(float*)((char*)(arg0) + 0x90) * (s9 + 0.0f));
        return x0;
        // 0x67a040..0x67a188: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x67a188 (344 bytes, 86 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67a188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_153bc90(&local_8, 1);
        nzcv = arm64_fcmp_nzcv(fabsf((farg1 - farg0)), 0.001f); // 0x67a1f0
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        s0 = (float)((farg1 - farg0));
        d10 = (double)(farg4);
        d11 = (double)(farg2);
        if (fabsf(s0) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((s11 - farg0) / s0), 0.0f); // 0x67a208
            s0 = (float)(((s11 - farg0) / s0));
            d10 = (double)(farg3);
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x67a218
                d10 = (double)(farg4);
                s11 = (float)(1.0f);
                if (s0 < s11) {
                    auto call_3_1 = sub_7ca638(1);
                    nzcv = arm64_fcmp_nzcv((call_3_1 + 0.0f), 0.0f); // 0x67a234
                    x0 = (int64_t)(call_3_1);
                    s0 = (float)((call_3_1 + 0.0f));
                    d10 = (double)(farg3);
                    if ((x0 + 0.0f) > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, s11); // 0x67a240
                        d10 = (double)(farg4);
                        if (s0 < s11) {
                            auto call_5_1 = sub_7ca638(3);
                            x0 = (int64_t)(call_5_1);
                            s10 = (float)((((farg4 - farg3) * call_5_1) + farg3));
                        }
                    }
                }
            }
        }
        s0 = (float)(0.0f);
        if ((((int32_t)x20) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x67a268
            if (s10 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s10, 1.0f); // 0x67a274
                if (s10 < 1.0f) {
                    auto call_9_1 = sub_7ca638(8, d10);
                    x0 = (int64_t)(call_9_1);
                    s0 = (float)((((farg4 - farg3) * call_9_1) + farg3));
                    goto loc_67a29c;
                }
            }
            d0 = (double)(farg3);
        }
        loc_67a29c:
        *(float*)((char*)(arg0) + 0x90) = (*(float*)((char*)(arg0) + 0x90) * (s10 + s0));
        return x0;
        // 0x67a188..0x67a2e0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x67a2e0 (252 bytes, 63 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67a2e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = fmodf@plt(((TimeMgr*)(x20))->m_curTime, 0.1f);
        nzcv = arm64_fcmp_nzcv(((float)((((double)(call_2_1)) / 0.1))), 0.0f); // 0x67a364
        s0 = (float)(((float)((((double)(call_2_1)) / 0.1))));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x67a370
            if (s0 < 1.0f) {
                sub_7ca638(8);
            }
        }
        auto call_5_1 = sub_153bc20(&local_8, 255, 255, 255);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x67a2e0..0x67a3dc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x6b15f0 (80 bytes, 20 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b15f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sinf@plt(((farg3 / farg0) * 6.2831855f), 6.2831855f);
        return call_0_1;
        // 0x6b15f0..0x6b1640: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x807ad8 (224 bytes, 56 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_807ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(7, 1);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_unsigned_char;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x807ad8..0x807bb8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x807f14 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_807f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_EntityCondition;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x807f14..0x807fe8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x88f17c (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88f17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25725e0))) & 1) == 0) ? (g_data_0x25725e0 + 4) : *(int64_t*)((char*)(g_data_0x25725e0) + 0x10));
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, v2_1);
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        sub_88f2d4(x20, 10, &local_8, /* sret_x8= */ sret_x8);
        auto call_2_9 = sub_14d8788();
        auto call_2_10 = sub_14d89ec(call_2_9, local_8);
        x0 = (int64_t)(call_2_10);
        return x0;
        // 0x88f17c..0x88f2d4: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x88f2d4 (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88f2d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x88f2d4..0x88f3ec: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x88f3ec (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88f3ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((arg1) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            s0 = (float)(1.25f);
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x7))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3b))) == 0) {
                    s0 = (float)(1.5f);
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xe))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) == 0) {
                                s0 = (float)(2.0f);
                                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x9))) == 0) {
                                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xf))) == 0) {
                                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) == 0) {
                                            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xa))) == 0) {
                                                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) goto loc_88f45c;
                                                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) == 0) goto loc_88f48c;
                                            }
                                            loc_88f45c:
                                            s0 = (float)(2.5f);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x24))) != 0) {
                loc_88f468: // loop header
                s0 = (float)(0.8f);
                if (((int32_t)(*(uint8_t*)(x8))) != 0) goto loc_88f4e8;
                loc_88f478: // loop header
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x20))) != 0) goto loc_88f4e8;
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x23))) != 0) goto loc_88f4e8;
                goto loc_88f4ec;
            }
            loc_88f498:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x25))) != 0) {
                s0 = (float)(0.67f);
                if (((int32_t)(*(uint8_t*)(x8))) != 0) goto loc_88f4e8;
                goto loc_88f478;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x26))) != 0) {
                s0 = (float)(0.5f);
                if (((int32_t)(*(uint8_t*)(x8))) != 0) goto loc_88f4e8;
                goto loc_88f478;
            }
            s0 = (float)(((((int32_t)(*(uint8_t*)((char*)(x8) + 0x27))) == 0) ? s0 : 0.4f)); // 0x88f4dc
            if (((int32_t)(*(uint8_t*)(x8))) == 0) goto loc_88f478;
            loc_88f4e8:
            s0 = (float)(0.5f);
            loc_88f4ec:
            float prev_s0_27_1 = s0;
            s0 = (float)(((((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) == 0) ? s0 : (s0 + s0))); // 0x88f4f8
        }
        return x0;
        loc_88f48c:
        s0 = (float)(1.0f);
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x24))) != 0) goto loc_88f468;
        goto loc_88f498;
        // 0x88f3ec..0x88f500: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x88f500 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_88f500(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        sub_88f17c(this, /* sret_x8= */ &local_8);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                s8 = (float)(0.0f);
                if ((((int32_t)x20) & 1) != 0) goto loc_88f600;
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_8, /* sret_x8= */ &local_10);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x20 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_88f634;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_88f634;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_9_1);
                goto loc_88f638;
            }
        }
        auto call_10_1 = sub_88f3ec(this, (((int32_t)x20) & 1));
        d8 = (double)(call_10_1);
        loc_88f600: // loop header
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return d8;
        loc_88f634:
        x20 = 0;
        loc_88f638:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        s0 = (float)(1.0f);
        if (x8 == x9) {
        } else {
            loc_88f660:
            x10 = (int64_t)(*(int64_t*)(x8));
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x10 == x11) goto loc_88f654;
            x12 = (int64_t)(this->m_conditionFlags);
            do {
                s0 = (float)(((((int32_t)(*(uint8_t*)((char*)(x12) + *(int32_t*)(x10)))) != 0) ? *(float*)((char*)(x10) + 0x4) : s0)); // 0x88f680
                if (((int32_t)(*(uint8_t*)((char*)(x12) + *(int32_t*)(x10)))) != 0) goto loc_88f654;
                x10 = (int64_t)((x10 + 8));
            } while (x10 != x11);
            goto loc_88f654;
        }
        do {
            s8 = (float)(((((int32_t)(*(uint8_t*)((char*)(this->m_conditionFlags) + 0x6))) == 0) ? s0 : (s0 + s0))); // 0x88f6ac
            x8 = (int64_t)(this->m_conditionFlags);
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x34))) != 0) {
                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(this->m_conditions) + 0x34c)); // 0x88f6bc
                float prev_s8_23_1 = s8;
                s8 = (float)(((s8 > *(float*)((char*)(this->m_conditions) + 0x34c)) ? *(float*)((char*)(this->m_conditions) + 0x34c) : s8)); // 0x88f6c0
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3f))) == 0) goto loc_88f600;
            s8 = (float)((s8 - (s8 * *(float*)((char*)(this->m_conditions) + 0x3fc))));
            goto loc_88f600;
            loc_88f654: // loop header
            x8 = (int64_t)((x8 + 24));
        } while (x8 == x9);
        goto loc_88f660;
        // 0x88f500..0x88f718: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0xc370f4 (4152 bytes, 1038 instructions, role=register, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto ZombieConditionTracker_registerClass_0xc370f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_17 = 0, local_18 = 0, local_1f = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "EntityCondition";
                x0->vfunc_5(&sso_28, &EntityCondition_buildSymbols_0xc38134, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_28 = "ZombieConditionTracker";
                x0->vfunc_5(&sso_28, &ZombieConditionTracker_buildSymbols_0xc38364, 152, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                local_28 = 12;
                local_30 = 0;
                local_38 = 0;
                x0->vfunc_5(&local_28, &Zombie_buildSymbols_0xc38558, 1096, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_13_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
            *(int64_t*)(call_13_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((call_13_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x20) = (call_13_1 + 0x28);
            x19 = (int64_t)(call_13_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2582170) == 0) {
            auto call_15_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x170) = call_15_1;
            auto call_15_2 = BoardEntity_getRtClass_0x624138();
            call_15_1->vfunc_8("Zombie", call_15_2, &Zombie_construct_0xc370b4);
            ZombieConditionTracker_registerClass_0xc370f4();
        }
        auto call_16_1 = sub_ac745c(x19);
        local_10 = 0;
        local_18 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f60) /* rodata 0x1ba7f60: i32x4={960, 0, 1, 0} */;
        local_10 = 14;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f70) /* rodata 0x1ba7f70: i32x4={968, 0, 1, 0} */;
        local_11 = 0x656c64495f535a;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f20) /* rodata 0x1ba7f20: i32x4={976, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 7, /* sret_x8= */ &local_28);
        sub_ac7638(call_16_1, 0, &local_28);
        x19 = (int64_t)(call_16_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 14;
        local_11 = 0x6b6c61575f535a;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f30) /* rodata 0x1ba7f30: i32x4={984, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7f40) /* rodata 0x1ba7f40: i32x4={992, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbef60) /* rodata 0x1bbef60: i32x4={1000, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 7);
        sub_ac7638(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_15 = 29793;
        local_10 = 12;
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbef70) /* rodata 0x1bbef70: i32x4={1008, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbef80) /* rodata 0x1bbef80: i32x4={1016, 0, 1, 0} */;
        local_11 = (int64_t)(((int32_t)(0x455f535a /* 3573.2095f */)));
        local_18 = 0;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_17 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbb670) /* rodata 0x1bbb670: i32x4={1024, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 6, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 2, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbef90) /* rodata 0x1bbef90: i32x4={1032, 0, 1, 0} */;
        local_28 = 3;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbefa0) /* rodata 0x1bbefa0: i32x4={1040, 0, 1, 0} */;
        std::string sso_10 = "ZS_BleedingOut";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_1f = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bbefb0) /* rodata 0x1bbefb0: i32x4={1048, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_ac7638(x19, 3, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_15 = 25961;
        local_10 = 12;
        local_28 = 4;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbefc0) /* rodata 0x1bbefc0: i32x4={1056, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bbefd0) /* rodata 0x1bbefd0: i32x4={1064, 0, 1, 0} */;
        local_11 = (int64_t)(((int32_t)(0x445f535a /* 893.30237f */)));
        local_18 = 0;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_17 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be0fb0) /* rodata 0x1be0fb0: i32x4={1072, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 6, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 4, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be0fc0) /* rodata 0x1be0fc0: i32x4={1080, 0, 1, 0} */;
        local_28 = 5;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be0fd0) /* rodata 0x1be0fd0: i32x4={1088, 0, 1, 0} */;
        sso_10 = "ZS_Electrocute";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_1f = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be0fe0) /* rodata 0x1be0fe0: i32x4={1096, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_ac7638(x19, 5, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_15 = 26739;
        local_10 = 12;
        local_28 = 6;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be0ff0) /* rodata 0x1be0ff0: i32x4={1104, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1000) /* rodata 0x1be1000: i32x4={1112, 0, 1, 0} */;
        local_11 = (int64_t)(((int32_t)(0x415f535a /* 13.9578495f */)));
        local_18 = 0;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_17 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1010) /* rodata 0x1be1010: i32x4={1120, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 6, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 6, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 7;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1020) /* rodata 0x1be1020: i32x4={1128, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1030) /* rodata 0x1be1030: i32x4={1136, 0, 1, 0} */;
        sso_10 = "ZS_MowedDown";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1040) /* rodata 0x1be1040: i32x4={1144, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(x19, 7, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_28 = 8;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1050) /* rodata 0x1be1050: i32x4={1152, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1060) /* rodata 0x1be1060: i32x4={1160, 0, 1, 0} */;
        sso_10 = "ZS_FlickedOff";
        local_10 = 26;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1070) /* rodata 0x1be1070: i32x4={1168, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 13);
        sub_ac7638(x19, 8, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_RiseFromGround";
        local_10 = 34;
        local_28 = 9;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1080) /* rodata 0x1be1080: i32x4={1248, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1090) /* rodata 0x1be1090: i32x4={1256, 0, 1, 0} */;
        local_21 = 100;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be10a0) /* rodata 0x1be10a0: i32x4={1264, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 17, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 9, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_RiseFromStorm";
        local_28 = 10;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be10b0) /* rodata 0x1be10b0: i32x4={1272, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be10c0) /* rodata 0x1be10c0: i32x4={1280, 0, 1, 0} */;
        local_10 = 32;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_21 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be10d0) /* rodata 0x1be10d0: i32x4={1288, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16);
        sub_ac7638(x19, 10, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_StormEntrance";
        local_28 = 11;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be10e0) /* rodata 0x1be10e0: i32x4={1296, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be10f0) /* rodata 0x1be10f0: i32x4={1304, 0, 1, 0} */;
        local_10 = 32;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_21 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1100) /* rodata 0x1be1100: i32x4={1312, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16);
        sub_ac7638(x19, 11, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1110) /* rodata 0x1be1110: i32x4={1320, 0, 1, 0} */;
        local_28 = 12;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1120) /* rodata 0x1be1120: i32x4={1328, 0, 1, 0} */;
        sso_10 = "ZS_RiseFromPod";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_1f = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1130) /* rodata 0x1be1130: i32x4={1336, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_ac7638(x19, 12, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_28 = 13;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1140) /* rodata 0x1be1140: i32x4={1176, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1150) /* rodata 0x1be1150: i32x4={1184, 0, 1, 0} */;
        sso_10 = "ZS_Winning";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1160) /* rodata 0x1be1160: i32x4={1192, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        sub_ac7638(x19, 13, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_28 = 14;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be1170) /* rodata 0x1be1170: i32x4={1200, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be1180) /* rodata 0x1be1180: i32x4={1208, 0, 1, 0} */;
        sso_10 = "ZS_Plantify";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be1190) /* rodata 0x1be1190: i32x4={1216, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
        sub_ac7638(x19, 14, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_28 = 15;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be11a0) /* rodata 0x1be11a0: i32x4={1224, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be11b0) /* rodata 0x1be11b0: i32x4={1232, 0, 1, 0} */;
        sso_10 = "ZS_Grabbed";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1be11c0) /* rodata 0x1be11c0: i32x4={1240, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10, /* sret_x8= */ &sso_10);
        auto call_76_2 = sub_ac7638(x19, 15, &local_28);
        x0 = (int64_t)(call_76_2);
        if (((local_c0) & 1) != 0) {
            auto call_77_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_77_1);
        }
        return x0;
        // 0xc370f4..0xc3812c: 1038 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 61 stack-frame save/restore/adjust; 123 basic blocks (32 unwind)
    }

    // helper @ 0xc38134 (560 bytes, 140 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto EntityCondition_buildSymbols_0xc38134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "m_startTime";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "m_endTime";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "m_eventTime";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "m_additionalDataValue";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0xc38134..0xc38364: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xc38364 (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto ZombieConditionTracker_buildSymbols_0xc38364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "m_conditionFlags";
        local_0 = 0;
        local_8 = 0;
        local_0 = 40;
        local_20 = 32;
        std::string sso_0 = "std::vector<uint8_t>";
        auto call_0_1 = sub_807ad8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 8, call_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_conditions";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("std::vector<EntityCondition>") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<EntityCondition>");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto call_4_2 = sub_807f14(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &sso_20, 32, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xc38364..0xc38558: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xc5917c (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5917c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc5917c..0xc59198: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc59198 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc59198..0xc591b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdc463c (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc463c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        sub_153bc90(&local_28, 1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)(arg0));
        s9 = (float)((*(float*)((char*)(arg0) + 0x4) - *(float*)(arg0)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf(s9), 0.001f); // 0xdc46c0
        s1 = (float)(0.0f);
        if (fabsf(s9) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s9), 0.0f); // 0xdc46d8
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s9));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xdc46e4
                s8 = (float)(1.0f);
                if (s0 >= s8) goto loc_dc4700;
                auto call_5_1 = sub_7ca638(3);
                s1 = (float)((s8 - call_5_1));
                goto loc_dc4700;
            }
            s1 = (float)(1.0f);
        }
        loc_dc4700:
        s0 = (float)(simd_scvtf(*(float*)(&local_28))); // 0xdc4710
        s2 = (float)(simd_scvtf(*(float*)(&local_2c))); // 0xdc4714
        s3 = (float)(simd_scvtf(*(float*)(&local_30))); // 0xdc4718
        sub_153bc10(&local_8, ((int32_t)(((s1 * s0) + 255.0f))), ((int32_t)(((s1 * s2) + 255.0f))), ((int32_t)(((s1 * s3) + 255.0f))), ((s1 * s0) + 255.0f), ((s1 * s3) + 255.0f), ((s1 * s2) + 255.0f), s3);
        auto call_7_2 = sub_153bdf4(arg2, &local_8, /* sret_x8= */ &local_18);
        *(__int128*)(arg2) = *(__int128*)(&local_18);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0xdc463c..0xdc478c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153bdf4 (132 bytes, 33 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_3 = (((int32_t)(((uint64_t)(v0_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0)))))));
        auto v0_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_5 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_6 = (((int32_t)(((uint64_t)(v0_2) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        auto v0_7 = (((int32_t)(((uint64_t)(v0_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))));
        auto v0_8 = (((int32_t)(((uint64_t)(v0_5) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 7))) + ((uint32_t)(((int32_t)(v0_3))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 7))) + ((uint32_t)(((int32_t)(v0_6))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 7))) + ((uint32_t)(((int32_t)(v0_7))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_8))) >> 7))) + ((uint32_t)(((int32_t)(v0_8))) >> 31))));
        return;
        // 0x153bdf4..0x153be78: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x2384760) ---
    //   [0] 0x67a4f0  inherited, implemented by 22EntityConditionTrackerI6Zombie16ZombieConditionsE; introduced by 22EntityConditionTrackerI6Zombie16ZombieConditionsE
    //   [1] 0x67a480  own implementation (rendered above); introduced by 22EntityConditionTrackerI6Zombie16ZombieConditionsE; deleting destructor (calls operator delete)
    //   [2] 0x67a4e8  own implementation (rendered above); introduced by 22EntityConditionTrackerI6Zombie16ZombieConditionsE
    //   [3] 0x677b40  own implementation (rendered above); introduced by 22EntityConditionTrackerI6Zombie16ZombieConditionsE
};
