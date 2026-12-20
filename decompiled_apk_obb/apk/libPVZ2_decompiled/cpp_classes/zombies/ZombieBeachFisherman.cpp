// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieBeachFisherman | VTable: 0x23d8e78 (222 virtual slots) | type_info 0x23d95a0
// C++ name: ZombieBeachFisherman
// Inheritance (RTTI primary bases): ZombieBeachFisherman -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d9578 (offset_to_top -16, 4 slots): 0xbfe91c, 0xbfe95c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieBeachFisherman : public Zombie {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    int32_t i32_24; // +0x24
    float f32_450; // +0x450
    float f32_454; // +0x454
    uint8_t u8_458; // +0x458
    uint8_t u8_459; // +0x459

    // vtable[0] @ 0xac6240 (104 bytes, 26 instructions)
    // strings: ["ZombieBeachFisherman"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578260) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieBeachFisherman", call_1_2, g_data_0xac62a8);
            sub_ac6320();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        }
        return x0;
        // 0xac6240..0xac62a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xac69cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac69cc..0xac69d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xbfe894 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieBeachFisherman;
        this->ptr_10 = (&vtable_ZombieBeachFisherman + 1808);
        RtWeakPtr_Reset_0x14d9154((this + 1096));
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xbfe894..0xbfe8d4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbfe8d4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieBeachFisherman;
        this->ptr_10 = (&vtable_ZombieBeachFisherman + 1808);
        RtWeakPtr_Reset_0x14d9154((this + 1096));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xbfe8d4..0xbfe91c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xac793c (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xac7a34);
        local_30 = (int64_t)(g_data_0xc170ac);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Sexy_Point_const_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xac7ba4);
        local_30 = (int64_t)(g_data_0xc170c8);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6e0, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xac793c..0xac7a34: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xac8cac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac8cac..0xac8cb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xac86a4 (1544 bytes, 386 instructions)
    // floats: [4,5,0]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e43c(this, 18);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e43c(this, 19);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e43c(this, 20);
                if (((call_2_1) & 1) == 0) goto loc_ac8b98;
            }
        }
        auto call_3_1 = sub_5d8abc((this + 1096));
        x21 = (int64_t)((this + 1096));
        if (((call_3_1) & 1) != 0) {
            local_10 = 0;
            local_18 = 0;
            ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(this);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 16;
            sub_9e02a8(props_4_1, &local_30, &local_10);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_c40cb8(this);
            auto call_6_2 = sub_67a3dc();
            auto v6_3 = (((int32_t)(local_10)) + ((int32_t)(((int32_t)(((((int32_t)(local_18)) >= 0) ? ((int32_t)(local_18)) : (((int32_t)(local_18)) + 1))))) >> 1));
            auto call_6_4 = sub_6d0e18(*(int64_t*)(0x25a4618), v6_3);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 1088));
            auto call_6_7 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_7, &local_8, /* sret_x8= */ &local_30);
            auto call_6_9 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(((int32_t)(call_6_4)));
            x23 = (int64_t)(call_6_7);
            x24 = (int64_t)((this + 1088));
            x26 = 0x25a4618;
            d8 = (double)(call_6_2);
            s9 = (float)(this->f32_18);
            s10 = (float)(this->f32_1c);
            s11 = (float)(this->f32_20);
            if (((call_6_9) & 1) == 0) {
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 != 0) {
                    auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x23 = (int64_t)(call_8_1);
                    goto loc_ac8814;
                }
            }
            x23 = 0;
            loc_ac8814:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto v10_3 = (((int32_t)(local_14)) + ((int32_t)(((int32_t)(((((int32_t)(local_1c)) >= 0) ? ((int32_t)(local_1c)) : (((int32_t)(local_1c)) + 1))))) >> 1));
            auto call_10_4 = sub_6d0e18(*(int64_t*)(x26), v10_3);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x24);
            auto call_10_7 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_7, sp, /* sret_x8= */ &local_30);
            auto call_10_9 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x23_10 = x23;
            x23 = (int64_t)(((int32_t)(call_10_4)));
            x24 = (int64_t)(call_10_7);
            s12 = (float)(*(float*)((char*)(prev_x23_10) + 0xe4));
            if (((call_10_9) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x24 = (int64_t)(call_12_1);
                    goto loc_ac88ac;
                }
            }
            x24 = 0;
            loc_ac88ac:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_14_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_3, x21, /* sret_x8= */ &local_30);
            auto call_14_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x24_14 = x24;
            x24 = (int64_t)(call_14_3);
            s13 = (float)(*(float*)((char*)(prev_x24_14) + 0xe8));
            if (((call_14_5) & 1) == 0) {
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 != 0) {
                    auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_16_1);
                    goto loc_ac890c;
                }
            }
            x21 = 0;
            loc_ac890c:
            float fv18_1 = ((float)((int32_t)(((int32_t)(((int32_t)((s9 + (s8 * (((float)((int32_t)x22)) - s12))))))))));
            float fv18_2 = ((float)((int32_t)(((int32_t)(((int32_t)(((s10 - s11) + (s8 * (((float)((int32_t)x23)) - s13))))))))));
            RtWeakPtr_Reset_0x14d9154(&local_30, ((s10 - s11) + (s8 * (((float)((int32_t)x23)) - s13))), (s8 * (((float)((int32_t)x23)) - s13)), (s9 + (s8 * (((float)((int32_t)x22)) - s12))));
            sub_154e9ac(arg1, *(float*)((char*)(x21) + 0x18), *(float*)((char*)(x21) + 0x1c), *(float*)((char*)(x21) + 0x20), 4.0f);
            auto call_18_5 = atan2f@plt((-(fv18_2 - (*(float*)((char*)(x21) + 0x1c) + 5.0f))), (fv18_1 - (*(float*)((char*)(x21) + 0x18) + 4.0f)));
            float fv18_6 = ((fv18_1 - (*(float*)((char*)(x21) + 0x18) + 4.0f)) * (fv18_1 - (*(float*)((char*)(x21) + 0x18) + 4.0f)));
            float fv18_7 = ((fv18_2 - (*(float*)((char*)(x21) + 0x1c) + 5.0f)) * (fv18_2 - (*(float*)((char*)(x21) + 0x1c) + 5.0f)));
            float fv18_8 = ((0.0f - (*(float*)((char*)(x21) + 0x20) + 0.0f)) * (0.0f - (*(float*)((char*)(x21) + 0x20) + 0.0f)));
            nzcv = arm64_fcmp_nzcv(sqrtf(((fv18_6 + fv18_7) + fv18_8)), sqrtf(((fv18_6 + fv18_7) + fv18_8))); // 0xac89a0
            s1 = (float)(((fv18_6 + fv18_7) + fv18_8));
            s8 = (float)(sqrtf(((fv18_6 + fv18_7) + fv18_8)));
            s9 = (float)((*(float*)((char*)(x21) + 0x1c) + 5.0f));
            s10 = (float)((*(float*)((char*)(x21) + 0x18) + 4.0f));
            d11 = (double)(call_18_5);
            if __overflow(sqrtf(s1), sqrtf(s1)) {
                auto call_19_1 = sqrtf@plt(d1);
                d8 = (double)(call_19_1);
            }
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            sub_6b03c8(&local_30, d11);
            auto call_20_4 = sub_6d0dd4(*(int64_t*)(x26), d10);
            auto call_20_5 = sub_6d0dd4(*(int64_t*)(x26), d9);
            *(float*)(&local_38) = ((*(float*)((char*)(arg1) + 0x10) + call_20_4) + *(float*)(&local_38));
            *(float*)(&local_44) = ((*(float*)((char*)(arg1) + 0x14) + call_20_5) + *(float*)(&local_44));
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), &local_30, 1, ((*(float*)((char*)(arg1) + 0x14) + call_20_5) + *(float*)(&local_44)), *(float*)(&local_44), (*(float*)((char*)(arg1) + 0x10) + call_20_4));
            auto call_20_7 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2578230, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_7, &local_20, /* sret_x8= */ &local_28);
            auto call_20_10 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x21 = (int64_t)(call_20_7);
            if (((call_20_10) & 1) == 0) {
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 != 0) {
                    auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                    x21 = (int64_t)(call_22_1);
                    goto loc_ac8a8c;
                }
            }
            x21 = 0;
            loc_ac8a8c:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (x21 != 0) {
                auto call_25_1 = sub_152282c();
                auto vcall_25_2 = x21->vfunc_4(call_25_1);
                x21 = (int64_t)(((((vcall_25_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_26_2 = sub_6d0dd4(*(int64_t*)(x26), d8);
            auto call_26_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2578230, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_3, &local_20, /* sret_x8= */ &local_28);
            auto call_26_6 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x22 = (int64_t)(call_26_3);
            d8 = (double)(call_26_2);
            if (((call_26_6) & 1) == 0) {
                auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_27_1)));
                x0 = (int64_t)(call_27_2);
                if (x0 != 0) {
                    auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                    x22 = (int64_t)(call_28_1);
                    goto loc_ac8b30;
                }
            }
            x22 = 0;
            loc_ac8b30:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (x22 != 0) {
                auto call_31_1 = sub_152282c();
                auto vcall_31_2 = x22->vfunc_4(call_31_1);
                x22 = (int64_t)(((((vcall_31_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_32_2 = sub_152362c(x22);
            sub_15506a8(arg1, x21, 0, 0, ((int32_t)(s8)), ((int32_t)(call_32_2)));
            sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            sub_154eb48(arg1);
        }
        loc_ac8b98:
        auto call_33_1 = Zombie_vfunc_27_0xc4e098(this, arg1);
        x0 = (int64_t)(call_33_1);
        return x0;
        // 0xac86a4..0xac8cac: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 57 basic blocks (8 unwind)
    }

    // vtable[49] @ 0xac7e6c (512 bytes, 128 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_c = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        sub_c3d428(this, 16, 0);
        auto call_0_3 = sub_ac806c(this);
        x0 = (int64_t)(call_0_3);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            local_10 = (int64_t)(((int32_t)(this->i32_20)));
            local_8 = 0x443a0000;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) * 76))) + 222))))));
            this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        } else {
            local_8 = 0;
            local_10 = 0;
            memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
            this->vfunc_36(&local_8) /* Zombie::vfunc_36 */;
            x21 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x120));
            if (x21 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != x21) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_ac7f64;
                }
                x0 = (int64_t)(x21);
                loc_ac7f64:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        auto call_17_1 = sub_c4bbb4(this, 1);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0xac7e6c..0xac806c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[74] @ 0xacb020 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc((this + 1096));
        x21 = (int64_t)((this + 1096));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x22);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x21, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        auto call_6_1 = Zombie_vfunc_74_0xc485ac(this, arg1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xacb020..0xacb12c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[107] @ 0xac7c24 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_458)) != 0) {
            return Zombie_vfunc_107_0xc56f2c();
        }
        return 4;
        // 0xac7c24..0xac7c38: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xac77ac (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ac77e0(this);
        this->u16_458 = 1;
        auto call_0_2 = sub_ce4d8c();
        *(uint8_t*)((char*)(call_0_2) + 0x520) = 1;
        return call_0_2;
        // 0xac77ac..0xac77dc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xacac98 (904 bytes, 226 instructions)
    // strings: ["hit_ground","use_action","die","POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES","animation"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "hit_ground", 10);
            x23 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if (((int32_t)(call_1_1)) == 0) goto loc_acad80;
            auto call_2_1 = memcmp@plt(x23, "use_action", 10);
            if (((int32_t)(call_2_1)) == 0) goto loc_acad8c;
        }
        loc_acad34: // loop header
        auto call_3_1 = Zombie_vfunc_170_0xc4fbb0(this, arg1, arg2, arg3, farg0);
        x0 = (int64_t)(call_3_1);
        loc_acad4c: // loop header
        return x0;
        loc_acad80:
        auto call_6_1 = sub_ac830c(this);
        x0 = (int64_t)(call_6_1);
        goto loc_acad4c;
        loc_acad8c:
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(v7_1);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        if (x8 == 4) {
            x26 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(*(int32_t*)(x26))) == 0x74736163) goto loc_acae4c;
            if (((int32_t)(*(int32_t*)(x26))) != 0x73736f74) goto loc_acadfc;
            sub_acab70(this);
            goto loc_acad34;
        }
        x26 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (x8 < 3) goto loc_acad34;
        loc_acadfc:
        x0 = (int64_t)(x26);
        x23 = (int64_t)("die");
        x27 = (int64_t)((x26 + x8));
        loc_acae0c: // loop header
        if ((x8 - 2) == 0) goto loc_acad34;
        auto call_14_1 = memchr@plt(x0, 100);
        x24 = (int64_t)(call_14_1);
        if (x24 == 0) goto loc_acad34;
        auto call_15_1 = memcmp@plt(x24, x23, 3);
        if (((int32_t)(call_15_1)) != 0) {
            x0 = (int64_t)((x24 + 1));
            x8 = (int64_t)((x27 - (x24 + 1)));
            if ((x27 - x0) >= 3) goto loc_acae0c;
            goto loc_acad34;
        }
        if (x24 == x27) goto loc_acad34;
        if ((x24 - x26) == -1) goto loc_acad34;
        auto call_21_1 = sub_ce4d8c();
        auto call_21_2 = sub_1230edc();
        sub_aa1efc(call_21_1, call_21_2);
        auto call_21_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_21_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_21_4) + 0x20) = *(int64_t*)((char*)("POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES") + 0x20);
        *(__int128*)(call_21_4) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES");
        *(__int128*)((char*)(call_21_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES") + 0x10);
        *(uint8_t*)((char*)(call_21_4) + 0x28) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x24 = (int64_t)(call_21_6);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x23, x24, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x23, 1);
        local_0 = (int64_t)(this->ptr_18);
        sub_ac46dc(x23, sp, -1);
        std::string sso_0 = "animation";
        sub_1232824(x23, sp, 0);
        this->u8_458 = 0;
        goto loc_acad34;
        loc_acae4c:
        sub_ac94b8(this);
        goto loc_acad34;
        // 0xacac98..0xacb020: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // vtable[172] @ 0xacb12c (252 bytes, 63 instructions)
    // strings: ["electrocute"]
    // floats: [38]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_172(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        Zombie_vfunc_172_0xc51fb0(this);
        std::string sso_0 = "electrocute";
        auto call_0_2 = sub_7beff0(this, sp);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_ac49e4();
            *(float*)(&local_0) = call_3_2;
            *(float*)(&local_4) = (s1 + 38.0f);
            auto vcall_3_3 = x20->vfunc_3(this, sp, 1, (s1 + 38.0f), s1, 38.0f);
            x0 = (int64_t)(vcall_3_3);
        }
        return x0;
        // 0xacb12c..0xacb228: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[173] @ 0xacb228 (236 bytes, 59 instructions)
    // floats: [38]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_173(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        Zombie_vfunc_173_0xc5274c(this);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        auto call_0_2 = sub_7beff0(this, sp);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (x20 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_ac49e4();
            *(float*)(&local_0) = call_3_2;
            local_8 = 0;
            *(float*)(&local_4) = (s1 + 38.0f);
            auto vcall_3_3 = x20->vfunc_3(this, sp, 1, (s1 + 38.0f), s1, 38.0f);
            x0 = (int64_t)(vcall_3_3);
        }
        return x0;
        // 0xacb228..0xacb314: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[204] @ 0xac7c38 (456 bytes, 114 instructions)
    // strings: ["onIntroCompleted"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onIntroCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_1->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_c4c828(this, 1);
        auto call_6_2 = sub_c4c80c(this, 0);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xac7c38..0xac7e00: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xac7e00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac7e00..0xac7e04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xac7e04 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c4c828(this, 0);
        return sub_c4c80c(this, 1);
        // 0xac7e04..0xac7e30: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xac8cb4 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_0_1->vfunc_32(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xac8cb4..0xac8d84: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[208] @ 0xac8d84 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        auto call_0_2 = sub_ac77e0(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, *(float*)((char*)(call_0_2) + 0x234)); // 0xac8dac
        x0 = (int64_t)(call_0_2);
        if (call_0_1 > *(float*)((char*)(x0) + 0x234)) {
            return sub_ac8dd8(this);
        }
        return x0;
        // 0xac8d84..0xac8dd8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xac8ed8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac8ed8..0xac8edc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xac9200 (432 bytes, 108 instructions)
    // strings: ["onCastCompleted"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onCastCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_1->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xac9200..0xac93b0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[211] @ 0xac93b0 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 1096), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_ac9420;
            }
        }
        x20 = 0;
        loc_ac9420:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)((((int32_t)(std::bit_cast<uint32_t>((this->f32_450 - *(float*)((char*)(x20) + 0x18))))) < 0))) != ((int32_t)((((int32_t)(std::bit_cast<uint32_t>((this->f32_450 - this->f32_18)))) < 0)))) {
                auto vcall_6_1 = x20->vfunc_35(0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xac93b0..0xac94b4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[212] @ 0xac94b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac94b4..0xac94b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xac9b54 (192 bytes, 48 instructions)
    // strings: ["cast_loop"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        local_0 = 0;
        local_0 = 18;
        std::string sso_0 = "cast_loop";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(props_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xac9b54..0xac9c14: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[214] @ 0xac9c14 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        auto call_0_2 = sub_ac77e0(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, *(float*)((char*)(call_0_2) + 0x238)); // 0xac9c3c
        x0 = (int64_t)(call_0_2);
        if (call_0_1 > *(float*)((char*)(x0) + 0x238)) {
            return sub_c3d428(this, 20, 0);
        }
        return x0;
        // 0xac9c14..0xac9c70: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xac9c70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac9c70..0xac9c74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[216] @ 0xac9c74 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_459 = 1;
        return;
        // 0xac9c74..0xac9c80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[217] @ 0xac9c80 (1232 bytes, 308 instructions)
    // strings: ["zombie_fishingpole_hook","onHookReeledIn"]
    // floats: [0.2]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        if (((int32_t)(this->u8_459)) != 0) {
            this->u8_459 = 0;
            auto call_1_1 = sub_5d8abc((this + 1096));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((this + 1096));
            if (((x0) & 1) == 0) goto loc_aca040;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, x20, /* sret_x8= */ &local_30);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_ac9d34;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_ac9d34;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x21 = (int64_t)(call_4_1);
            goto loc_ac9d38;
        }
        Zombie_GetAnimRig_0x6de754(this);
        auto call_5_2 = sub_9dc500();
        x0 = (int64_t)(call_5_2);
        if (((x0) & 1) == 0) {
            auto call_6_1 = sub_c3d428(this, 17, 0);
            x0 = (int64_t)(call_6_1);
        }
        loc_aca040:
        return x0;
        loc_ac9d34:
        x21 = 0;
        loc_ac9d38:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_d52854(x21, /* sret_x8= */ &local_58);
        auto call_8_3 = sub_5d8abc(&local_58);
        if (((call_8_3) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_58);
            local_30 = 1;
            auto call_9_3 = sub_aca150(this, &local_50, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            if ((((int32_t)(((int32_t)(call_9_3)))) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_58);
                sub_aca39c(this, &local_48);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                auto call_10_5 = sub_ce4d8c();
                *(uint8_t*)((char*)(call_10_5) + 0x521) = 1;
            }
        }
        auto call_11_1 = sub_ac77e0(this);
        ZombieAnimRig* props_11_2 = Zombie_GetAnimRig_0x6de754(this);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x6c656572;
        local_35 = 0;
        auto call_11_3 = sub_9dde68(props_11_2, &local_30);
        x23 = 0x6c656572;
        s8 = (float)(*(float*)((char*)(call_11_1) + 0x24c));
        d9 = (double)(call_11_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_28 = 0;
        ZombieAnimRig* props_13_1 = Zombie_GetAnimRig_0x6de754(this);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_13_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_13_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_13_2) + 0xf) = *(int64_t*)((char*)("zombie_fishingpole_hook") + 0xf);
        *(__int128*)(call_13_2) = *(__int128*)("zombie_fishingpole_hook");
        *(uint8_t*)((char*)(call_13_2) + 0x17) = 0;
        sub_9dfbd4(props_13_1, &local_30, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        *(float*)(&local_28) = (this->f32_18 + *(float*)(&local_28));
        *(float*)(&local_2c) = ((this->f32_1c - this->f32_20) - *(float*)(&local_2c));
        auto call_15_1 = sub_5d8abc(x20, ((this->f32_1c - this->f32_20) - *(float*)(&local_2c)), (this->f32_1c - this->f32_20), this->f32_20, *(float*)(&local_28));
        if (((call_15_1) & 1) != 0) {
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, x20, /* sret_x8= */ &local_30);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_16_1);
            if (((call_16_3) & 1) != 0) goto loc_ac9f10;
            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_17_1)));
            x0 = (int64_t)(call_17_2);
            if (x0 == 0) goto loc_ac9f10;
            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_18_1);
            goto loc_ac9f14;
        }
        sub_c3d428(this, 17, 0);
        loc_aca038:
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_58);
        x0 = (int64_t)(call_27_1);
        goto loc_aca040;
        loc_ac9f10:
        x20 = 0;
        loc_ac9f14:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(__int128*)(&local_0) = *(double*)(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_30 = "onHookReeledIn";
        sub_68c408(&local_90, &local_20, &sso_30);
        sub_d52a5c(x20, &local_90, d8, (s9 * 0.2f), *(__int128*)(&local_0), *(float*)(&local_4));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        ZombieAnimRig* props_25_3 = Zombie_GetAnimRig_0x6de754(this);
        local_30 = 0;
        local_38 = 0;
        local_30 = 8;
        local_40 = 0;
        local_31 = (int64_t)(((int32_t)x23));
        local_35 = 0;
        local_60 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        props_25_3->vfunc_38(&local_30, 0, &local_60);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_aca038;
        // 0xac9c80..0xaca150: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (13 unwind)
    }

    // vtable[218] @ 0xaca6a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaca6a4..0xaca6a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xaca808 (432 bytes, 108 instructions)
    // strings: ["onAttackCompleted"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAttackCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_1->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xaca808..0xaca9b8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[220] @ 0xaca9b8 (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                this->vfunc_196(/* sret_x8= */ &local_8) /* Zombie::vfunc_196 */;
                sub_c511cc(this, x20, &local_8);
                if (this != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != this) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (this != x8);
                        x0 = (int64_t)(local_68);
                        goto loc_acaa70;
                    }
                    x0 = (int64_t)(this);
                    loc_acaa70:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_20);
                if (x0 != 0) {
                    auto call_16_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_16_1);
                }
            }
        }
        return x0;
        // 0xaca9b8..0xacab6c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[221] @ 0xacab6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_221(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xacab6c..0xacab70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fea4c (220 bytes, 55 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 5) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 4));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 2) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2))));
                        *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)(*(int32_t*)(x19)));
                    }
                    x19 = (int64_t)((x19 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5fea4c..0x5feb28: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7beff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12();
        x19 = (int64_t)((arg0 + 0x30));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0x7beff0..0x7bf03c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b9d28 (352 bytes, 88 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_12a7210(*(int64_t*)((char*)(call_0_1) + 0x6d0), &local_10, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x9b9d28..0x9b9e88: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (6 unwind)
    }

    // helper @ 0x9df8cc (124 bytes, 31 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)(arg3) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9df8cc..0x9df948: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9dfbd4 (104 bytes, 26 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfbd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9dfbd4..0x9dfc3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9dfc3c (1644 bytes, 411 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfc3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_104 = 0, local_108 = 0, local_110 = 0, local_114 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_bc = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_d0 = 0, local_d4 = 0, local_e0 = 0;
        local_28 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(arg4);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x20)) + 0xb1))) != 0) {
            sub_1545b60();
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 0;
        }
        local_130 = 0x3f800000;
        *(__int128*)(&local_120) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
        auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg3) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg3) + 0xc)))))) * (int64_t)(int32_t)(56)));
        local_20 = (int64_t)((v2_1 + 0x8));
        x20 = (int64_t)(v2_1);
        if (((int32_t)(((uint64_t)((*(int64_t*)((x20 + 0x8)) - *(int64_t*)(x20))) >> 2))) >= 1) {
            local_10 = (int64_t)((local_28 + 1));
            x8 = (int64_t)(*(int64_t*)(x20));
            x19 = 0;
            x26 = 36;
            s8 = (float)(0.0f);
            do {
                auto v4_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x8) + (x19 << 2)) * x26));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + (x19 << 2)));
                x23 = (int64_t)(v4_1);
                x27 = (int64_t)((v4_1 + 0x6));
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x18)) + 0x70));
                if (((int32_t)(*(uint8_t*)((x23 + 0x6)))) != 0) {
                    auto v5_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x40);
                    local_130 = (int64_t)(v5_1);
                    double fv5_2 = *(__int128*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8)) + 0x30);
                    d0 = (double)(fv5_2);
                } else {
                    local_130 = (int64_t)(*(int64_t*)((char*)((x28 + (x10 * x26))) + 0x1c));
                    d0 = (double)(*(__int128*)((char*)((x28 + (x10 * x26))) + 0xc));
                }
                *(__int128*)(&local_120) = d0;
                local_40 = (int64_t)(x10);
                if (x25 != 0) {
                    if (((int32_t)(*(uint8_t*)(x27))) == 0) {
                        sub_153fe88(x25, &local_120, /* sret_x8= */ &local_d0);
                        local_110 = (int64_t)(local_e0);
                        *(__int128*)(&local_100) = *(__int128*)(&local_d0);
                        goto loc_9dff70;
                    }
                }
                local_110 = (int64_t)(local_130);
                *(__int128*)(&local_100) = *(__int128*)(&local_120);
                sub_14cd32c(&local_a8);
                local_a8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_ac = 0;
                local_b8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x28))));
                local_bc = 0;
                local_b0 = 0;
                local_c8 = 0x3f800000;
                sub_14cd32c(&local_80);
                float vl10_3_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_4_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c));
                float vl10_5_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_6_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80));
                float vl10_7_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_8_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88));
                float vl10_9_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_10_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c));
                float vl10_11_x = (*(float*)(&local_a8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_12_y = (*(float*)(&local_ac) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94));
                float vl10_13_x = (*(float*)(&local_b4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_14_y = (*(float*)(&local_b8) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98));
                float vl10_15_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_16_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84));
                float vl10_17_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_18_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90));
                float vl10_19_x = (*(float*)(&local_c0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float vl10_20_y = (*(float*)(&local_c4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c));
                float fv10_21 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x7c) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x80) * *(float*)(&local_bc)));
                float fv10_22 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x88) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x8c) * *(float*)(&local_bc)));
                float fv10_23 = ((*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x94) * *(float*)(&local_b0)) + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x98) * *(float*)(&local_bc)));
                float fv10_24 = (fv10_21 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x84) * *(float*)(&local_c8)));
                float fv10_25 = (fv10_22 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x90) * *(float*)(&local_c8)));
                float fv10_26 = (fv10_23 + (*(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x9c) * *(float*)(&local_c8)));
                *(float*)(&local_80) = ((vl10_3_x + vl10_5_x) + vl10_15_x);
                *(float*)(&local_84) = ((vl10_4_y + vl10_6_y) + vl10_16_y);
                *(float*)(&local_88) = fv10_24;
                *(float*)(&local_8c) = ((vl10_7_x + vl10_9_x) + vl10_17_x);
                *(float*)(&local_90) = ((vl10_8_y + vl10_10_y) + vl10_18_y);
                *(float*)(&local_94) = fv10_25;
                *(float*)(&local_98) = ((vl10_11_x + vl10_13_x) + vl10_19_x);
                *(float*)(&local_9c) = ((vl10_12_y + vl10_14_y) + vl10_20_y);
                *(float*)(&local_a0) = fv10_26;
                sub_14cd32c(&local_50, fv10_24, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), fv10_25, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                local_70 = 0x3f800000;
                *(__int128*)(&local_50) = *(__int128*)(&local_100);
                local_60 = (int64_t)(((int32_t)(local_110)));
                local_64 = (int64_t)(((int32_t)(local_114)));
                sub_14cd32c(&local_d0);
                double fv10_29 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_80)), (*(float*)(&local_54) * *(float*)(&local_80)));
                double fv10_30 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_84)), (*(float*)(&local_60) * *(float*)(&local_84)));
                double fv10_31 = simd_pack_f32x2((*(float*)(&local_50) * *(float*)(&local_8c)), (*(float*)(&local_54) * *(float*)(&local_8c)));
                double fv10_32 = simd_pack_f32x2((*(float*)(&local_5c) * *(float*)(&local_90)), (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_33 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_88)), (*(float*)(&local_6c) * *(float*)(&local_88)));
                double fv10_34 = simd_pack_f32x2((*(float*)(&local_68) * *(float*)(&local_94)), (*(float*)(&local_6c) * *(float*)(&local_94)));
                float vl10_35_x = ((*(float*)(&local_50) * *(float*)(&local_80)) + (*(float*)(&local_5c) * *(float*)(&local_84)));
                float vl10_36_y = ((*(float*)(&local_54) * *(float*)(&local_80)) + (*(float*)(&local_60) * *(float*)(&local_84)));
                float vl10_37_x = ((*(float*)(&local_50) * *(float*)(&local_8c)) + (*(float*)(&local_5c) * *(float*)(&local_90)));
                float vl10_38_y = ((*(float*)(&local_54) * *(float*)(&local_8c)) + (*(float*)(&local_60) * *(float*)(&local_90)));
                double fv10_39 = simd_pack_f32x2((vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88))), (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88))));
                float fv10_40 = (((*(float*)(&local_80) * *(float*)(&local_58)) + (*(float*)(&local_84) * *(float*)(&local_64))) + (*(float*)(&local_88) * *(float*)(&local_70)));
                double fv10_41 = simd_pack_f32x2((vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94))), (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94))));
                float fv10_42 = (((*(float*)(&local_8c) * *(float*)(&local_58)) + (*(float*)(&local_90) * *(float*)(&local_64))) + (*(float*)(&local_94) * *(float*)(&local_70)));
                *(float*)(&local_100) = (vl10_35_x + (*(float*)(&local_68) * *(float*)(&local_88)));
                *(float*)(&local_104) = (vl10_36_y + (*(float*)(&local_6c) * *(float*)(&local_88)));
                *(float*)(&local_108) = fv10_40;
                *(float*)((char*)(&local_d0) + 0x3c) = (vl10_37_x + (*(float*)(&local_68) * *(float*)(&local_94)));
                *(float*)((char*)(&local_d0) + 0x40) = (vl10_38_y + (*(float*)(&local_6c) * *(float*)(&local_94)));
                *(float*)(&local_114) = fv10_42;
                x20 = 0x3f800000;
                x24 = (int64_t)(((int32_t)x24));
                x26 = 36;
                loc_9dff70:
                x10 = (int64_t)(local_40);
                if (((int32_t)(*(uint8_t*)(x27))) != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x48) + (*(int32_t*)(x23) << 6))) + 0x8));
                    if ((((int32_t)x24) & 1) == 0) goto loc_9e00a4;
                    goto loc_9e0150;
                }
                if ((((int32_t)x24) & 1) != 0) {
                    auto v15_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x28 + (x10 * x26))) + 0x4) * 80));
                    local_e0 = (int64_t)(*(int64_t*)((char*)(v15_1) + 0x44));
                    *(__int128*)(&local_d0) = *(__int128*)((char*)(v15_1) + 0x34);
                    float vl15_2_x = (*(float*)(&local_d0) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_3_y = (*(float*)(&local_d4) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)(&local_d0) = vl15_2_x;
                    *(float*)(&local_d4) = vl15_3_y;
                    float vl15_4_x = (*(float*)((char*)(&local_d0) + 0xc) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    float vl15_5_y = (*(float*)((char*)(&local_d0) + 0x10) * *(float*)((char*)(*(int64_t*)((char*)(local_30) + 0x20)) + 0x2c));
                    *(float*)((char*)(&local_d0) + 0xc) = vl15_4_x;
                    *(float*)((char*)(&local_d0) + 0x10) = vl15_5_y;
                    sub_153fe88(&local_100, &local_d0, simd_pack_f32x2(vl15_4_x, vl15_5_y), *(double*)((char*)(&local_d0) + 0xc), /* sret_x8= */ &local_a8);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0x8))); // 0x9e0020
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v15_1) + 0xc))); // 0x9e0024
                    auto v15_7 = (((int32_t)((((int32_t)(*(int32_t*)(x22))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x4)))))) | ((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4));
                    x10 = (int64_t)(*(int32_t*)(x22));
                    x11 = (int64_t)(*(int32_t*)((char*)(x22) + 0xc));
                    x12 = (int64_t)(*(int32_t*)((char*)(x22) + 0x8));
                    x13 = (int64_t)(((int32_t)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)))));
                    x20 = (int64_t)(v15_1);
                    float prev_s0_15 = s0;
                    s0 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s1)) + *(float*)(&local_bc)));
                    float prev_s1_15 = s1;
                    s1 = (float)((((*(float*)(&local_a8) * s8) + (*(float*)(&local_ac) * s1)) + *(float*)(&local_b0)));
                    s2 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * prev_s1_15)) + *(float*)(&local_bc)));
                    s3 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * prev_s1_15)) + *(float*)(&local_b0)));
                    s4 = (float)((((*(float*)(&local_a8) * prev_s0_15) + (*(float*)(&local_ac) * s8)) + *(float*)(&local_b0)));
                    s5 = (float)((((*(float*)(&local_b4) * s8) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    s6 = (float)((((*(float*)(&local_b4) * prev_s0_15) + (*(float*)(&local_b8) * s8)) + *(float*)(&local_bc)));
                    if (((int32_t)((((int32_t)(v15_7)) | ((int32_t)(x11))))) != 0) {
                        x9 = (int64_t)(((int32_t)(s6)));
                    } else {
                        *(int32_t*)(x22) = ((int32_t)x13);
                        *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(s6))));
                        x8 = (int64_t)(((int32_t)(((int32_t)(s6)))));
                        x9 = (int64_t)(((int32_t)(s6)));
                        x10 = (int64_t)(((int32_t)x13));
                    }
                    auto v30_1 = ((((int32_t)((((int32_t)x12) + ((int32_t)x10)))) < ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)((((int32_t)x12) + ((int32_t)x10)))));
                    auto v30_2 = ((((int32_t)((((int32_t)x11) + ((int32_t)x8)))) < ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)((((int32_t)x11) + ((int32_t)x8)))));
                    auto v30_3 = ((((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))) > ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(((((int32_t)x10) > ((int32_t)x13)) ? ((int32_t)x13) : ((int32_t)x10)))));
                    auto v30_4 = ((((int32_t)(v30_1)) < ((int32_t)(((int32_t)(s4))))) ? ((int32_t)(((int32_t)(s4)))) : ((int32_t)(v30_1)));
                    auto v30_5 = ((((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(((((int32_t)x8) > ((int32_t)(((int32_t)(s5))))) ? ((int32_t)(((int32_t)(s5)))) : ((int32_t)x8)))));
                    auto v30_6 = ((((int32_t)(v30_3)) > ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_3)));
                    auto v30_7 = ((((int32_t)(v30_4)) < ((int32_t)(((int32_t)(s3))))) ? ((int32_t)(((int32_t)(s3)))) : ((int32_t)(v30_4)));
                    auto v30_8 = ((((int32_t)(v30_5)) > ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(v30_5)));
                    auto v30_9 = ((((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))) < ((int32_t)(((int32_t)(s2))))) ? ((int32_t)(((int32_t)(s2)))) : ((int32_t)(((((int32_t)(v30_2)) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)(v30_2))))));
                    auto v30_10 = ((((int32_t)(v30_6)) > ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_6)));
                    auto v30_11 = ((((int32_t)(v30_7)) < ((int32_t)(((int32_t)(s1))))) ? ((int32_t)(((int32_t)(s1)))) : ((int32_t)(v30_7)));
                    auto v30_12 = ((((int32_t)(v30_8)) > ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_8)));
                    auto v30_13 = ((((int32_t)(v30_9)) < ((int32_t)(((int32_t)(s0))))) ? ((int32_t)(((int32_t)(s0)))) : ((int32_t)(v30_9)));
                    *(int32_t*)(x22) = ((int32_t)(v30_10));
                    *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(v30_12));
                    *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)((((int32_t)(v30_11)) - ((int32_t)(v30_10)))));
                    *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)((((int32_t)(v30_13)) - ((int32_t)(v30_12)))));
                }
                loc_9e0240:
                x8 = (int64_t)(*(int64_t*)(x20));
                x19 = (int64_t)((x19 + 1));
            } while (x19 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)(local_20) - x8)) >> 2))))));
            goto loc_9e0268;
        }
        local_38 = 0;
        loc_9e0268:
        return local_38;
        loc_9e00a4:
        auto v17_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x26) + 0x18)) + 0x10));
        auto v17_2 = (((((int32_t)(*(uint8_t*)(local_28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(local_28)) >> 1) : *(int64_t*)((char*)(local_28) + 0x8));
        x2 = (int64_t)(v17_1);
        x8 = (int64_t)((*(int64_t*)((char*)(x26) + 0x18) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x26) + 0x18) + 0x8))) >> 1));
        x11 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
        x12 = (int64_t)(*(uint8_t*)(local_28));
        if (x2 == v17_2) {
            x1 = (int64_t)((((((int32_t)x12) & 1) == 0) ? local_10 : *(int64_t*)((char*)(local_28) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_9e0148;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9e0140;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_9e0148;
            }
            if (x2 == 0) goto loc_9e0148;
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) == 0) goto loc_9e0148;
        }
        loc_9e0140:
        loc_9e0150:
        auto call_28_1 = sub_9dfc3c(local_30, local_28, x22, x26, &local_100);
        local_38 = (int64_t)(((local_38 == 0) ? call_28_1 : local_38));
        x26 = 36;
        goto loc_9e0240;
        loc_9e0148:
        goto loc_9e0150;
        // 0x9dfc3c..0x9e02a8: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 23 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x9e02a8 (264 bytes, 66 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e02a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_50 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c))));
        *(__int128*)(&local_40) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c);
        sub_14cd32c(&local_8);
        sub_14cd340(&local_8);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_28));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_18);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x81))) != 0) {
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = (-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c));
        }
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        auto call_2_1 = sub_9dfc3c(arg0, arg1, arg2, *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), 0, 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x9c) = ((int32_t)(local_50));
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8c) = *(__int128*)(&local_40);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x7c) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb1) = 1;
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x9e02a8..0x9e03b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e83f4 (232 bytes, 58 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e83f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9e84b4;
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9e848c;
                goto loc_9e849c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x21;
            *(int64_t*)((char*)(arg0) + 0x30) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_9e848c:
            auto call_7_1 = memcpy@plt(x19, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9e849c:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_9e84b4:
        throw_length_error_0x5ac64c(arg0);
        // 0x9e83f4..0x9e84dc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9e84dc (76 bytes, 19 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e84dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = sub_1271eac(arg0);
            if (((call_1_1) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_9e8518;
            }
        }
        x8 = 0;
        loc_9e8508: // loop header
        return (((int32_t)x8) & 1);
        loc_9e8518:
        auto call_5_1 = sub_1279f70(arg0);
        x8 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        goto loc_9e8508;
        // 0x9e84dc..0x9e8528: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9e8694 (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x11 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((char*)((x0 + 0x8)) + 0x8) != *(int64_t*)((x0 + 0x8))) {
            x10 = (int64_t)(x11);
            do {
                if (((int32_t)(*(int32_t*)(x10))) == ((int32_t)x1)) {
                    if (((int32_t)(*(int32_t*)((char*)(x10) + 0x4))) == ((int32_t)x2)) goto loc_9e86f0;
                }
                x10 = (int64_t)((x10 + 8));
            } while (x9 != x10);
        }
        loc_9e86f0:
        if (x9 == x10) {
            if (x9 != *(int64_t*)((char*)(x0) + 0x18)) {
                *(int32_t*)(x9) = ((int32_t)x1);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x2);
                *(int64_t*)((char*)(x0) + 0x10) = (x9 + 8);
            } else {
                auto call_8_1 = sub_70a7b4(x8, sp);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x9e8694..0x9e8748: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9e8794 (1336 bytes, 334 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0;
        local_18 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(x23) <= (uint64_t)(8)) {
            x11 = 0x2593760;
            x21 = (int64_t)(((int32_t)(local_18)));
            x23 = (int64_t)(((int32_t)(local_18)));
            x25 = (int64_t)(((int32_t)(x20)));
            x26 = (int64_t)(((int32_t)(x19)));
            x28 = 0;
            do {
                auto v2_1 = *(uint8_t*)((char*)(((*(int64_t*)((char*)(*(int64_t*)(x11)) + 0x9a8) + (x21 + (x21 << 2))) + x25)) + 0x2b4);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x28 = (int64_t)((((int32_t)x28) | ((int32_t)((((int32_t)(v2_1)) != 0)))));
                if (x8 != x9) {
                    do {
                        if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x21)) {
                            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x20)) goto loc_9e885c;
                        }
                        x9 = (int64_t)((x9 + 8));
                    } while (x8 != x9);
                    loc_9e885c:
                    if (x8 != x9) goto loc_9e8a50;
                    loc_9e8864: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    if (x0 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    }
                    local_40 = (int64_t)(((int32_t)x21));
                    local_44 = (int64_t)(((int32_t)x20));
                    auto call_9_1 = sub_9b9c18(x0, &local_40);
                    x0 = (int64_t)(call_9_1);
                    x26 = (int64_t)(call_9_1);
                    if (x0 == 0) goto loc_9e8a5c;
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x26 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
                    auto call_10_5 = sub_9e8cd8(arg0, &local_38, ((int32_t)x19), 1);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    auto call_10_7 = RtWeakPtr_Reset_0x14d9154(&local_40);
                    x0 = (int64_t)(call_10_7);
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x90));
                    x24 = (int64_t)(((int32_t)(call_10_5)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x88));
                    if (x25 == x8) goto loc_9e8a44;
                    local_20 = (int64_t)((x8 - 8));
                    loc_9e88fc: // loop header
                    x26 = (int64_t)RtWeakPtr_Resolve(x25);
                    x0 = (int64_t)(call_16_1);
                    if (x26 == 0) goto loc_9e8a40;
                    auto call_17_1 = sub_1271eac(x26);
                    x0 = (int64_t)(call_17_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x148))) != 0) goto loc_9e8a40;
                    auto call_19_1 = sub_1279f70(x26);
                    x0 = (int64_t)(call_19_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    if ((((int32_t)x24) & 1) == 0) {
                        auto call_21_1 = sub_9e8e04(x0, x26, ((int32_t)x19));
                        if (((call_21_1) & 1) == 0) goto loc_9e89cc;
                    }
                    auto call_22_1 = sub_9e8528(((int32_t)x19), x26);
                    local_40 = (int64_t)(((int32_t)(call_22_1)));
                    local_44 = (int64_t)(((int32_t)x20));
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    if (x8 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                    }
                    auto call_24_1 = sub_9b9d04(x8, &local_40);
                    x0 = (int64_t)(call_24_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    x28 = (int64_t)((((int32_t)x28) | ((int32_t)x0)));
                    loc_9e89cc:
                    x23 = (int64_t)(*(int64_t*)(arg0));
                    if (x23 != 0) {
                        auto call_27_1 = sub_c36fe4();
                        auto vcall_27_2 = x23->vfunc_4(call_27_1);
                        if (((vcall_27_2) & 1) == 0) goto loc_9e8a00;
                        goto loc_9e8a04;
                    }
                    loc_9e8a08:
                    auto call_32_1 = sub_12797a8(x26);
                    x0 = (int64_t)(call_32_1);
                    if (((x0) & 1) == 0) {
                        bool cond_33 = (local_20 != x25);
                        x23 = (int64_t)(((int32_t)x21));
                        x25 = (int64_t)((x25 + 8));
                        if (cond_33) goto loc_9e88fc;
                    }
                    x23 = (int64_t)(((int32_t)x21));
                    goto loc_9e8a44;
                }
                if (x8 == x8) {
                    goto loc_9e8864;
                }
                loc_9e8a50:
                x21 = (int64_t)((x21 + x26));
            } while ((uint64_t)(((int32_t)(x21))) < (uint64_t)(9));
            loc_9e8a5c:
            if ((((int32_t)x28) & 1) != 0) goto loc_9e8bd0;
        }
        x25 = 0x2593760;
        loc_9e8a78:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x23)) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x20)) goto loc_9e8aa8;
                }
                x9 = (int64_t)((x9 + 8));
            } while (x8 != x9);
            loc_9e8aa8:
            if (x8 != x9) goto loc_9e8a74;
            loc_9e8ab0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            local_40 = (int64_t)(((int32_t)x23));
            local_44 = (int64_t)(((int32_t)x20));
            auto call_50_1 = sub_9b9c18(x0, &local_40);
            x24 = (int64_t)(call_50_1);
            if (x24 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x24 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                local_50 = 0;
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_30);
                local_48 = (int64_t)(((int32_t)x19));
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                sub_9e8f44(arg0, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
            }
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            sub_aa20dc(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), ((int32_t)x23), ((int32_t)x20), &local_40);
            x0 = (int64_t)(local_40);
            if (local_48 != x0) {
                x24 = 0;
                do {
                    sub_9e9114(arg0, *(int64_t*)((char*)(x0) + (x24 << 3)), ((int32_t)x19));
                    x0 = (int64_t)(local_40);
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(((int64_t)((local_48 - x0)) >> 3)) > (uint64_t)(x24));
            }
            if (x0 != 0) {
                local_48 = (int64_t)(x0);
                auto call_56_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_56_1);
            }
            if (((int32_t)x23) != ((int32_t)(local_18))) goto loc_9e8a74;
            goto loc_9e8bd0;
        }
        if (x8 != x8) goto loc_9e8a74;
        goto loc_9e8ab0;
        loc_9e8a00:
        loc_9e8a04:
        goto loc_9e8a08;
        loc_9e8a40:
        x28 = 1;
        loc_9e8a44:
        x11 = 0x2593760;
        goto loc_9e8a50;
        loc_9e8a74: // loop header
        x23 = (int64_t)((((int32_t)x23) - ((int32_t)x19)));
        goto loc_9e8a78;
        loc_9e8bd0:
        return x0;
        // 0x9e8794..0x9e8ccc: 334 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 83 basic blocks (9 unwind)
    }

    // helper @ 0x9e8ccc (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9e8794(arg0, arg1, arg2, 1);
        // 0x9e8ccc..0x9e8cd8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa20dc (560 bytes, 140 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa20dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 73, /* sret_x8= */ &local_28);
        loc_aa219c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) == ((int32_t)x21)) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) == ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = x22;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_abe904(arg3, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_aa219c;
        }
        auto call_14_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xaa20dc..0xaa230c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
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
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xac49e4 (84 bytes, 21 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac49e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x30));
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x34), *(float*)((char*)(arg0) + 0x34));
        return call_0_2;
        // 0xac49e4..0xac4a38: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac5ab0 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac5ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieBeachFishermanProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieBeachFishermanProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xac5b98, 640, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xac5ab0..0xac5b90: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xac6320 (1708 bytes, 427 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac6320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_8 = "ZombieBeachFisherman";
                x0->vfunc_5(&sso_8, g_data_0xac69d4, 1120, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        if (*(int64_t*)(&g_data_0x2578260) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0x260) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieBeachFisherman", call_7_2, g_data_0xac62a8);
            sub_ac6320();
        }
        auto call_8_1 = sub_ac745c(x19);
        auto call_8_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_8_2) + 0xb) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanIntro") + 0xb);
        local_8 = 16;
        *(__int128*)(call_8_2) = *(__int128*)("ZS_FISHERMAN_FishermanIntro");
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_8_2) + 0x1b) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_8_2, 27);
        sub_ac7638(call_8_1, 16, &local_8);
        x19 = (int64_t)(call_8_1);
        x20 = (int64_t)(call_8_2);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_10_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_10_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_10_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanIdle") + 0xa);
        local_8 = 17;
        *(__int128*)(call_10_2) = *(__int128*)("ZS_FISHERMAN_FishermanIdle");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_10_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 17, &local_8);
        x20 = (int64_t)(call_10_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_12_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_12_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_12_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanCast") + 0xa);
        local_8 = 18;
        *(__int128*)(call_12_2) = *(__int128*)("ZS_FISHERMAN_FishermanCast");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_12_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 18, &local_8);
        x20 = (int64_t)(call_12_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_14_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_14_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_14_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanWait") + 0xa);
        local_8 = 19;
        *(__int128*)(call_14_2) = *(__int128*)("ZS_FISHERMAN_FishermanWait");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_14_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 19, &local_8);
        x20 = (int64_t)(call_14_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_16_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_16_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_16_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanReel") + 0xa);
        local_8 = 20;
        *(__int128*)(call_16_2) = *(__int128*)("ZS_FISHERMAN_FishermanReel");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_16_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 20, &local_8);
        x20 = (int64_t)(call_16_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_18_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_18_2) + 0x20) = 0x746e6563;
        *(__int128*)(call_18_2) = *(__int128*)("ZS_FISHERMAN_FishermanAttackAdjacent");
        *(__int128*)((char*)(call_18_2) + 0x10) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanAttackAdjacent") + 0x10);
        local_8 = 21;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_18_2) + 0x24) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf5f0) /* rodata 0x1bcf5f0: i32x4={1768, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_18_2, 36);
        sub_ac7638(x19, 21, &local_8);
        x20 = (int64_t)(call_18_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_20_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0xac6320..0xac69cc: 427 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 40 basic blocks (12 unwind)
    }

    // helper @ 0xac77e0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ac77e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieBeachFishermanProps>((void*)(x19));
        }
        return x19;
        // 0xac77e0..0xac793c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xac806c (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ac806c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_0_1 = operator_new@plt(20);
        local_10 = (int64_t)(call_0_1);
        local_18 = (int64_t)(call_0_1);
        local_20 = (int64_t)((call_0_1 + 20));
        local_c = 0;
        x0 = (int64_t)(call_0_1);
        x8 = 0;
        x19 = (int64_t)(this);
        if (x0 == (x0 + 20)) {
        } else {
            loc_ac80d8:
            *(int32_t*)(x0) = ((int32_t)x8);
            local_18 = (int64_t)((x0 + 0x4));
            goto loc_ac80f0;
        }
        do {
            sub_5ff174(&local_10, &local_c);
            loc_ac80f0:
            local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + 1))));
            x8 = (int64_t)((((int32_t)(local_c)) + 1));
            if (((int32_t)(local_c)) <= 3) goto loc_ac80cc;
            auto call_6_1 = sub_ce4d8c();
            x25 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x4e0));
            x26 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x4e8));
            if (x25 != x26) {
                x21 = (int64_t)(g_data_0xac62a8);
                do {
                    x22 = (int64_t)(*(int64_t*)(x25));
                    if (x22 != 0) {
                        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                        if (*(int64_t*)((char*)(x27) + 0x260) == 0) {
                            auto call_10_1 = sub_163a068();
                            *(int64_t*)((char*)(x27) + 0x260) = call_10_1;
                            auto call_10_2 = sub_c36fe4();
                            call_10_1->vfunc_8("ZombieBeachFisherman", call_10_2, x21);
                            sub_ac6320();
                            x23 = (int64_t)(call_10_1);
                        }
                        auto vcall_11_1 = ((auto(*)(...))(x28))(x22);
                        if (((vcall_11_1) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)(x25));
                            if (x8 != x19) {
                                auto call_13_1 = sub_9b17f8(*(float*)((char*)(x8) + 0x1c));
                                x0 = (int64_t)(call_13_1);
                                if (x23 != x22) {
                                    loc_ac81a0: // loop header
                                    if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x0)) {
                                        x22 = (int64_t)((x22 + 4));
                                        if (x23 != x22) goto loc_ac81a0;
                                    }
                                    if (x23 != x22) {
                                        x8 = (int64_t)((x22 + 4));
                                        if (x8 != x23) {
                                            do {
                                                x9 = (int64_t)(*(int32_t*)(x8));
                                                if (((int32_t)(x9)) != ((int32_t)x0)) {
                                                    *(int32_t*)(x22) = ((int32_t)x9);
                                                    x22 = (int64_t)((x22 + 0x4));
                                                }
                                                x8 = (int64_t)((x8 + 4));
                                            } while (x23 != x8);
                                        }
                                    }
                                }
                                x8 = (int64_t)(local_18);
                                if (x22 != x8) {
                                    x20 = (int64_t)(((int64_t)((x8 - (x22 + (x8 - x22)))) >> 2));
                                    if ((x8 - (x22 + (x8 - x22))) != 0) {
                                        memmove@plt(x22);
                                    }
                                    local_18 = (int64_t)((x22 + (x20 << 2)));
                                }
                            }
                        }
                    }
                    x25 = (int64_t)((x25 + 8));
                } while (x25 != x26);
            }
            auto call_26_1 = sub_9b17f8(*(float*)((char*)(x19) + 0x1c));
            x1 = (int64_t)(local_18);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_10);
            x19 = (int64_t)(((int32_t)(call_26_1)));
            if (x8 != x1) {
                loc_ac8240: // loop header
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x19)) {
                    x9 = (int64_t)((x9 + 4));
                    if (x1 != x9) goto loc_ac8240;
                }
            }
            if (x9 != x1) {
                if (x8 != 0) {
                    loc_ac8264: // loop header
                    local_18 = (int64_t)(x8);
                    operator_delete@plt(x8);
                }
                loc_ac8270: // loop header
                return ((int32_t)x19);
            }
            if (x8 != x1) {
                sub_5fea4c(x8);
                x8 = (int64_t)(local_10);
                x19 = (int64_t)(*(int32_t*)(local_10));
                if (x8 != 0) goto loc_ac8264;
                goto loc_ac8270;
            }
            x8 = (int64_t)(x1);
            x19 = -1;
            if (x8 != 0) goto loc_ac8264;
            goto loc_ac8270;
            loc_ac80cc: // loop header
            x0 = (int64_t)(local_18);
        } while (x0 == local_20);
        goto loc_ac80d8;
        // 0xac806c..0xac830c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // helper @ 0xac830c (920 bytes, 230 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ac830c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_9b9c18(x0, &local_20);
        if (call_2_1 != 0) {
            auto call_3_1 = sub_1338440();
            if (((call_3_1) & 1) != 0) {
                sub_c3e730(this, 0);
            } else {
                auto call_5_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_5_1);
                *(int32_t*)((char*)(call_5_1) + 0x20) = 0x676e696c;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_5_1) = *(__int128*)("Play_Zomb_Future_Football_Mvmt_Fling");
                *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Football_Mvmt_Fling") + 0x10);
                *(uint8_t*)((char*)(call_5_1) + 0x24) = 0;
                sub_9e83f4(&local_28, this, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x1 = (int64_t)(local_20);
                if (((int32_t)(x1)) <= 7) {
                    x20 = (int64_t)((((int32_t)x1) - 1));
                    do {
                        sub_9e8694(&local_28, (((int32_t)x20) + 2), local_24);
                        x20 = (int64_t)((((int32_t)x20) + 1));
                    } while (((int32_t)(x20)) < 7);
                    x1 = (int64_t)(local_20);
                }
                sub_9e8ccc(&local_28, x1, local_24);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        local_0 = 0;
        local_10 = 0;
        auto call_15_1 = sub_ce4d8c();
        auto call_15_2 = sub_aa20dc(call_15_1, local_20, local_24, sp);
        x0 = (int64_t)(call_15_2);
        if (x20 != x24) {
            x21 = (int64_t)(((char*)(&local_28) + 16));
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                if (x22 != 0) {
                    auto call_18_1 = sub_12663d4();
                    auto vcall_18_2 = x22->vfunc_4(call_18_1);
                    if (((vcall_18_2) & 1) == 0) {
                        auto call_19_1 = sub_dedb94();
                        auto vcall_19_2 = x22->vfunc_4(call_19_1);
                        x0 = (int64_t)(vcall_19_2);
                        if (((x0) & 1) == 0) goto loc_ac8548;
                    }
                    local_30 = 0;
                    memset@plt(x21, 0, 108);
                    x22->vfunc_36(&local_28);
                    if (x22 != 0) {
                        x8 = (int64_t)(local_90);
                        if (x8 != x22) {
                            x25 = (int64_t)(x8);
                            do {
                                x25 = (int64_t)((x25 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x25);
                            } while (x22 != x8);
                            x0 = (int64_t)(local_88);
                            goto loc_ac8510;
                        }
                        x0 = (int64_t)(x22);
                        loc_ac8510:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_70);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_40);
                    if (x0 != 0) {
                        local_48 = (int64_t)(x0);
                        auto call_34_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_34_1);
                    }
                }
                loc_ac8548:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            auto call_38_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        // 0xac830c..0xac86a4: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 72 basic blocks (6 unwind)
    }

    // helper @ 0xac8dd8 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ac8dd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_ac8edc(this, &local_8);
        if (call_0_1 != 0) {
            x1 = 21;
        } else {
            local_8 = 1;
            auto call_2_1 = sub_ac8edc(this, &local_8);
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_ac8eac;
            s8 = (float)(*(float*)((char*)(x20) + 0x1c));
            s9 = (float)(*(float*)((char*)(x20) + 0x18));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
                x20->vfunc_20(/* sret_x8= */ &local_8);
                *(int64_t*)((char*)(x20) + 0x58) = local_8;
                *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_10));
                *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_14));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(local_14);
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
                x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
            }
            this->f32_450 = (s9 + (((float)((int32_t)x8)) * 0.5f));
            this->f32_454 = (s8 - (((float)((int32_t)x9)) * 0.5f));
            x1 = 18;
        }
        auto call_7_1 = sub_c3d428(this, x1, 0);
        x0 = (int64_t)(call_7_1);
        loc_ac8eac:
        return x0;
        // 0xac8dd8..0xac8ed8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xac8edc (584 bytes, 146 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac8edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        auto call_0_1 = sub_c419d4(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = 0;
        } else {
            sub_10b035c(arg0, /* sret_x8= */ &local_40);
            local_30 = 0;
            local_38 = 0;
            x8 = (int64_t)(*(int32_t*)(arg1));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 0) goto loc_ac8f8c;
                local_30 = (int64_t)(((int32_t)((((int32_t)(local_40)) - 1))));
                local_34 = (int64_t)(((int32_t)(local_44)));
                x8 = 1;
                x9 = 1;
                goto loc_ac8f88;
            }
            auto call_5_1 = sub_ac77e0(arg0);
            auto v5_2 = ((((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x244))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x244))) : (((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x244))) + 1));
            local_30 = (int64_t)(((int32_t)((((int32_t)(local_40)) - ((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x240)))))));
            local_34 = (int64_t)(((int32_t)((((int32_t)(local_44)) - ((int32_t)(((int32_t)(v5_2))) >> 1)))));
            auto v5_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x240))) + 1))) - ((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x23c))));
            x8 = (int64_t)(*(int32_t*)((char*)(call_5_1) + 0x244));
            x9 = (int64_t)(v5_3);
            loc_ac8f88:
            local_38 = (int64_t)(((int32_t)x9));
            loc_ac8f8c:
            local_18 = 0;
            local_20 = 0;
            sub_86f180(&local_18, 32, &local_30);
            if (x24 != x25) {
                x21 = 0;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)(x24) + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                    auto call_9_5 = sub_aca150(arg0, &local_10, arg1);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if ((((int32_t)(((int32_t)(call_9_5)))) & 1) != 0) {
                        if (x21 != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x26) + 0x18), *(float*)((char*)(x21) + 0x18)); // 0xac9014
                            if (*(float*)((char*)(x26) + 0x18) >= *(float*)((char*)(x21) + 0x18)) goto loc_ac9020;
                        }
                        x21 = (int64_t)(x26);
                    }
                    loc_ac9020:
                    x24 = (int64_t)((x24 + 8));
                } while (x25 != x24);
                if (x21 != 0) goto loc_ac908c;
                loc_ac9030: // loop header
                if (((int32_t)(*(int32_t*)(arg1))) != 0) goto loc_ac908c;
                auto vcall_16_1 = arg0->vfunc_108();
                x19 = (int64_t)(vcall_16_1);
                if (x19 == 0) goto loc_ac9088;
                auto call_17_1 = sub_c36fe4();
                auto vcall_17_2 = x19->vfunc_4(call_17_1);
                x0 = (int64_t)(local_18);
                x21 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x19 : 0));
                if (x0 != 0) goto loc_ac9094;
                goto loc_ac909c;
            }
            x21 = 0;
            if (0 == 0) goto loc_ac9030;
            loc_ac908c:
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                loc_ac9094:
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        loc_ac909c:
        return x21;
        loc_ac9088:
        x21 = 0;
        goto loc_ac908c;
        // 0xac8edc..0xac9124: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0xac94b8 (1460 bytes, 365 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ac94b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        auto call_0_1 = sub_ac77e0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x248));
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
        std::string sso_48 = "FishHookDefault";
        sub_14cfd1c(&sso_48, /* sret_x8= */ &local_60);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_60) & 1) == 0) ? (&local_60 | 4) : x23));
        local_78 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_78);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_78);
        local_80 = (int64_t)(call_2_7);
        sub_ac3670(x20, 24, &local_78, /* sret_x8= */ &local_88);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_78);
        local_80 = (int64_t)(g_data_0x1c48058);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_6_2);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("zombie_fishingpole_hook") + 0xf);
        *(__int128*)(&local_0) = *(__int128*)("zombie_fishingpole_hook");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("zombie_fishingpole_hook");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        sub_9df8cc(props_6_1, &local_60, &local_44, &local_40);
        x21 = (int64_t)(*(int64_t*)((char*)("zombie_fishingpole_hook") + 0xf));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(this);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_8_2);
        *(int64_t*)((char*)(call_8_2) + 0xf) = x21;
        *(uint8_t*)((char*)(call_8_2) + 0x17) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)(call_8_2) = *(__int128*)(&local_0);
        sub_9db8d0(props_8_1, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_10_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_88);
        auto call_10_4 = sub_aae5b4(call_10_1, &local_38, this, (this->f32_18 + *(float*)(&local_44)), this->f32_454, 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        *(int32_t*)((char*)(call_10_4) + 0x24) = ((int32_t)(this->i32_24));
        auto call_10_6 = sub_c3e6dc(this);
        *(uint8_t*)((char*)(call_10_4) + 0xe8) = ((int32_t)((((int32_t)(call_10_6)) == 1)));
        sub_c9daf8(call_10_4);
        sub_c9e51c(call_10_4, 1);
        auto call_10_9 = sub_c3e418(this);
        double fv10_10 = simd_pack_f32x2((*(float*)((char*)(call_10_4) + 0x90) * call_10_9), (*(float*)((char*)(call_10_4) + 0x94) * call_10_9));
        d1 = (double)(simd_fneg_2s(fv10_10)); // 0xac9794
        *(float*)((char*)(call_10_4) + 0x98) = (-(*(float*)((char*)(call_10_4) + 0x98) * call_10_9));
        *(double*)((char*)(call_10_4) + 0x90) = d1;
        *(uint8_t*)((char*)(call_10_4) + 0xe9) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_10_4 + 8));
        sub_14d90fc(&local_60, &local_48);
        sub_14d91c8((this + 1096), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1096));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (this + 8));
        sub_14d90fc(&local_30, &local_28);
        std::string sso_60 = "onHookReachedTarget";
        sub_68c408(&local_90, &local_30, &sso_60);
        sub_d527c8(x20, &local_90, d8);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_18_3 = RtWeakPtr_Reset_0x14d9154(&local_88);
        x0 = (int64_t)(call_18_3);
        return x0;
        // 0xac94b8..0xac9a6c: 365 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (17 unwind)
    }

    // helper @ 0xaca150 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_aca150(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(int32_t*)(arg2))) == 1) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto vcall_6_2 = x21->vfunc_45();
                if (((int32_t)(vcall_6_2)) != 1) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto vcall_11_2 = x21->vfunc_45();
                    if (((int32_t)(vcall_11_2)) != 0) goto loc_aca2d8;
                }
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_16_2 = sub_ac77e0(this);
                auto call_16_3 = sub_133600c(x21, (call_16_2 + 616), 1);
                if (((call_16_3) & 1) == 0) goto loc_aca320;
            }
            loc_aca2d8:
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_22_2 = sub_13388a8(x20, this);
        x0 = (int64_t)(call_22_2);
        goto loc_aca340;
        // 0xaca150..0xaca39c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xaca39c (776 bytes, 194 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_aca39c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0x676e696c;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_Future_Football_Mvmt_Fling");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Football_Mvmt_Fling") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        sub_9e83f4(&local_20, this, sp);
        x19 = (int64_t)(arg1);
        s8 = (float)(this->f32_1c);
        s9 = (float)(this->f32_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_9b17d0(d9);
        auto call_2_2 = sub_9b17f8(d8);
        x21 = (int64_t)(((int32_t)(call_2_2)));
        x22 = (int64_t)(call_2_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x7c)))) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (((int32_t)x21) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x80)))) goto loc_aca5dc;
        }
        sub_9e8694(&local_20, ((int32_t)x20), ((int32_t)x21));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)(call_16_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9e8ccc(&local_20, ((int32_t)x20), *(int32_t*)((char*)(x19) + 0x80));
        loc_aca5dc:
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        // 0xaca39c..0xaca6a4: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (8 unwind)
    }

    // helper @ 0xacab70 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_acab70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_ac8edc(this, &local_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_133566c();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                sub_aca39c(this, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_2_7);
            }
        }
        return x0;
        // 0xacab70..0xacac5c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c80c (28 bytes, 7 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffbffff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x40000))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c80c..0xc4c828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc511cc (472 bytes, 118 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c511cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8, arg2);
        auto vcall_0_2 = arg0->vfunc_193();
        if ((((int32_t)(vcall_0_2)) & (1ULL << 19)) == 0) {
            s8 = (float)(1.0f);
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) goto loc_c51238;
            goto loc_c51244;
        }
        auto call_3_1 = sub_93b624();
        s8 = (float)(*(float*)((char*)(call_3_1) + 0x8c));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) {
            loc_c51238:
            auto call_4_1 = sub_93b624();
            s8 = (float)((s8 * *(float*)((char*)(call_4_1) + 0x90)));
        }
        loc_c51244:
        *(float*)(&local_10) = (s8 * *(float*)(&local_10));
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c512a4;
            }
            x0 = (int64_t)(arg1);
            loc_c512a4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xc511cc..0xc513a4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xc9daf8 (708 bytes, 177 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9daf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = sub_7e04c0(arg0);
        auto call_0_2 = sub_ca2854(call_0_1, (call_0_1 + 120));
        *(float*)((char*)(arg0) + 0x90) = call_0_2;
        *(float*)((char*)(arg0) + 0x94) = s1;
        *(float*)((char*)(arg0) + 0x98) = s2;
        auto call_0_3 = sub_ca2854(call_0_2, (call_0_1 + 144));
        *(float*)((char*)(arg0) + 0x9c) = call_0_3;
        *(float*)((char*)(arg0) + 0xa0) = s1;
        *(float*)((char*)(arg0) + 0xa4) = s2;
        auto call_0_4 = sub_ca2854(call_0_3, (call_0_1 + 168));
        *(float*)((char*)(arg0) + 0xa8) = call_0_4;
        *(float*)((char*)(arg0) + 0xac) = s1;
        *(float*)((char*)(arg0) + 0xb0) = s2;
        auto call_0_5 = sub_7e04c0(arg0);
        auto call_0_6 = sub_14ceebc();
        auto v0_7 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_9 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624)) << 3));
        auto v0_10 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397) - (((uint64_t)(v0_8) >> 1) * 624)) << 3));
        auto v0_11 = ((v0_9 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_9)) & 1)))) & 0x9908b0df) ^ v0_10) ^ ((uint64_t)(v0_11) >> 1));
        *(int64_t*)((char*)(call_0_6) + 0x1380) = ((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624));
        auto v0_12 = (((uint64_t)(*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_13 = (0x9d2c5680 & ((v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) << 7));
        auto v0_14 = (0xefc60000 & ((v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))) << 15));
        auto v0_15 = (v0_14 ^ (v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))));
        float fv0_16 = ((*(float*)((char*)(call_0_5) + 0xcc) - *(float*)((char*)(call_0_5) + 0xc8)) * ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xdc) = (*(float*)((char*)(call_0_5) + 0xc8) + fv0_16);
        auto call_0_17 = sub_14ceebc((*(float*)((char*)(call_0_5) + 0xc8) + fv0_16), fv0_16, ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_18 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_20 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624)) << 3));
        auto v0_21 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397) - (((uint64_t)(v0_19) >> 1) * 624)) << 3));
        auto v0_22 = ((v0_20 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_20)) & 1)))) & 0x9908b0df) ^ v0_21) ^ ((uint64_t)(v0_22) >> 1));
        *(int64_t*)((char*)(call_0_17) + 0x1380) = ((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624));
        auto v0_23 = (((uint64_t)(*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_24 = (0x9d2c5680 & ((v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) << 7));
        auto v0_25 = (0xefc60000 & ((v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))) << 15));
        auto v0_26 = (v0_25 ^ (v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))));
        float fv0_27 = ((*(float*)((char*)(call_0_1) + 0xcc) - *(float*)((char*)(call_0_1) + 0xc8)) * ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(call_0_1) + 0xc8) + fv0_27);
        auto call_0_28 = sub_14ceebc((*(float*)((char*)(call_0_1) + 0xc8) + fv0_27), fv0_27, ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_29 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_30 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_31 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624)) << 3));
        auto v0_32 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397) - (((uint64_t)(v0_30) >> 1) * 624)) << 3));
        auto v0_33 = ((v0_31 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_31)) & 1)))) & 0x9908b0df) ^ v0_32) ^ ((uint64_t)(v0_33) >> 1));
        *(int64_t*)((char*)(call_0_28) + 0x1380) = ((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624));
        auto v0_34 = (((uint64_t)(*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_35 = (0x9d2c5680 & ((v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) << 7));
        auto v0_36 = (0xefc60000 & ((v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))) << 15));
        auto v0_37 = (v0_36 ^ (v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))));
        float fv0_38 = ((*(float*)((char*)(call_0_1) + 0xd4) - *(float*)((char*)(call_0_1) + 0xd0)) * ((((float)((uint64_t)((v0_37 ^ ((uint64_t)(v0_37) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(call_0_1) + 0xd0) + fv0_38);
        return call_0_28;
        // 0xc9daf8..0xc9ddbc: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc9e51c (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9e51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v0_1));
        return;
        // 0xc9e51c..0xc9e538: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca2854 (656 bytes, 164 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14ceebc();
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x4) - *(float*)(*(int64_t*)(arg1))) * ((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto call_0_12 = sub_14ceebc(*(float*)(*(int64_t*)(arg1)), fv0_11, ((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0xc) - *(float*)((char*)(*(int64_t*)(arg1)) + 0x8)) * ((((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto call_0_23 = sub_14ceebc(*(float*)((char*)(*(int64_t*)(arg1)) + 0x8), fv0_22, ((((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_25 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_26 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624)) << 3));
        auto v0_27 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397) - (((uint64_t)(v0_25) >> 1) * 624)) << 3));
        auto v0_28 = ((v0_26 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_26)) & 1)))) & 0x9908b0df) ^ v0_27) ^ ((uint64_t)(v0_28) >> 1));
        *(int64_t*)((char*)(call_0_23) + 0x1380) = ((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624));
        auto v0_29 = (((uint64_t)(*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_30 = (0x9d2c5680 & ((v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) << 7));
        auto v0_31 = (0xefc60000 & ((v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))) << 15));
        auto v0_32 = (v0_31 ^ (v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))));
        float fv0_33 = ((*(float*)((char*)(*(int64_t*)(arg1)) + 0x14) - *(float*)((char*)(*(int64_t*)(arg1)) + 0x10)) * ((((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f) + 0.0f));
        return call_0_23;
        // 0xca2854..0xca2ae4: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd527c8 (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d527c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 408));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 408) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 416), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((arg0 + 460)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x1c0) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x1e0) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int32_t*)((char*)(arg0) + 0x174) = 1;
        *(uint8_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xd527c8..0xd52854: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd52854 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d52854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x1f8)) {
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        }
        auto call_2_1 = sub_5d8abc(&local_8);
        if (((call_2_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(8);
                sub_9b9a50(call_4_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_9_2 = sub_9b9d28(x20, x21);
            x20 = (int64_t)(call_9_2);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                goto loc_d52974;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_d52974:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xd52854..0xd52a04: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (7 unwind)
    }

    // helper @ 0xd52a5c (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d52a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 408));
        x20 = (int64_t)(arg1);
        if ((arg0 + 408) != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 416), v1_1, v1_2);
        }
        *(__int128*)((arg0 + 460)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x1c0) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x1e0) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x1f8)) {
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        }
        auto call_4_1 = sub_5d8abc(sp);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x174) = 2;
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(call_4_1)));
        x21 = (int64_t)TimeMgr::GetInstance();
        s1 = (float)((((((int32_t)x20) & 1) != 0) ? 0.5f : 0.0f)); // 0xd52b8c
        s2 = (float)((((((int32_t)x20) & 1) != 0) ? 1.0f : 2.0f)); // 0xd52b90
        *(float*)((char*)(arg0) + 0x178) = (s1 + ((TimeMgr*)(x21))->m_curTime);
        *(float*)((char*)(arg0) + 0x18c) = farg2;
        *(float*)((char*)(arg0) + 0x190) = farg3;
        *(int32_t*)((char*)(arg0) + 0x194) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = *(int64_t*)((char*)(arg0) + 0x18);
        *(int32_t*)((char*)(arg0) + 0x188) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
        *(float*)((char*)(arg0) + 0x17c) = ((s2 * farg1) + (s1 + ((TimeMgr*)(x21))->m_curTime));
        return x0;
        // 0xd52a5c..0xd52c08: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xdedb94 (104 bytes, 26 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585fb8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemLilyPad", call_1_2, g_data_0xdedc64);
            sub_dedcd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        }
        return x0;
        // 0xdedb94..0xdedbfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdedcd0 (196 bytes, 49 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLilyPad";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdedd9c, 360, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdedcd0..0xdedd94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a7210 (380 bytes, 95 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                auto call_5_6 = sub_13355b4((x22 + 136), &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_5_6)))) & 1) != 0) goto loc_12a7324;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_12a72fc: // loop header
        return x0;
        loc_12a7324:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_10_2);
        goto loc_12a72fc;
        // 0x12a7210..0x12a738c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x133600c (596 bytes, 149 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133600c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x88) != *(int64_t*)((char*)(arg0) + 0x90)));
        x26 = 1;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x21 != x27) {
            do {
                x22 = (int64_t)(call_1_1);
                x28 = (int64_t)(*(int64_t*)(arg1));
                x19 = (int64_t)RtWeakPtr_Resolve(x21);
                x22 = (int64_t)RtWeakPtr_Resolve((x22 + 272));
                if (x19 != x28) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x8)) >> 1) : *(int64_t*)((char*)(x22) + 0x10));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : ((x22 + 8) + 1));
                    x22 = (int64_t)(v10_1);
                    x23 = (int64_t)(v10_2);
                    do {
                        auto v11_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x28));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x28)) >> 1));
                        if (v11_1 == x22) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x22 == 0) goto loc_13361bc;
                                x8 = (int64_t)((x28 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x23);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13361b0;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_13361bc;
                            }
                            if (x22 == 0) goto loc_13361bc;
                            auto call_19_1 = memcmp@plt(x0, x23, x22);
                            if (((int32_t)(call_19_1)) == 0) goto loc_13361bc;
                        }
                        loc_13361b0:
                        x28 = (int64_t)((x28 + 24));
                    } while (x28 != x19);
                }
                loc_13361bc:
                x21 = (int64_t)((x21 + 8));
                x25 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x8) != x28) ? ((int32_t)x25) : 0));
                x26 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x8) != x28) ? 0 : ((int32_t)x26)));
            } while (x21 != x27);
        }
        x8 = (int64_t)(((((local_4) & 1) != 0) ? ((int32_t)x25) : ((int32_t)x26)));
        return (((int32_t)x8) & 1);
        // 0x133600c..0x1336260: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x1338440 (228 bytes, 57 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271f48(x20);
                if (((call_5_2) & 1) != 0) goto loc_13384e0;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13384e4:
        return x0;
        loc_13384e0:
        x0 = 1;
        goto loc_13384e4;
        // 0x1338440..0x1338524: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13388a8 (576 bytes, 144 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13388a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            loc_13388dc: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_5_2 = sub_9e84dc(x21);
            if (((call_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_1274888(x21);
                if (((call_10_2) & 1) != 0) {
                    if (arg1 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_16_2 = sub_1274900(x21, arg1);
                        if (((call_16_2) & 1) == 0) goto loc_1338a88;
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_1338a74;
                        }
                        x0 = 0;
                        if ((((int32_t)x9) & 1) == 0) goto loc_1338a8c;
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1338a8c;
                    }
                    loc_1338a74:
                    x19 = (int64_t)((x19 + 8));
                    if (x23 != x19) goto loc_13388dc;
                    x0 = 1;
                    goto loc_1338a8c;
                }
            }
        }
        loc_1338a88:
        x0 = 0;
        loc_1338a8c:
        return x0;
        // 0x13388a8..0x1338ae8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0x153fe88 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153fe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double fv0_1 = simd_pack_f32x2((*(float*)(arg1) * *(float*)(arg0)), (*(float*)((char*)(arg1) + 0x4) * *(float*)(arg0)));
        double fv0_2 = simd_pack_f32x2((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)), (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0xc)));
        double fv0_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x4)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x4)));
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x10)), (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_5 = ((*(float*)(arg0) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x14)));
        float fv0_6 = ((*(float*)((char*)(arg0) + 0xc) * *(float*)((char*)(arg1) + 0x8)) + (*(float*)((char*)(arg0) + 0x10) * *(float*)((char*)(arg1) + 0x14)));
        float vl0_7_x = ((*(float*)(arg1) * *(float*)(arg0)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x4)));
        float vl0_8_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)(arg0)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x4)));
        float vl0_9_x = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg0) + 0x10)));
        float vl0_10_y = ((*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg0) + 0x10)));
        *(float*)(sret_x8) = vl0_7_x;
        *(float*)((char*)(sret_x8) + 0x4) = vl0_8_y;
        *(float*)((char*)(sret_x8) + 0xc) = vl0_9_x;
        *(float*)((char*)(sret_x8) + 0x10) = vl0_10_y;
        *(float*)((char*)(sret_x8) + 0x8) = (*(float*)((char*)(arg0) + 0x8) + fv0_5);
        *(float*)((char*)(sret_x8) + 0x14) = (fv0_6 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x153fe88..0x153fef0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (222 slots of 0x23d8e78) ---
    //   [0] 0xac6240  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xac69cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xbfe894  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xbfe8d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xac793c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xac8cac  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xac86a4  own implementation (rendered above); introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xc3d7a0  inherited, implemented by Zombie; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xac7e6c  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb18758  inherited, implemented by Zombie; introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xacb020  own implementation (rendered above); introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xac7c24  own implementation (rendered above); introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xac77ac  own implementation (rendered above); introduced by Zombie
    //   [170] 0xacac98  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xacb12c  own implementation (rendered above); introduced by Zombie
    //   [173] 0xacb228  own implementation (rendered above); introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xac7c38  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [205] 0xac7e00  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [206] 0xac7e04  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [207] 0xac8cb4  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [208] 0xac8d84  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [209] 0xac8ed8  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [210] 0xac9200  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [211] 0xac93b0  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [212] 0xac94b4  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [213] 0xac9b54  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [214] 0xac9c14  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [215] 0xac9c70  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [216] 0xac9c74  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [217] 0xac9c80  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [218] 0xaca6a4  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [219] 0xaca808  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [220] 0xaca9b8  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [221] 0xacab6c  own implementation (rendered above); introduced by ZombieBeachFisherman
};
