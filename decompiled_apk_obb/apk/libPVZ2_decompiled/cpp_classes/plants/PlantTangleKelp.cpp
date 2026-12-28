// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTangleKelp | VTable: 0x24453e8 (121 virtual slots) | type_info 0x24457b0 | sizeof: 0x20 (32 bytes)
// C++ name: PlantTangleKelp
// Inheritance (RTTI primary bases): PlantTangleKelp -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTangleKelp : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint64_t m_targettedZombie; // +0x10 (PlantTangleKelp :: RtWeakPtr<Zombie>)
    int32_t m_numberOfZombiesAttacked; // +0x18 (PlantTangleKelp :: long)

    // vtable[0] @ 0xdf03b0 (104 bytes, 26 instructions)
    // strings: ["PlantTangleKelp"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585fd8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTangleKelp", call_1_2, &PlantTangleKelp_construct_0xdf0418);
            PlantTangleKelp_registerClass_0xdf0480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd8));
        }
        return x0;
        // 0xdf03b0..0xdf0418: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdf0544 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdf0544..0xdf054c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1012034 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantTangleKelp;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1012034..0x1012068: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1012068 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantTangleKelp;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1012068..0x10120a4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xdf0870 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_state)) != 10) {
            *(int32_t*)((char*)(x0) + 0x9c) = 10;
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(x0);
            auto vcall_1_2 = props_1_1->vfunc_33();
            x0 = (int64_t)(vcall_1_2);
        }
        this->m_numberOfZombiesAttacked = 0;
        return x0;
        // 0xdf0870..0xdf08b8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xdf1d30 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_14_0x7c9588(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xdf1dec);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xdf1de8);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_3 = sub_5c70e8(props_0_2, &local_38, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xdf1d30..0xdf1de8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xdf0ee8 (704 bytes, 176 instructions)
    // strings: ["attack_submerge","onAnimStoppedCallback"]
    // floats: [5e-324,7e-323]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) == 10) {
            *(double*)(&local_48) = 5e-324;
            this->vfunc_74(0, /* sret_x8= */ &local_28) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_28, 0, &local_48, /* sret_x8= */ &local_40) /* PlantFramework::vfunc_21 */;
            auto call_1_3 = sub_5d8abc(&local_40);
            if (((call_1_3) & 1) != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&this->m_targettedZombie, &local_40);
                x0 = (int64_t)(this->m_plant);
                if (((int32_t)(x0->m_state)) != 11) {
                    *(int32_t*)((char*)(x0) + 0x9c) = 11;
                }
                PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c();
                std::string sso_28 = "attack_submerge";
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_20, &local_18);
                std::string sso_0 = "onAnimStoppedCallback";
                sub_6fdddc(&local_50, &local_20, sp);
                sub_9dbdb8(props_4_1, &sso_28, 0, &local_50);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                RtWeakPtr_Reset_0x14d9154(&local_50);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                PlantAnimRig* props_10_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x0 = (int64_t)(props_10_1);
                if (((int32_t)(x0->m_state)) != 14) {
                    *(double*)((x0 + 588)) = 7e-323;
                }
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)(this->m_plant);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x148))) == 0) {
            local_28 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            auto call_14_1 = sub_aade34(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28);
            x0 = (int64_t)(call_14_1);
            if (((x0) & 1) == 0) {
                auto call_15_1 = sub_1273244(this->m_plant, 0x800000000, 0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0xdf0ee8..0xdf11a8: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // vtable[40] @ 0xdf25b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xdf25b4..0xdf25bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xdf11a8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(x8->m_state)) != 5) {
            *(int32_t*)((char*)(x8) + 0x9c) = 5;
        }
        this->m_numberOfZombiesAttacked = 0;
        return x0;
        // 0xdf11a8..0xdf11e4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xdf11e4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_state)) == 10) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = 10;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(x0);
        return props_2_1->vfunc_33();
        // 0xdf11e4..0xdf1234: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xdf25bc (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(((int32_t)((((int32_t)(this->m_plant->m_state)) - 11)))) > (uint64_t)(1));
        // 0xdf25bc..0xdf25d4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x10120a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10120a4..0x10120ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xdf1234 (1324 bytes, 331 instructions)
    // strings: ["attack_submerge","attack_emerge","PlantTangleKelpTentacle","Tangle Swallow"]
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 13) {
            if (x9 != 15) goto loc_df163c;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack_submerge", 15);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_df163c;
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &this->m_targettedZombie, /* sret_x8= */ &local_20);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(&this->m_targettedZombie);
            x21 = (int64_t)(call_3_1);
            if (((call_3_3) & 1) != 0) goto loc_df133c;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_df133c;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_5_1);
            goto loc_df1340;
        }
        auto call_6_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack_emerge", 13);
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(x0)) == 0) {
            x0 = (int64_t)(this->m_plant);
            if (((int32_t)(x0->m_state)) != 10) {
                *(int32_t*)((char*)(x0) + 0x9c) = 10;
                PlantAnimRig* props_8_1 = Plant_GetAnimRig_0x783f8c(x0);
                auto vcall_8_2 = props_8_1->vfunc_33();
                x0 = (int64_t)(vcall_8_2);
            }
        }
        loc_df163c:
        return x0;
        loc_df133c:
        x21 = 0;
        loc_df1340:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_14d90e4(&local_20, 0);
        sub_14d91c8(x20, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            auto vcall_11_1 = this->vfunc_110(x21) /* PlantTangleKelp::vfunc_110 */;
            if (((vcall_11_1) & 1) != 0) goto loc_df142c;
        }
        *(double*)(&local_40) = 5e-324;
        this->vfunc_74(0, /* sret_x8= */ &local_20) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_20, 0, &local_40, /* sret_x8= */ &local_38) /* PlantFramework::vfunc_21 */;
        x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (x21 != 0) {
            loc_df142c:
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (*(int64_t*)(&g_data_0x2585ff0) == 0) {
                auto call_18_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x24) + 0xff0) = call_18_1;
                auto call_18_2 = Effect_PopAnim_getRtClass_0x1230edc();
                call_18_1->vfunc_8("PlantTangleKelpTentacle", call_18_2, &PlantTangleKelpTentacle_construct_0xdf2cc4);
                PlantTangleKelpTentacle_registerClass_0xdf2d70();
            }
            auto call_19_1 = sub_aa1efc(x20);
            auto call_19_2 = sub_df0ad0(this, x21);
            x20 = (int64_t)(call_19_1);
            if (((call_19_2) & 1) == 0) {
                std::string sso_20 = "Tangle Swallow";
                auto call_20_1 = sub_c463d4(x21, this->m_plant, &sso_20);
                x22 = (int64_t)(((int32_t)(call_20_1)));
                if ((((int32_t)x22) & 1) == 0) goto loc_df1578;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_plant->m_thisPtr);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_40);
            auto call_23_9 = sub_df0cb8(this);
            sub_df1760(x20, &local_18, &local_10, *(float*)((char*)(call_23_9) + 0x1d0));
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            loc_df15f0:
            RtWeakPtr_Reset_0x14d9154();
            RtWeakPtr_Reset_0x14d9154(&local_20);
            this->m_numberOfZombiesAttacked = ((int32_t)((((int32_t)(this->m_numberOfZombiesAttacked)) + 1)));
            auto call_25_3 = sub_df0cb8(this);
            if (((int32_t)((((int32_t)(this->m_numberOfZombiesAttacked)) + 1))) >= ((int32_t)(*(int32_t*)((char*)(call_25_3) + 0x1cc)))) goto loc_df162c;
        }
        auto call_26_1 = sub_df08b8(this, 12);
        x0 = (int64_t)(call_26_1);
        goto loc_df163c;
        loc_df1578:
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_40);
        sub_df1870(x20, &local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        goto loc_df15f0;
        loc_df162c:
        auto call_27_1 = sub_1273244(this->m_plant, 0x800000000, 0);
        x0 = (int64_t)(call_27_1);
        goto loc_df163c;
        // 0xdf1234..0xdf1760: 331 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 59 basic blocks (15 unwind)
    }

    // vtable[110] @ 0xdf0dcc (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e204(arg1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e8cc(arg1);
            if (((call_1_1) & 1) != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                x9 = (int64_t)(this->m_plant->m_teamFlags);
                x22 = (int64_t)(this->m_plant);
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_df0e28;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_df0e28:
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 272));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                        auto vcall_6_5 = arg1->vfunc_93(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x19 = (int64_t)(((int32_t)(vcall_6_5)));
                            loc_df0eb8:
                        x0 = (int64_t)((((int32_t)x19) & 1));
                        goto loc_df0ea4;
                    }
                }
            }
        }
            x0 = 0;
            loc_df0ea4:
            return x0;
        }
        goto loc_df0eb8;
        // 0xdf0dcc..0xdf0ee8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaadadc (212 bytes, 53 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadadc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadb4c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadb48;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadb48:
        ((auto(*)(...))(x8))(x0);
        loc_aadb4c:
        return x19;
        // 0xaadadc..0xaadbb0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc463d4 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c463d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc4640c
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), 1.0f); // 0xc46414
        x8 = (int64_t)((*(float*)(&local_0) < 1.0f));
        x9 = (int64_t)((*(float*)(&local_4) < 1.0f));
        return (((int32_t)x8) | ((int32_t)x9));
        // 0xc463d4..0xc4643c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdf0344 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df0344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdf0344..0xdf0348: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdf0348 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantTangleKelp_getRtClass_0xdf0348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585fd8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTangleKelp", call_1_2, &PlantTangleKelp_construct_0xdf0418);
            PlantTangleKelp_registerClass_0xdf0480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd8));
        }
        return x0;
        // 0xdf0348..0xdf03b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdf0418 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto PlantTangleKelp_construct_0xdf0418(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantTangleKelp;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        return call_0_1;
        // 0xdf0418..0xdf0480: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xdf0480 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantTangleKelp_registerClass_0xdf0480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantTangleKelp";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantTangleKelp_buildSymbols_0xdf054c, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdf0480..0xdf0544: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdf054c (804 bytes, 201 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto PlantTangleKelp_buildSymbols_0xdf054c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        std::string sso_30 = "PlantFramework";
        auto vcall_0_1 = arg0->vfunc_11(&sso_30);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fd8));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfd8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantTangleKelp", call_3_2, &PlantTangleKelp_construct_0xdf0418);
            PlantTangleKelp_registerClass_0xdf0480();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfd8));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfd8));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfd8) = call_5_1;
            auto call_5_2 = PlantFramework_getRtClass_0x7c6f38();
            call_5_1->vfunc_8("PlantTangleKelp", call_5_2, &PlantTangleKelp_construct_0xdf0418);
            PlantTangleKelp_registerClass_0xdf0480();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfd8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_18 = "m_targettedZombie";
        local_18 = 34;
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_2 = sub_161b22c(arg0, &local_30);
        auto vcall_6_3 = arg0->vfunc_10(3, call_6_2, 0);
        x21 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 16, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("m_numberOfZombiesAttacked") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("m_numberOfZombiesAttacked");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &local_30, 24, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_30) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xdf054c..0xdf0870: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0xdf08b8 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_df08b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->m_state)) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
            if (((int32_t)x1) != 12) {
                if (((int32_t)x1) != 10) goto loc_df0a28;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
                auto vcall_3_2 = props_3_1->vfunc_33();
                x0 = (int64_t)(vcall_3_2);
                goto loc_df0a28;
            }
            PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c();
            std::string sso_28 = "attack_emerge";
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_40, &local_20, sp);
            sub_9dbdb8(props_4_1, &sso_28, 0, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            PlantAnimRig* props_10_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_10_1);
            if (((int32_t)(x0->m_state)) != 14) {
                *(double*)((x0 + 588)) = 7e-323;
            }
        }
        loc_df0a28:
        return x0;
        // 0xdf08b8..0xdf0ad0: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xdf0ad0 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_df0ad0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_df0cb8();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d8));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e0));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_df0c18;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_df0c0c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_df0c18;
                    }
                    if (x21 == 0) goto loc_df0c18;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_df0c18;
                }
                loc_df0c0c:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_df0c18:
        if (*(int64_t*)((char*)(x20) + 0x1e0) != x24) {
            x19 = 1;
        } else {
            if (arg1 != 0) {
                auto call_19_1 = ZombieGargantuar_getRtClass_0xb304a8();
                auto vcall_19_2 = arg1->vfunc_4(call_19_1);
                x19 = (int64_t)(((int32_t)(vcall_19_2)));
            }
        }
        return (((int32_t)x19) & 1);
        // 0xdf0ad0..0xdf0cb8: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xdf0cb8 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_df0cb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = TangleKelpProps_getRtClass_0x61df28();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xdf0cb8..0xdf0dcc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xdf1760 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df1760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((x0) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 288), arg1);
            *(float*)((char*)(arg0) + 0x128) = farg0;
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 304), arg2);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            local_8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            auto call_5_2 = sub_df2320(arg0, &local_8);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xdf1760..0xdf1870: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xdf1870 (1216 bytes, 304 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df1870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (((x0) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280), arg1);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 304), arg2);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_df2320(arg0, sp);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c40cc0(x20, 2, 0, 3.4028235e+38f, 0.0f);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c4bbb4(x20, 1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c3cdc4(x20, 1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c4c828(x20, 1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c420d0(x20, 1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c420d0(x20, 3);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c420d0(x20, 45);
            x21 = (int64_t)(call_33_3);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_37_2 = x20->vfunc_3(g_data_0xdf0344);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_37_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(vcall_37_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_37_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_38_1 = x21->vfunc_5(x19);
                    x0 = (int64_t)(vcall_38_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_41_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_41_1);
            }
        }
        return x0;
        // 0xdf1870..0xdf1d30: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (15 unwind)
    }

    // helper @ 0xdf1de8 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df1de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdf1de8..0xdf1dec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdf1dec (1332 bytes, 333 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df1dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d3 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_8 = 0;
        local_48 = 0;
        local_50 = 0;
        local_30 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20))));
        auto call_0_1 = sub_aadadc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_30, 2);
        x19 = (int64_t)(arg0);
        x23 = 0x2593760;
        if (call_0_1 != 0) {
            sub_1465404(/* sret_x8= */ &local_30);
            auto v1_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8)) + 0x440))));
            d3 = (double)(simd_fcvtzs_2s(*(double*)(&local_30))); // 0xdf1e84
            *(double*)(&local_48) = d3;
            local_50 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v1_2))))) - *(double*)(&local_30)))))));
            local_54 = (int64_t)(((int32_t)(((int32_t)(*(float*)(&local_3c))))));
        }
        local_30 = 0;
        local_38 = 0;
        sub_86f340(&local_30, 2, &local_48, -1, -1);
        auto call_2_2 = sub_df0cb8(arg0);
        auto call_2_3 = sub_14a4318(*(int32_t*)((char*)(call_2_2) + 0x1c4), *(int32_t*)((char*)(call_2_2) + 0x1c8));
        x20 = (int64_t)(call_2_2);
        x21 = (int64_t)(((int32_t)(call_2_3)));
        if (((int32_t)(x21)) >= 1) {
            x8 = (int64_t)(local_38);
            do {
                x9 = (int64_t)(local_30);
                if (x9 == x8) goto loc_df2160;
                local_58 = 0;
                local_60 = (int64_t)(((((int64_t)((uint64_t)((x8 - x9)) << 29)) >> 32) - 1));
                auto call_5_1 = sub_14ceebc();
                auto call_5_2 = sub_5ccfd0(&local_58, call_5_1, &local_58);
                x24 = (int64_t)(call_5_2);
                x25 = (int64_t)(*(int64_t*)((char*)(local_30) + (((int64_t)((uint64_t)(call_5_2) << 32)) >> 29)));
                if (*(int64_t*)((char*)(local_30) + (((int64_t)((uint64_t)(x24) << 32)) >> 29)) != 0) {
                    auto call_6_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_6_2 = x25->vfunc_4(call_6_1);
                    x26 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x25 : 0));
                } else {
                    x26 = 0;
                }
                auto vcall_8_1 = arg0->vfunc_110(x26);
                if (((vcall_8_1) & 1) != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
                    if (*(int64_t*)(&g_data_0x2585ff0) == 0) {
                        auto call_10_1 = RtClass_construct_0x163a068();
                        *(int64_t*)(&g_data_0x2585ff0) = call_10_1;
                        auto call_10_2 = Effect_PopAnim_getRtClass_0x1230edc();
                        call_10_1->vfunc_8("PlantTangleKelpTentacle", call_10_2, &PlantTangleKelpTentacle_construct_0xdf2cc4);
                        PlantTangleKelpTentacle_registerClass_0xdf2d70();
                    }
                    auto call_11_1 = sub_aa1efc(x25);
                    auto call_11_2 = sub_df0ad0(arg0, x26);
                    x25 = (int64_t)(call_11_1);
                    if (((call_11_2) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_58);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x26 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_58);
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                        sub_df1760(x25, &local_28, &local_20, *(float*)((char*)(x20) + 0x1d0));
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_58);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x26 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                        sub_df1870(x25, &local_10, &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                    }
                    RtWeakPtr_Reset_0x14d9154();
                    RtWeakPtr_Reset_0x14d9154(&local_58);
                    x21 = (int64_t)((((int32_t)x21) - 1));
                }
                x22 = (int64_t)(((int64_t)((local_38 - ((local_30 + (((int32_t)(x24)) << 3)) + 8))) >> 3));
                x24 = (int64_t)((local_30 + (((int32_t)(x24)) << 3)));
                if ((local_38 - (x24 + 8)) != 0) {
                    memmove@plt(x24);
                }
                local_38 = (int64_t)((x24 + (x22 << 3)));
                x8 = (int64_t)((x24 + (x22 << 3)));
            } while (((int32_t)x21) > 0);
        }
        loc_df2118: // loop header
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_df2160:
        x19 = (int64_t)("PlantTangleKelpTentacle");
        x20 = (int64_t)(&PlantTangleKelpTentacle_construct_0xdf2cc4);
        x24 = (int64_t)((((int32_t)x21) + 1));
        do {
            s1 = (float)(simd_scvtf(*(float*)(&local_50))); // 0xdf2178
            auto call_23_1 = sub_14a4210(0.0f, s1);
            s1 = (float)(simd_scvtf(*(float*)(&local_54))); // 0xdf2190
            auto call_23_2 = sub_14a4210(0.0f, s1);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            x25 = (int64_t)(local_4c);
            d8 = (double)(call_23_1);
            d9 = (double)(call_23_2);
            s10 = (float)(*(float*)(&local_48));
            if (*(int64_t*)(&g_data_0x2585ff0) == 0) {
                auto call_24_1 = RtClass_construct_0x163a068();
                *(int64_t*)(&g_data_0x2585ff0) = call_24_1;
                auto call_24_2 = Effect_PopAnim_getRtClass_0x1230edc();
                call_24_1->vfunc_8(x19, call_24_2, x20);
                PlantTangleKelpTentacle_registerClass_0xdf2d70();
            }
            auto call_25_1 = sub_aa1efc(x21);
            s0 = (float)(simd_scvtf(s10)); // 0xdf21fc
            *(float*)(&local_58) = (s8 + s0);
            *(float*)(&local_5c) = (s9 + ((float)((int32_t)x25)));
            local_60 = 0;
            sub_df2320(call_25_1, &local_58);
            x24 = (int64_t)((((int32_t)x24) - 1));
        } while (((int32_t)(x24)) > 1);
        goto loc_df2118;
        // 0xdf1dec..0xdf2320: 333 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (20 unwind)
    }

    // helper @ 0xdf2320 (660 bytes, 165 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df2320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("POPANIM_PLANT_TANGLEKELP") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_PLANT_TANGLEKELP");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        s8 = (float)(*(float*)(arg1));
        s9 = (float)(*(float*)((char*)(arg1) + 0x4));
        s10 = (float)(*(float*)((char*)(arg1) + 0x8));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(arg0, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18, -10.0f, (s9 - s10), 0.0f);
        float prev_s8_4 = s8;
        s8 = (float)(((s9 - s10) + 0.0f));
        s9 = (float)((prev_s8_4 + -10.0f));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(arg0, 1);
        *(float*)(&local_0) = s9;
        *(float*)(&local_4) = s8;
        local_8 = 0;
        sub_ac46dc(arg0, sp, -1);
        auto call_6_3 = sub_abb938(412001, ((int32_t)floorf(((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f))), 0, ((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f), -160.0f, 76.0f);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_6_3));
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        sub_1232824(arg0, sp, 2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_8_1 = sub_5ec398(arg0);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xdf33c4);
        local_28 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        auto call_8_2 = sub_9dbc20(call_8_1, &local_28);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xdf2320..0xdf25b4: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xdf33c4 (1080 bytes, 270 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df33c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(arg0);
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
                if (x20 != 0) {
                    sub_c3cdc4(x20, 0);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x120));
                    x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 304));
                    local_10 = 0;
                    memset@plt(((char*)(&local_8) + 24), 0, 100);
                    ((auto(*)(...))(x23))(x20, &local_8);
                    if (x19 == 0) goto loc_df3680;
                    x8 = (int64_t)(local_70);
                    if (x8 == x19) goto loc_df3674;
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    goto loc_df366c;
                }
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
                x0 = (int64_t)(call_22_1);
                x21 = (int64_t)(&local_8);
                if (x20 != 0) {
                    local_8 = 0;
                    memset@plt((x21 + 16), 0, 108);
                    local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x128))));
                    x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 304));
                    x20->vfunc_35(&local_8);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_70);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            loc_df366c:
                            x0 = (int64_t)(local_68);
                            goto loc_df3678;
                        }
                        loc_df3674:
                        x0 = (int64_t)(x19);
                        loc_df3678:
                        operator_delete@plt(x0);
                    }
                    loc_df3680:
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
                        auto call_41_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_41_1);
                    }
                }
            }
        }
        return x0;
        // 0xdf33c4..0xdf37fc: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 78 basic blocks (7 unwind)
    }

    // helper @ 0x1032bb4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1032bb4..0x1032bd0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1032bd0 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x1032bd0..0x1032bec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24453e8) ---
    //   [0] 0xdf03b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdf0544  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1012034  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1012068  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xdf0870  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0xdf1d30  own implementation (rendered above); introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xdf0ee8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xdf25b4  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xdf11a8  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xdf11e4  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0xdf25bc  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x10120a4  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xdf1234  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0xdf0dcc  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
