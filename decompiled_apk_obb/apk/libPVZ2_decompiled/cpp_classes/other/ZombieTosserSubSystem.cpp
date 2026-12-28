// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieTosserSubSystem | VTable: 0x2387d30 (15 virtual slots) | type_info 0x2387db0 | sizeof: 0x58 (88 bytes)
// C++ name: ZombieTosserSubSystem
// Inheritance (RTTI primary bases): ZombieTosserSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieTosserSubSystem : public GameSubSystem {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_tossedZombies; // +0x10 (ZombieTosserSubSystem :: std::vector<TossedZombie>, default=[])
    int64_t m_tossedZombies_end; // +0x18 (ZombieTosserSubSystem::m_tossedZombies.__end_ :: int64_t)
    int64_t m_newTossedZombies; // +0x28 (ZombieTosserSubSystem :: std::vector<TossedZombie>, default=[])
    int64_t m_newTossedZombies_end; // +0x30 (ZombieTosserSubSystem::m_newTossedZombies.__end_ :: int64_t)
    int64_t m_deadZombies; // +0x40 (ZombieTosserSubSystem :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_deadZombies_end; // +0x48 (ZombieTosserSubSystem::m_deadZombies.__end_ :: int64_t)

    // vtable[0] @ 0x69e68c (104 bytes, 26 instructions)
    // strings: ["ZombieTosserSubSystem"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cec8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieTosserSubSystem", call_1_2, &ZombieTosserSubSystem_construct_0x69e6f4);
            ZombieTosserSubSystem_registerClass_0x69e754();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec8));
        }
        return x0;
        // 0x69e68c..0x69e6f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x69e890 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x69e890..0x69e898: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6a0cc8 (292 bytes, 73 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieTosserSubSystem;
        x21 = (int64_t)(this->m_deadZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_deadZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_deadZombies);
                goto loc_6a0d20;
            }
            x0 = (int64_t)(x21);
            loc_6a0d20:
            this->m_deadZombies_end = x21;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_newTossedZombies);
        if (x20 != 0) {
            x21 = (int64_t)(this->m_newTossedZombies_end);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 168));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x58))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x48));
                    }
                    RtWeakPtr_Reset_0x14d9154((x21 - 96));
                    RtWeakPtr_Reset_0x14d9154((x21 - 104));
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->m_newTossedZombies);
                goto loc_6a0d78;
            }
            x0 = (int64_t)(x20);
            loc_6a0d78:
            this->m_newTossedZombies_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_tossedZombies);
        if (x20 != 0) {
            x21 = (int64_t)(this->m_tossedZombies_end);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 168));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x58))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x48));
                    }
                    RtWeakPtr_Reset_0x14d9154((x21 - 96));
                    RtWeakPtr_Reset_0x14d9154((x21 - 104));
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->m_tossedZombies);
                goto loc_6a0dd0;
            }
            x0 = (int64_t)(x20);
            loc_6a0dd0:
            this->m_tossedZombies_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6a0cc8..0x6a0dec: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6a0dec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieTosserSubSystem_vfunc_2_0x6a0cc8(this);
        return operator_delete@plt(this);
        // 0x6a0dec..0x6a0e10: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x69f2e8 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x69f384);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x69f2e8..0x69f384: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6a0230 (1424 bytes, 356 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)(&local_10) = ((TimeMgr*)(x20))->m_deltaTime;
        x21 = (int64_t)(this->m_deadZombies_end);
        x26 = (int64_t)(this->m_deadZombies);
        if (x21 != x26) {
            x20 = (int64_t)(this->m_tossedZombies_end);
            x22 = 0;
            x23 = 168;
            x25 = 0xcf3cf3cf3cf3cf3d;
            do {
                x8 = (int64_t)(this->m_tossedZombies);
                if (x20 != x8) {
                    auto call_5_1 = sub_5ab660((x8 + 64), (x26 + (x22 << 3)));
                    x21 = 0;
                    if (((call_5_1) & 1) == 0) {
                        x26 = 232;
                        do {
                            x8 = (int64_t)(this->m_tossedZombies);
                            x20 = (int64_t)(this->m_tossedZombies_end);
                            x21 = (int64_t)((x21 + 1));
                            if ((uint64_t)((((int64_t)((x8_end - x8)) >> 3) * x25)) <= (uint64_t)(x21)) goto loc_6a03a0;
                            auto call_8_1 = sub_5ab660((x8 + x26), (this->m_deadZombies + (x22 << 3)));
                            x26 = (int64_t)((x26 + 168));
                        } while (((call_8_1) & 1) == 0);
                    }
                    x20 = (int64_t)((this->m_tossedZombies + (x21 * x23)));
                    x26 = (int64_t)(((this->m_tossedZombies + (x21 * x23)) + 168));
                    x27 = (int64_t)(this->m_tossedZombies_end);
                    if ((x20 + 168) != x27) {
                        do {
                            sub_6a1830(x20, (x20 + 168));
                            bool cond_10 = ((x20 + 336) != x27);
                            int64_t prev_x20_10 = x20;
                            x20 = (int64_t)((x20 + 168));
                            x21 = (int64_t)((prev_x20_10 + 168));
                        } while (cond_10);
                        x20 = (int64_t)(x21);
                        x26 = (int64_t)(this->m_tossedZombies_end);
                        if (x26 == x20) goto loc_6a039c;
                    }
                    do {
                        x21 = (int64_t)((x26 - 168));
                        if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x58))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x26) - 0x48));
                        }
                        RtWeakPtr_Reset_0x14d9154((x26 - 96));
                        RtWeakPtr_Reset_0x14d9154((x26 - 104));
                        x26 = (int64_t)(x21);
                    } while (x20 != x26);
                    loc_6a039c:
                    this->m_tossedZombies_end = x20;
                }
                loc_6a03a0:
                x21 = (int64_t)(this->m_deadZombies_end);
                x22 = (int64_t)((x22 + 1));
                x26 = (int64_t)(this->m_deadZombies);
            } while ((uint64_t)(((int64_t)((x21 - x26)) >> 3)) > (uint64_t)(x22));
        }
        loc_6a03c8:
        if (x26 != x21) goto loc_6a03bc;
        this->m_deadZombies_end = x26;
        auto call_20_1 = sub_6a07c0(&this->m_tossedZombies, this->m_tossedZombies_end, this->m_newTossedZombies, this->m_newTossedZombies_end);
        x0 = (int64_t)(call_20_1);
        x20 = (int64_t)(&this->m_tossedZombies);
        x21 = (int64_t)(this->m_newTossedZombies);
        x22 = (int64_t)(this->m_newTossedZombies_end);
        if (x21_end != x21) {
            do {
                x23 = (int64_t)((x22 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x48));
                }
                RtWeakPtr_Reset_0x14d9154((x22 - 96));
                auto call_23_2 = RtWeakPtr_Reset_0x14d9154((x22 - 104));
                x0 = (int64_t)(call_23_2);
                x22 = (int64_t)(x23);
            } while (x21 != x22);
        }
        this->m_newTossedZombies_end = x21;
        x8 = (int64_t)((((int64_t)((this->m_tossedZombies_end - this->m_tossedZombies)) >> 3) * 0xcf3cf3cf3cf3cf3d));
        x28 = (int64_t)(this->m_tossedZombies);
        if (((int32_t)(x8)) >= 1) {
            double fv25_1 = simd_pack_f32x2(((*(__int128*)(&local_10) * *(__int128*)(&local_10)) * 0.5f), ((*(__int128*)(&local_10) * *(__int128*)(&local_10)) * 0.5f));
            *(__int128*)(&local_0) = ((*(__int128*)(&local_10) * *(__int128*)(&local_10)) * 0.5f);
            x25 = 168;
            x26 = (int64_t)(((int32_t)(x8)));
            d8 = (double)(simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_10)));
            d9 = (double)(fv25_1);
            loc_6a0480:
            x27 = (int64_t)((x26 - 1));
            x21 = (int64_t)RtWeakPtr_Resolve(((x28 + ((x26 - 1) * x25)) + 64));
            if (x21 != 0) {
                float fv32_1 = ((*(__int128*)(&local_10) * *(float*)((((x28 + (x27 * x25)) + 0x18) + 0x14))) + *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x8));
                float vl32_2_y = (simd_lane_f32(d8, 1) * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x10));
                float vl32_3_x = ((s8 * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0xc)) + *(float*)(((x28 + (x27 * x25)) + 0x18)));
                float vl32_4_y = (simd_lane_f32(d9, 1) * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x1c));
                float vl32_5_y = (simd_lane_f32(d8, 1) * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x1c));
                float vl32_6_x = (vl32_3_x + (s9 * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x18)));
                float vl32_7_y = ((vl32_2_y + *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x4)) + vl32_4_y);
                float vl32_8_x = (*(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0xc) + (s8 * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x18)));
                float fv32_9 = (*(float*)((((x28 + (x27 * x25)) + 0x18) + 0x14)) + (*(__int128*)(&local_10) * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x20)));
                *(float*)(((x28 + (x27 * x25)) + 0x18)) = vl32_6_x;
                *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x4) = vl32_7_y;
                *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0xc) = vl32_8_x;
                *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x10) = (*(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x10) + vl32_5_y);
                *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x8) = (fv32_1 + (*(__int128*)(&local_0) * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x20)));
                *(float*)((((x28 + (x27 * x25)) + 0x18) + 0x14)) = fv32_9;
                x21->vfunc_13(((x28 + (x27 * x25)) + 0x18), simd_pack_f32x2(vl32_6_x, vl32_7_y), simd_pack_f32x2(vl32_8_x, (*(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x10) + vl32_5_y)), fv32_9, (fv32_1 + (*(__int128*)(&local_0) * *(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x20))));
                auto call_32_11 = sub_10b03c4(x21, ((x28 + (x27 * x25)) + 0x18));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x8), call_32_11); // 0x6a056c
                x0 = (int64_t)(call_32_11);
                x23 = (int64_t)((((x28 + (x27 * x25)) + 0x18) + 0x14));
                s0 = (float)(call_32_11);
                if (*(float*)((char*)(((x28 + (x27 * x25)) + 0x18)) + 0x8) >= x0) goto loc_6a0760;
                nzcv = arm64_fcmp_nzcv(*(float*)(x23), 0.0f); // 0x6a0578
                if (*(float*)(x23) >= 0.0f) goto loc_6a0760;
                *(float*)((char*)((x28 + (x27 * x25))) + 0x14) = s0;
                x21->vfunc_13(((x28 + (x27 * x25)) + 12));
                sub_c420d0(x21, 2);
                sub_c420d0(x21, 11);
                sub_c4c770(x21, *(uint8_t*)((char*)((x28 + (x27 * x25))) + 0xa1));
                sub_c4bbb4(x21, 0);
                auto call_34_6 = sub_14d9170(((x28 + (x27 * x25)) + 72));
                x22 = (int64_t)(((x28 + (x27 * x25)) + 72));
                if (call_34_6 == 0) goto loc_6a06cc;
                auto call_35_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_35_1, x22, /* sret_x8= */ &local_20);
                auto call_35_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_35_1);
                if (((call_35_3) & 1) != 0) goto loc_6a06a0;
                auto call_36_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_36_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_36_1)));
                x0 = (int64_t)(call_36_2);
                if (x0 == 0) goto loc_6a06a0;
                auto call_37_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_37_1);
                goto loc_6a06a4;
            }
            x21 = (int64_t)((this->m_tossedZombies + (x27 * x25)));
            x23 = (int64_t)(((this->m_tossedZombies + (x27 * x25)) + 168));
            x28 = (int64_t)(this->m_tossedZombies_end);
            if ((x21 + 168) != x28) {
                do {
                    auto call_39_1 = sub_6a1830(x21, (x21 + 168));
                    bool cond_39 = ((x21 + 336) != x28);
                    x0 = (int64_t)(call_39_1);
                    int64_t prev_x21_39 = x21;
                    x21 = (int64_t)((x21 + 168));
                    x22 = (int64_t)((prev_x21_39 + 168));
                } while (cond_39);
                x21 = (int64_t)(x22);
                x23 = (int64_t)(this->m_tossedZombies_end);
                if (x23 == x21) goto loc_6a075c;
            }
            do {
                x22 = (int64_t)((x23 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x23) - 0x48));
                }
                RtWeakPtr_Reset_0x14d9154((x23 - 96));
                auto call_43_2 = RtWeakPtr_Reset_0x14d9154((x23 - 104));
                x0 = (int64_t)(call_43_2);
                x23 = (int64_t)(x22);
            } while (x21 != x23);
            loc_6a075c:
            this->m_tossedZombies_end = x21;
            loc_6a0760:
            if (x26 >= 2) goto loc_6a0478;
        }
        return x0;
        loc_6a03bc: // loop header
        RtWeakPtr_Reset_0x14d9154((x21 - 8));
        x21 = (int64_t)((x21 - 8));
        goto loc_6a03c8;
        loc_6a0478: // loop header
        x26 = (int64_t)(x27);
        x28 = (int64_t)(*(int64_t*)(x20));
        goto loc_6a0480;
        loc_6a06a0:
        x23 = 0;
        loc_6a06a4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x23 != 0) {
            sub_6a1a94(x22);
            ((RtObject*)(((x28 + (x27 * x25)) + 104)))->vfunc_18(x21);
        }
        loc_6a06cc:
        auto call_48_1 = sub_c4c8f8(x21);
        if (((call_48_1) & 1) != 0) {
            sub_c4c8dc(x21, 0);
        }
        x21 = (int64_t)((this->m_tossedZombies + (x27 * x25)));
        x23 = (int64_t)(((this->m_tossedZombies + (x27 * x25)) + 168));
        x28 = (int64_t)(this->m_tossedZombies_end);
        if ((x21 + 168) != x28) {
            do {
                auto call_51_1 = sub_6a1830(x21, (x21 + 168));
                bool cond_51 = ((x21 + 336) != x28);
                x0 = (int64_t)(call_51_1);
                int64_t prev_x21_51 = x21;
                x21 = (int64_t)((x21 + 168));
                x22 = (int64_t)((prev_x21_51 + 168));
            } while (cond_51);
            x21 = (int64_t)(x22);
            x23 = (int64_t)(this->m_tossedZombies_end);
            if (x23 == x21) goto loc_6a075c;
        }
        loc_6a072c: // loop header
        x22 = (int64_t)((x23 - 168));
        if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x58))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x23) - 0x48));
        }
        RtWeakPtr_Reset_0x14d9154((x23 - 96));
        auto call_55_2 = RtWeakPtr_Reset_0x14d9154((x23 - 104));
        x0 = (int64_t)(call_55_2);
        x23 = (int64_t)(x22);
        if (x21 != x23) goto loc_6a072c;
        goto loc_6a075c;
        // 0x6a0230..0x6a07c0: 356 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 17 stack-frame save/restore/adjust; 64 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69e624 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieTosserSubSystem_getRtClass_0x69e624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cec8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieTosserSubSystem", call_1_2, &ZombieTosserSubSystem_construct_0x69e6f4);
            ZombieTosserSubSystem_registerClass_0x69e754();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec8));
        }
        return x0;
        // 0x69e624..0x69e68c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69e6f4 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieTosserSubSystem_construct_0x69e6f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieTosserSubSystem;
        memset@plt((call_0_1 + 0x10), 0, 72);
        return call_0_1;
        // 0x69e6f4..0x69e754: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x69e754 (316 bytes, 79 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieTosserSubSystem_registerClass_0x69e754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TossedZombie";
                x0->vfunc_5(sp, &TossedZombie_buildSymbols_0x69e898, 168, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieTosserSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, &ZombieTosserSubSystem_buildSymbols_0x69ef08, 88, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x69e754..0x69e890: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x69e898 (1648 bytes, 412 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto TossedZombie_buildSymbols_0x69e898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_40 = 0;
        local_40 = 26;
        local_20 = 0;
        local_28 = 0;
        std::string sso_40 = "m_originalPos";
        local_20 = 22;
        local_30 = 0;
        local_29 = 0x33726f;
        auto call_0_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 0, call_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_targetPos";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 22;
        local_29 = 0x33726f;
        auto call_4_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 12, call_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_position";
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_30 = 0;
        local_29 = 0x33726f;
        auto call_8_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 24, call_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_velocity";
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_30 = 0;
        local_29 = 0x33726f;
        auto call_12_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 36, call_12_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        sso_40 = "m_acceleration";
        local_30 = 0;
        local_29 = 0x33726f;
        auto call_16_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 48, call_16_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_8 = 0;
        local_8 = 38;
        local_30 = 0;
        local_29 = 0;
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_20_2 = sub_161b22c(arg0, &local_40);
        auto vcall_20_3 = arg0->vfunc_10(3, call_20_2, 0);
        x21 = (int64_t)(vcall_20_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_20, 64, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_onLandedCallback";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        auto call_26_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 72, call_26_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_changesRows";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 160, vcall_30_1);
        sso_40 = "m_wasFlying";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        auto vcall_32_2 = arg0->vfunc_13(arg1, &sso_40, 161, vcall_32_1);
        x0 = (int64_t)(vcall_32_2);
        return x0;
        // 0x69e898..0x69ef08: 412 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0x69ef08 (992 bytes, 248 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieTosserSubSystem_buildSymbols_0x69ef08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cec8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cec8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieTosserSubSystem", call_1_2, &ZombieTosserSubSystem_construct_0x69e6f4);
            ZombieTosserSubSystem_registerClass_0x69e754();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256cec8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cec8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cec8) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ZombieTosserSubSystem", call_3_2, &ZombieTosserSubSystem_construct_0x69e6f4);
            ZombieTosserSubSystem_registerClass_0x69e754();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256cec8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_50 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_tossedZombies";
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("std::vector<TossedZombie>") + 0x9);
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("std::vector<TossedZombie>") + 0x9);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<TossedZombie>");
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<TossedZombie>");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto call_6_3 = sub_6a0e10(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 16, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_newTossedZombies";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_10_1) = *(__int128*)(&local_0);
        auto call_10_2 = sub_6a0e10(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 40, call_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_deadZombies";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x20) = 62;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x21) = 0;
        auto call_14_2 = sub_63fcbc(arg0, &local_30);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &sso_50, 64, call_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_30) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x69ef08..0x69f2e8: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x69f384 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69f384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x50))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) + 8);
        } else {
            sub_6a1bd8((arg0 + 64), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x69f384..0x69f468: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x6a07c0 (996 bytes, 249 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a07c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        if (x9 > 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcf3cf3cf3cf3cf3d);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d));
            x26 = (int64_t)((((int64_t)(x9) >> 3) * 0xcf3cf3cf3cf3cf3d));
            x27 = (int64_t)(*(int64_t*)(arg0));
            if (x26 > v1_1) {
                x9 = (int64_t)((x26 + (((int64_t)((x21 - x27)) >> 3) * 0xcf3cf3cf3cf3cf3d)));
                x10 = 0xcf3cf3cf3cf3cf3d;
                x25 = 0x186186186186186;
                if ((uint64_t)(x9) > (uint64_t)(x25)) goto loc_6a0b34;
                x8 = (int64_t)((((int64_t)((x8 - x27)) >> 3) * x10));
                if ((uint64_t)(x8) <= (uint64_t)(0xc30c30c30c30c2)) {
                    x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x25 == 0) goto loc_6a0b2c;
                }
                auto call_5_1 = operator_new@plt((x25 * 168));
                x21 = (int64_t)(call_5_1);
                loc_6a08b4: // loop header
                int64_t prev_x22_6 = x22;
                x22 = (int64_t)((x21 + (x22 * 168)));
                x26 = (int64_t)((x21 + (prev_x22_6 * 168)));
                x28 = 168;
                if (arg2 != arg3) {
                    do {
                        sub_6a1474(x22, x23);
                        x22 = (int64_t)((x22 + 168));
                        x23 = (int64_t)((x23 + 168));
                    } while (arg3 != x23);
                    x27 = (int64_t)(*(int64_t*)(arg0));
                }
                x24 = (int64_t)(x26);
                if (x27 != arg1) {
                    x23 = (int64_t)(arg1);
                    do {
                        sub_6a1474((x24 - 168), (x23 - 168));
                        x23 = (int64_t)((x23 - 168));
                        x24 = (int64_t)((x24 - 168));
                    } while (x27 != x23);
                }
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x23 != arg1) {
                    do {
                        sub_6a1474(x22, x19);
                        x19 = (int64_t)((x19 + 168));
                        x22 = (int64_t)((x22 + 168));
                    } while (x23 != x19);
                    x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                *(int64_t*)(arg0) = x24;
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x25 * x28));
                x23 = (int64_t)(*(int64_t*)(arg0));
                if (x19 != x23) {
                    do {
                        x20 = (int64_t)((x19 - 168));
                        if ((((int32_t)(*(uint8_t*)((char*)(x19) - 0x58))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x19) - 0x48));
                        }
                        RtWeakPtr_Reset_0x14d9154((x19 - 96));
                        RtWeakPtr_Reset_0x14d9154((x19 - 104));
                        x19 = (int64_t)(x20);
                    } while (x23 != x19);
                }
                if (x23 != 0) {
                    operator_delete@plt(x23);
                }
                x19 = (int64_t)(x26);
                goto loc_6a0b08;
            }
            x8 = (int64_t)((((int64_t)((x21 - arg1)) >> 3) * 0xcf3cf3cf3cf3cf3d));
            x25 = (int64_t)(arg3);
            x28 = (int64_t)((x21 - arg1));
            if (x26 > x8) {
                x25 = (int64_t)((arg2 + (x8 * 168)));
                if (x25 != arg3) {
                    x0 = (int64_t)(x21);
                    x22 = (int64_t)(x25);
                    do {
                        sub_6a1474(x0, x22);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 168);
                        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 168));
                        x22 = (int64_t)((x22 + 168));
                    } while (arg3 != x22);
                }
                if (x28 < 1) {
                    loc_6a0b08:
                    return x19;
                }
            }
            sub_6a1928(arg0, arg1, x21, (arg1 + (x26 * 168)));
            if (x25 != arg2) {
                x20 = (int64_t)(((x27 + (x22 * 168)) + 80));
                x21 = (int64_t)((arg2 + 96));
                do {
                    *(int64_t*)((x20 - 0x50)) = *(int64_t*)((x21 - 0x60));
                    *(int64_t*)((char*)((x20 - 0x50)) + 0x8) = *(int64_t*)((char*)((x21 - 0x60)) + 0x8);
                    *(int64_t*)((char*)((x20 - 0x50)) + 0x10) = *(int64_t*)((char*)((x21 - 0x60)) + 0x10);
                    *(int64_t*)((char*)((x20 - 0x50)) + 0x18) = *(int64_t*)((char*)((x21 - 0x60)) + 0x18);
                    *(int64_t*)((char*)((x20 - 0x50)) + 0x20) = *(int64_t*)((char*)((x21 - 0x60)) + 0x20);
                    *(int64_t*)((char*)((x20 - 0x50)) + 0x28) = *(int64_t*)((char*)((x21 - 0x60)) + 0x28);
                    *(int64_t*)((char*)((x20 - 0x50)) + 0x30) = *(int64_t*)((char*)((x21 - 0x60)) + 0x30);
                    *(int32_t*)((char*)((x20 - 0x50)) + 0x38) = ((int32_t)(*(int32_t*)((char*)((x21 - 0x60)) + 0x38)));
                    RtWeakPtr_CopyAssign_0x14d920c(((x20 - 0x50) + 64), ((x21 - 0x60) + 64));
                    RtWeakPtr_CopyAssign_0x14d920c(((x20 - 0x50) + 72), ((x21 - 0x60) + 72));
                    x22 = (int64_t)((x21 - 0x60));
                    x23 = (int64_t)((x20 - 0x50));
                    if (x23 != x22) {
                        auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) - 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) - 0x10)) >> 1) : *(int64_t*)((char*)(x21) - 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)((char*)(x21) - 0x10))) & 1) == 0) ? (x21 - 15) : *(int64_t*)(x21)), v30_1);
                    }
                    *(__int128*)((char*)(x23) + 0x7c) = *(__int128*)((char*)(x22) + 0x7c);
                    *(__int128*)((char*)(x23) + 0x70) = *(__int128*)((char*)(x22) + 0x70);
                    *(int64_t*)((char*)(x23) + 0x90) = *(int64_t*)((char*)(x22) + 0x90);
                    *(uint8_t*)((char*)(x23) + 0x98) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0x98)));
                    *(uint16_t*)((char*)(x23) + 0xa0) = ((int32_t)(*(uint16_t*)((char*)(x22) + 0xa0)));
                    x20 = (int64_t)((x20 + 168));
                    x21 = (int64_t)((x21 + 168));
                } while ((x22 + 168) != x25);
            }
        }
        goto loc_6a0b08;
        loc_6a0b2c:
        x21 = 0;
        goto loc_6a08b4;
        loc_6a0b34:
        throw_length_error_0x5ac8b8(arg0);
        // 0x6a07c0..0x6a0ba4: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x6a0e10 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_TossedZombie;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6a0e10..0x6a0ee4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6a1634 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x6a1634..0x6a1650: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6a1830 (248 bytes, 62 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        sub_14d91c8((arg0 + 64), (arg1 + 64));
        sub_14d91c8((arg0 + 72), (arg1 + 72));
        x21 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x60)) = 0;
            *(int64_t*)((char*)(arg0) + 0x58) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 80)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 80));
        *(int64_t*)((char*)((arg1 + 80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 80)) + 0x10) = 0;
        *(int64_t*)((arg1 + 80)) = 0;
        *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        *(uint8_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98)));
        *(uint16_t*)((char*)(arg0) + 0xa0) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0xa0)));
        return arg0;
        // 0x6a1830..0x6a1928: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x6a1928 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - arg3)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg3));
        if ((uint64_t)((arg1 + (*(int64_t*)((char*)(x0) + 0x8) - arg3))) < (uint64_t)(x20)) {
            x26 = (int64_t)(&vtable_Sexy_DelegateBase);
            x27 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
            x28 = (int64_t)(x24);
            do {
                *(__int128*)((char*)(x28) + 0x2c) = *(__int128*)((char*)(x22) + 0x2c);
                *(__int128*)((char*)(x28) + 0x20) = *(__int128*)((char*)(x22) + 0x20);
                *(__int128*)((char*)(x28) + 0x10) = *(__int128*)((char*)(x22) + 0x10);
                *(__int128*)(x28) = *(__int128*)(x22);
                sub_14d90ec((x28 + 64), (x22 + 64));
                auto call_2_2 = sub_14d90ec((x28 + 72), (x22 + 72));
                *(int64_t*)((char*)(x28) + 0x60) = *(int64_t*)((char*)((x22 + 72)) + 0x18);
                *(__int128*)((char*)(x28) + 0x50) = *(__int128*)((char*)((x22 + 72)) + 0x8);
                *(int64_t*)((char*)((x22 + 72)) + 0x10) = 0;
                *(int64_t*)((char*)((x22 + 72)) + 0x18) = 0;
                *(int64_t*)((char*)((x22 + 72)) + 0x8) = 0;
                *(int64_t*)((char*)(x28) + 0x68) = x26;
                *(__int128*)((char*)(x28) + 0x7c) = *(__int128*)((char*)((x22 + 72)) + 0x34);
                *(int64_t*)((char*)(x28) + 0x68) = x27;
                *(__int128*)((char*)(x28) + 0x70) = *(__int128*)((char*)((x22 + 72)) + 0x28);
                *(int64_t*)((char*)(x28) + 0x90) = *(int64_t*)((char*)((x22 + 72)) + 0x48);
                *(uint8_t*)((char*)(x28) + 0x98) = ((int32_t)(*(uint8_t*)((char*)((x22 + 72)) + 0x50)));
                *(uint16_t*)((char*)(x28) + 0xa0) = ((int32_t)(*(uint16_t*)((char*)((x22 + 72)) + 0x58)));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 168);
                x0 = (int64_t)(call_2_2);
                x22 = (int64_t)(((x22 + 72) + 96));
                x28 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 168));
            } while ((uint64_t)(x22) < (uint64_t)(arg2));
        }
        if (x25 != 0) {
            x20 = (int64_t)((x24 - 168));
            x21 = (int64_t)(((((int64_t)(x25) >> 3) * 0xcf3cf3cf3cf3cf3d) * 168));
            do {
                auto call_5_1 = sub_6a1830(x20, ((arg1 + x21) - 168));
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)((x20 - 168));
                x21 = (int64_t)((x21 - 168));
            } while (x21 != 0);
        }
        return x0;
        // 0x6a1928..0x6a1a94: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x6a1a94 (324 bytes, 81 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_6a1b04;
            }
        }
        x20 = 0;
        loc_6a1b04:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_6a1b94;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_6a1b94;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_6a1b94:
        return x0;
        // 0x6a1a94..0x6a1bd8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xc35738 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35738..0xc3573c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c8dc (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x8000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xf7ffffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c8dc..0xc4c8f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c8f8 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x173)))) >> 3) & 0x1);
        // 0xc4c8f8..0xc4c904: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2387d30) ---
    //   [0] 0x69e68c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x69e890  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6a0cc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6a0dec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x69f2e8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x6a0230  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
