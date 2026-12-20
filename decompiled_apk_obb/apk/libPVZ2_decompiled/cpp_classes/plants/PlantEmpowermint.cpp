// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantEmpowermint | VTable: 0x2440f18 (127 virtual slots) | type_info 0x24701d0
// C++ name: PlantEmpowermint
// Inheritance (RTTI primary bases): PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantEmpowermint : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    uint8_t u8_24; // +0x24
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c

    // vtable[0] @ 0xf584ac (104 bytes, 26 instructions)
    // strings: ["PlantEmpowermint"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25876f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25876f8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantEmpowermint", call_1_2, g_data_0xf58514);
            sub_f5858c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25876f8));
        }
        return x0;
        // 0xf584ac..0xf58514: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf5864c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf5864c..0xf58654: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1020a08 (256 bytes, 64 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_PlantEmpowermint;
        auto call_0_1 = sub_5d8abc((this + 0x30));
        x20 = (int64_t)((this + 0x30));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, this);
            sub_aae00c(call_1_1, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        this->vfunc_122() /* PlantEmpowermint::vfunc_122 */;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154(this);
        auto call_2_4 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x1020a08..0x1020b08: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xf58b6c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantEmpowermint_vfunc_2_0x1020a08(this);
        return operator_delete@plt(this);
        // 0xf58b6c..0xf58b90: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf58b90 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_124(10) /* PlantEmpowermint::vfunc_124 */;
        this->i32_2c = 0x7f7fffff;
        return vcall_0_1;
        // 0xf58b90..0xf58bc4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xf58bc4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf58bc4..0xf58bc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf58bc8 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_28)) == 11) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_2c); // 0xf58c28
            if (((TimeMgr*)(x20))->m_curTime > this->f32_2c) {
                return this->vfunc_124(12) /* PlantEmpowermint::vfunc_124 */;
            }
        }
        return x0;
        // 0xf58bc8..0xf58c60: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x1020468 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1020468..0x1020470: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x1020470 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1020470..0x1020478: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1020478 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1020478..0x1020480: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1020480 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1020480..0x1020488: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x1020488 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1020488..0x102048c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf59884 (244 bytes, 61 instructions)
    // strings: ["use_action"]
    // floats: [0.75]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_f5990c;
        }
        x0 = 0;
        loc_f598e8: // loop header
        return x0;
        loc_f5990c:
        if (((int32_t)(this->u8_24)) != 0) {
            auto call_6_1 = sub_f5958c(this);
            sub_153bb9c(&local_8, (call_6_1 + 476));
            auto call_6_3 = sub_ce4d8c();
            sub_aba7e8(call_6_3, (call_6_1 + 476), &local_8, 0.75f);
        } else {
        }
        this->vfunc_123() /* PlantEmpowermint::vfunc_123 */;
        this->u8_24 = 0;
        x0 = 1;
        goto loc_f598e8;
        // 0xf59884..0xf59978: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x102048c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x102048c..0x1020494: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf59d3c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_28);
        if (((int32_t)(x0->i32_28)) != 12) {
            if (((int32_t)x8) != 10) {
                return x0;
            }
            return x0->vfunc_124(11);
        }
        return sub_1273244(*(int64_t*)((char*)(x0) + 0x8), 0x800000000, 0);
        // 0xf59d3c..0xf59d74: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[117] @ 0x1020494 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1020494..0x102049c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[121] @ 0x102049c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x102049c..0x10204a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[122] @ 0x10204a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10204a0..0x10204a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[123] @ 0x10204a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10204a4..0x10204a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xf58c68 (1276 bytes, 319 instructions)
    // strings: ["PlantAnimRig_Empowermint","onAnimStoppedCallback","PlantAnimRig_Empowermint","PlantAnimRig_Empowermint","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0;
        this->i32_28 = ((int32_t)(arg1));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 12) {
            if (((int32_t)x1) != 11) {
                if (((int32_t)x1) != 10) goto loc_f59064;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x20 = (int64_t)(props_3_1);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Empowermint>((void*)(x20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_40, &local_38);
                std::string sso_20 = "onAnimStoppedCallback";
                sub_6fdddc(&local_a0, &local_40, &sso_20);
                sub_f59164(x20, &local_a0);
                if (((local_a8) & 1) != 0) {
                    operator_delete@plt(local_b8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_a0);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_11_2);
                goto loc_f59064;
            }
            sub_f59348(this);
            auto call_12_2 = sub_f5958c(this);
            x20 = (int64_t)(call_12_2);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1d8))) != 0) {
                this->vfunc_125() /* PlantEmpowermint::vfunc_125 */;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1d9))) != 0) {
                this->vfunc_126() /* PlantEmpowermint::vfunc_126 */;
            }
            this->vfunc_121() /* PlantEmpowermint::vfunc_121 */;
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_18_1 = sub_f5958c(this);
            this->f32_2c = (*(float*)((char*)(x20) + 0x24) + *(float*)((char*)(call_18_1) + 0x1c4));
            PlantAnimRig* props_18_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x19 = (int64_t)(props_18_2);
            PlantAnimRig_Empowermint* cast_vcall_20_1 = rt_dynamic_cast<PlantAnimRig_Empowermint>((void*)(x19));
            auto vcall_20_2 = ((RtObject*)cast_vcall_20_1)->vfunc_46();
            x0 = (int64_t)(vcall_20_2);
            goto loc_f59064;
        }
        auto call_21_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 48));
        sub_aae00c(call_21_1, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        PlantAnimRig* props_21_6 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_21_6);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Empowermint>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_20 = "onAnimStoppedCallback";
        sub_6fdddc(&local_48, &local_10, &sso_20);
        sub_f596a0(x20, &local_48);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_29_3 = ((RtObject*)(this->m_plant))->vfunc_48();
        sub_127c360(this->m_plant, 0, vcall_29_3);
        auto vcall_29_5 = this->vfunc_122() /* PlantEmpowermint::vfunc_122 */;
        x0 = (int64_t)(vcall_29_5);
        loc_f59064:
        return x0;
        // 0xf58c68..0xf59164: 319 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 54 basic blocks (7 unwind)
    }

    // vtable[125] @ 0xf599e4 (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_125(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 48), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(this->i32_10);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x19 = (int64_t)(call_2_1);
                goto loc_f59a58;
            }
        }
        x19 = 0;
        loc_f59a58:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v4_2 = &vtable_std_function_func_PlantEmpowermint_healAffectedPlants_9_std_allocator_PlantEmpowermint_healAffectedPlants_9_void_BoardEntity;
        local_40 = (int64_t)((v4_2 + 16));
        local_60 = (int64_t)(&local_40);
        local_30 = 0;
        sub_14658c0(x19, 1, &local_40, &local_10);
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_f59ac0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_f59abc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_f59abc:
        ((auto(*)(...))(x8))(x0);
        loc_f59ac0:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_f59aec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_f59ae8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_f59ae8:
        auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_13_1);
        loc_f59aec:
        return x0;
        // 0xf599e4..0xf59b90: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // vtable[126] @ 0xf59b90 (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_126(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 48), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(this->i32_10);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x19 = (int64_t)(call_2_1);
                goto loc_f59c04;
            }
        }
        x19 = 0;
        loc_f59c04:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v4_2 = &vtable_std_function_func_PlantEmpowermint_plantfoodAffectedPlants_10_std_allocator_PlantEmpowermint_plantfoodAffectedPlants_10_void_BoardEntity;
        local_40 = (int64_t)((v4_2 + 16));
        local_60 = (int64_t)(&local_40);
        local_30 = 0;
        sub_14658c0(x19, 1, &local_40, &local_10);
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_f59c6c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_f59c68;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_f59c68:
        ((auto(*)(...))(x8))(x0);
        loc_f59c6c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_f59c98;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_f59c94;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_f59c94:
        auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_13_1);
        loc_f59c98:
        return x0;
        // 0xf59b90..0xf59d3c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x661e1c (76 bytes, 19 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232950(call_0_1, arg1);
        auto call_0_3 = sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 3;
        return call_0_3;
        // 0x661e1c..0x661e68: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x661eb4 (56 bytes, 14 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_5ec398();
            return sub_9dcb30(call_1_1, arg1);
        }
        return x0;
        // 0x661eb4..0x661eec: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71aae8 (300 bytes, 75 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71aae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg1);
        *(float*)((char*)(arg0) + 0x30) = ((TimeMgr*)(x23))->m_curTime;
        *(float*)((char*)(arg0) + 0x34) = (((TimeMgr*)(x23))->m_curTime + farg0);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(arg2);
        if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71abd0;
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        auto vcall_4_1 = ((RtObject*)(&local_8))->vfunc_15();
        x0 = (int64_t)(vcall_4_1);
        loc_71abd0:
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)x19);
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        return x0;
        // 0x71aae8..0x71ac14: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9b1570 (48 bytes, 12 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b1570..0x9b15a0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaadf10 (252 bytes, 63 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadf10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x19 = (int64_t)(call_0_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x170))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x168) = (*(int64_t*)((char*)(arg0) + 0x168) + 8);
        } else {
            sub_abf50c((arg0 + 352), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xaadf10..0xaae00c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xaae00c (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aae00c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x160));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
            if (x23 != x20) {
                loc_aae040: // loop header
                auto call_2_1 = sub_5ab660(x20, arg1);
                if (((call_2_1) & 1) == 0) {
                    x20 = (int64_t)((x20 + 8));
                    if (x23 != x20) goto loc_aae040;
                }
                if (x23 != x20) {
                    x22 = (int64_t)((x20 + 8));
                    if (x22 != x23) {
                        do {
                            auto call_6_1 = sub_5ab660(x22, arg1);
                            if (((call_6_1) & 1) == 0) {
                                sub_14d91c8(x20, x22);
                                x20 = (int64_t)((x20 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x23 != x22);
                    }
                }
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
            if (x20 != x21) {
                x8 = (int64_t)((x21 - x20));
                if ((x20 + x8) != x21) {
                    x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                    x22 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x20, (x20 + x22));
                        x20 = (int64_t)((x20 + 8));
                    } while (x21 != x20);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
                }
                if (x21 != x20) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                        x21 = (int64_t)((x21 - 8));
                    } while (x20 != x21);
                }
                *(int64_t*)((char*)(arg0) + 0x168) = x20;
            }
        }
        auto vcall_17_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x1464b04);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_17_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_17_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_17_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_18_1 = x20->vfunc_5(0);
                x0 = (int64_t)(vcall_18_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaae00c..0xaae194: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0xaba7e8 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_71aae8((arg0 + 1608), arg1, arg2, 3);
        // 0xaba7e8..0xaba7f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabf50c (496 bytes, 124 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abf50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_abf678;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_abf5b8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_abf5b8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_abf5c4: // loop header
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
                goto loc_abf618;
            }
            x24 = (int64_t)(x23);
            loc_abf618:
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
        loc_abf678:
        x19 = 0;
        goto loc_abf5c4;
        // 0xabf50c..0xabf6fc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xf59164 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f59164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f592f8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f5923c;
                goto loc_f5924c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f5923c:
            memcpy@plt(x23, x22, x21);
            loc_f5924c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f592f8:
        throw_length_error_0x5ac64c();
        // 0xf59164..0xf59348: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf59348 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f59348(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_f5958c(this);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = sub_1464fb4();
        auto call_0_4 = sub_aadf10(call_0_2, call_0_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_4 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 48), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 48));
        x22 = (int64_t)(call_0_11);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 48));
        sub_14651b0(x22, this->i32_10);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_1465314(x21, (x20 + 456));
        auto vcall_8_3 = ((RtObject*)(this->m_plant))->vfunc_48();
        auto call_8_4 = sub_127c360(this->m_plant, ((int32_t)((((int32_t)(this->i32_10)) > 0))), vcall_8_3);
        x0 = (int64_t)(call_8_4);
        return x0;
        // 0xf59348..0xf59530: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xf5958c (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5958c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = sub_61f5a0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xf5958c..0xf596a0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xf596a0 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f596a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f59834;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f59778;
                goto loc_f59788;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f59778:
            memcpy@plt(x23, x22, x21);
            loc_f59788:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_f59834:
        throw_length_error_0x5ac64c();
        // 0xf596a0..0xf59884: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xf59e9c (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f59e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("PlantAnimRig_Empowermint") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Empowermint");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf59f84, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf59e9c..0xf59f7c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x127c360 (1260 bytes, 315 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0, local_8 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 20;
        local_39 = 26478;
        local_3b = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 576)))->vfunc_12(&local_30);
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 576));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(vcall_0_1)));
        if (((local_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)x23) != -1) {
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 20;
            local_39 = 26478;
            local_3b = 0;
            auto call_3_1 = sub_6622f0(x20, &local_30);
            x19 = (int64_t)(call_3_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_127c50c;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 10;
            local_31 = 0x7274756f;
            local_35 = 111;
            auto call_6_1 = sub_661eb4(x19, &local_30);
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)(((int32_t)(call_6_1)));
            if (((local_30) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_7_1);
            }
            if ((((int32_t)x20) & 1) == 0) goto loc_127c758;
            auto call_9_1 = sub_127c900(x0, x19);
            x0 = (int64_t)(call_9_1);
            goto loc_127c758;
        }
        if ((((int32_t)x22) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x18) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x22 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_5badac((x22 + 8), arg2);
            x21 = (int64_t)(call_13_1);
            if ((x22 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            sub_153bc90(&local_10, 1);
            auto call_18_2 = sub_5d8abc(&local_28);
            if (((call_18_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                auto call_23_2 = sub_c6ccd0(x21);
                x21 = (int64_t)(call_23_2);
                if (x21 != 0) {
                    auto call_24_1 = sub_61f5a0();
                    auto vcall_24_2 = x21->vfunc_4(call_24_1);
                    if (((vcall_24_2) & 1) != 0) {
                        *(__int128*)(&local_10) = *(__int128*)((x21 + 492));
                    }
                }
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 20;
            local_39 = 26478;
            local_3b = 0;
            auto call_26_1 = sub_6622f0(x20, &local_30);
            x20 = (int64_t)(call_26_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_28_1 = operator_new@plt(48);
            local_40 = (int64_t)(call_28_1);
            *(uint16_t*)((char*)(call_28_1) + 0x20) = 22598;
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            *(__int128*)(call_28_1) = *(__int128*)("POPANIM_EMPOWERMINTS_PLANT_MINT_FX");
            *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("POPANIM_EMPOWERMINTS_PLANT_MINT_FX") + 0x10);
            *(uint8_t*)((char*)(call_28_1) + 0x22) = 0;
            sub_105cef0(&local_30, /* sret_x8= */ &local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_6614f0(x20, x21);
            auto call_32_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_32_3);
            if (((local_30) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_33_1);
            }
            sub_127c900(x0, x20);
            auto call_34_2 = sub_661b1c(x20);
            call_34_2->vfunc_13(&local_10);
            local_38 = 0;
            *(double*)(&local_30) = -134217728.0 /* rodata 0x1bec8b8: f32x2={0.0f, -20.0f} */;
            x20->vfunc_3(arg0, &local_30, -1);
            auto call_34_5 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_34_5);
        }
        loc_127c758:
        return x0;
        loc_127c50c:
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x7274756f;
        local_35 = 111;
        auto call_15_1 = sub_661dc8(x19, &local_30, 2);
        x0 = (int64_t)(call_15_1);
        if (((local_30) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_127c758;
        // 0x127c360..0x127c84c: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 61 basic blocks (13 unwind)
    }

    // helper @ 0x127c900 (424 bytes, 106 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 10;
        local_9 = 0x72746e69;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_d = 111;
        sub_1230928(&local_20, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = 0x706f6f6c;
        local_d = 0;
        sub_1230b0c(&local_20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_4_1 = sub_661e1c(arg1, &local_20);
        x0 = (int64_t)(call_4_1);
        if (arg1 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_20);
                goto loc_127ca00;
            }
            x0 = (int64_t)(arg1);
            loc_127ca00:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x127c900..0x127caa8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1464c34 (200 bytes, 50 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardRegion";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1464d04, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1464c34..0x1464cfc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1464fb4 (172 bytes, 43 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595b98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595b90));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xb90) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("BoardRegion", call_2_2, g_data_0x1464bdc);
                sub_1464c34();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb90));
            }
            ((auto(*)(...))(x22))(x19, "BoardRegionPowerUp", x2, g_data_0x146510c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595b98));
        }
        return x0;
        // 0x1464fb4..0x1465060: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14651b0 (164 bytes, 41 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14651b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg1));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1464b08);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0x14651b0..0x1465254: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1465314 (240 bytes, 60 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1465314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)(arg1));
        sub_9b1570(&local_8, sp, /* sret_x8= */ &local_10);
        d0 = (double)(simd_scvtf_4s(*(__int128*)(&local_10))); // 0x146536c
        *(__int128*)((char*)(arg0) + 0x14) = d0;
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1464b04);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x1465314..0x1465404: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1465680 (576 bytes, 144 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1465680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x14))); // 0x14656c0
        d1 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x1c))); // 0x14656c4
        *(double*)(&local_8) = d0;
        *(double*)(&local_10) = d1;
        sub_86efa4(arg1, ((int32_t)(((int32_t)(arg2)))), &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x21 = (int64_t)(arg3);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)(arg1));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (arg3 != x0) {
                auto vcall_2_1 = x0->vfunc_2();
                local_40 = (int64_t)(vcall_2_1);
                if (x23 != x20) goto loc_1465724;
                goto loc_14657a0;
            }
            local_40 = (int64_t)(&local_20);
            x0->vfunc_3(&local_20);
            if (x23 != x20) {
                loc_1465724: // loop header
                local_18 = (int64_t)(*(int64_t*)(x20));
                x0 = (int64_t)(local_40);
                if (x0 == 0) goto loc_1465824;
                auto vcall_6_1 = x0->vfunc_6(&local_18);
                if (((vcall_6_1) & 1) != 0) {
                    x20 = (int64_t)((x20 + 8));
                    if (x23 != x20) goto loc_1465724;
                }
                if (x23 != x20) {
                    x21 = (int64_t)((x20 + 8));
                    if (x21 != x23) {
                        do {
                            local_18 = (int64_t)(*(int64_t*)(x21));
                            x0 = (int64_t)(local_40);
                            if (x0 == 0) goto loc_1465850;
                            auto vcall_11_1 = x0->vfunc_6(&local_18);
                            if (((vcall_11_1) & 1) != 0) {
                                *(int64_t*)(x20) = *(int64_t*)(x21);
                                x20 = (int64_t)((x20 + 0x8));
                            }
                            x21 = (int64_t)((x21 + 8));
                        } while (x23 != x21);
                    }
                }
            }
            loc_14657a0:
            x0 = (int64_t)(local_40);
            if (&local_20 != x0) {
                if (x0 == 0) goto loc_14657cc;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14657c8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14657c8:
            auto vcall_18_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_18_1);
            loc_14657cc:
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x8) {
                x21 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
                if ((x8 - (x20 + (x8 - x20))) != 0) {
                    auto call_21_1 = memmove@plt(x20);
                    x0 = (int64_t)(call_21_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x20 + (x21 << 3));
            }
        }
        return x0;
        loc_1465824:
        auto call_25_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_25_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1465850:
        auto call_26_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_26_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_26_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1465680..0x14658c0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x14658c0 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14658c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0;
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x3) + 0x20) != 0) {
            if (x3 == x8) goto loc_1465928;
            auto vcall_2_1 = x8->vfunc_2();
            local_40 = (int64_t)(vcall_2_1);
            goto loc_1465944;
        }
        local_40 = 0;
        loc_1465944:
        sub_1465680(arg0, sp, ((int32_t)x20), &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_1465984;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1465980;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1465980:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1465984:
        if (x20 != arg0) {
            do {
                local_18 = (int64_t)(*(int64_t*)(x20));
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_14659f8;
                auto vcall_12_1 = x0->vfunc_6(&local_18);
                x0 = (int64_t)(vcall_12_1);
                x20 = (int64_t)((x20 + 8));
            } while (arg0 != x20);
        }
        if (x20 != 0) {
            auto call_15_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_1465928:
        local_40 = (int64_t)(&local_20);
        x8->vfunc_3(&local_20);
        goto loc_1465944;
        loc_14659f8:
        auto call_18_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_18_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_18_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14658c0..0x1465a98: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (127 slots of 0x2440f18) ---
    //   [0] 0xf584ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf5864c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020a08  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xf58b6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf58b90  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [31] 0xf58bc4  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf58bc8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1020468  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [60] 0x1020470  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x1020478  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x1020480  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x1020488  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf59884  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x102048c  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf59d3c  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x1020494  own implementation (rendered above); introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0x102049c  own implementation (rendered above); introduced by PlantEmpowermint
    //   [122] 0x10204a0  own implementation (rendered above); introduced by PlantEmpowermint
    //   [123] 0x10204a4  own implementation (rendered above); introduced by PlantEmpowermint
    //   [124] 0xf58c68  own implementation (rendered above); introduced by PlantEmpowermint
    //   [125] 0xf599e4  own implementation (rendered above); introduced by PlantEmpowermint
    //   [126] 0xf59b90  own implementation (rendered above); introduced by PlantEmpowermint
};
