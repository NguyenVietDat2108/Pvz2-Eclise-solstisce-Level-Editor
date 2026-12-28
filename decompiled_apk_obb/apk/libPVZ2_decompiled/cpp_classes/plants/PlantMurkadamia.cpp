// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantMurkadamia | VTable: 0x247e1c8 (121 virtual slots) | type_info 0x247e590 | sizeof: 0x40 (64 bytes)
// C++ name: PlantMurkadamia
// Inheritance (RTTI primary bases): PlantMurkadamia -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantMurkadamia : public PlantFramework {
public:
    // Member Fields (10 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint64_t m_plantfoodShield; // +0x10 (PlantMurkadamia :: RtWeakPtr<Shield>)
    uint64_t m_murkShield; // +0x18 (PlantMurkadamia :: RtWeakPtr<RegeneratingShield>)
    bool m_shadowBoosted; // +0x20 (PlantMurkadamia :: bool, default=false)
    uint8_t u8_21; // +0x21
    float m_lastDamageReflectedTime; // +0x24 (PlantMurkadamia :: float)
    uint64_t m_tentacleEffect; // +0x28 (PlantMurkadamia :: RtWeakPtr<EffectObject_AnimSequence>)
    int32_t i32_30; // +0x30
    int32_t i32_34; // +0x34
    int32_t i32_38; // +0x38

    // vtable[0] @ 0xfbe1fc (104 bytes, 26 instructions)
    // strings: ["PlantMurkadamia"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587e70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587e70) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMurkadamia", call_1_2, &PlantMurkadamia_construct_0xfbe264);
            PlantMurkadamia_registerClass_0xfbe324();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587e70));
        }
        return x0;
        // 0xfbe1fc..0xfbe264: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfbe3e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfbe3e8..0xfbe3f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x102418c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantMurkadamia;
        RtWeakPtr_Reset_0x14d9154(&this->m_tentacleEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_murkShield);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x102418c..0x10241d8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10241d8 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantMurkadamia;
        RtWeakPtr_Reset_0x14d9154(&this->m_tentacleEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_murkShield);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10241d8..0x102422c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfbe988 (1584 bytes, 396 instructions)
    // strings: ["PlantAnimRig_Murkadamia"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        MurkadamiaProps* props_0_1 = Get_MurkadamiaProps_0xfbefb8(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(props_0_2);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_Murkadamia>((void*)(x21));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_4_6 = Shield_getRtClass_0x143a874();
        auto call_4_7 = sub_8ae4cc(call_4_6, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_4_7 + 8));
        sub_14d90fc(&local_30, &local_20);
        sub_14d91c8(&this->m_plantfoodShield, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x22 = (int64_t)(call_4_14);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plantfoodShield);
        sub_cb7fa0((x20 + 176), 4, /* sret_x8= */ &local_18);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_12_2 = PowerPropsShield_getRtClass_0x13bb7c8();
        auto vcall_12_3 = x23->vfunc_4(call_12_2);
        s0 = (float)(simd_scvtf(*(float*)((char*)(((((vcall_12_3) & 1) != 0) ? x23 : 0)) + 0x40))); // 0xfbeb9c
        *(float*)(&local_20) = s0;
        sub_143b094(x22, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_28);
        sub_143b0a0(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_16_6 = RegeneratingShield_getRtClass_0x143b604();
        auto call_16_7 = sub_8ae4cc(call_16_6, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_16_7 + 8));
        sub_14d90fc(&local_30, &local_20);
        sub_14d91c8(&this->m_murkShield, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x22 = (int64_t)(call_16_14);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_murkShield);
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1cc))))))));
        sub_143b094(x22, &local_30);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_143bac8(x22, *(float*)((char*)(x20) + 0x1c8), *(float*)((char*)(x20) + 0x1c4));
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
        sub_143b0a0(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        *(int64_t*)((char*)(x20) + 0x440) = this;
        *(int32_t*)((char*)(x20) + 0x448) = 1;
        *(int64_t*)((char*)(x20) + 0x450) = g_data_0x103da24;
        *(__int128*)((char*)(x20) + 0x430) = simd_insert_u64(0.0, 0, g_data_0xfbf114);
        this->m_lastDamageReflectedTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        sub_fbf118(this);
        auto call_32_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_32_3);
        return x0;
        // 0xfbe988..0xfbefb8: 396 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 71 basic blocks (24 unwind)
    }

    // vtable[15] @ 0xfc0150 (164 bytes, 41 instructions)
    // strings: ["Play_Chomp_Soft"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "Play_Chomp_Soft";
        auto call_0_1 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xfc0150..0xfc01f4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[30] @ 0xfbf270 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_fbf274(this);
        // 0xfbf270..0xfbf274: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xfc1198 (884 bytes, 221 instructions)
    // strings: ["PlantAnimRig_Murkadamia"]
    // floats: [3.4028235e+38,1e-323,5e-324]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_murkShield, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_fc1214;
            }
        }
        x20 = 0;
        loc_fc1214:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_143bad8(x20);
        sub_fbf340(this);
        auto call_4_4 = sub_127bbdc(this->m_plant);
        x0 = (int64_t)(call_4_4);
        x8 = (int64_t)((((int32_t)(call_4_4)) & 1));
        if (((int32_t)(this->m_shadowBoosted)) != ((int32_t)((((int32_t)(x0)) & 1)))) {
            this->m_shadowBoosted = ((int32_t)x8);
            if ((((int32_t)x0) & 1) != 0) {
                sub_fc0ca4(this);
            } else {
                sub_fc1050(this);
            }
            auto call_8_1 = sub_fbf118(this);
            x0 = (int64_t)(call_8_1);
        }
        nzcv = arm64_fcmp_nzcv(this->m_lastDamageReflectedTime, 3.4028235e+38f); // 0xfc1274
        s8 = (float)(this->m_lastDamageReflectedTime);
        if (s8 < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x24) - s8), 0.5f); // 0xfc12c4
            if ((*(float*)((char*)(x20) + 0x24) - s8) < 0.5f) {
                x8 = (int64_t)(this->m_shadowBoosted);
                if (((int32_t)(x8)) == 0) goto loc_fc12e8;
                x8 = (int64_t)((((int32_t)(this->i32_34)) > 0));
                goto loc_fc12e8;
            }
        }
        x8 = 0;
        loc_fc12e8:
        if (((int32_t)(this->u8_21)) != ((int32_t)x8)) {
            this->u8_21 = ((int32_t)x8);
            PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_17_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Murkadamia>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            x9 = (int64_t)(this->u8_21);
            if (((int32_t)(((PlantAnimRig_Murkadamia*)(x20))->m_attacking)) != ((int32_t)(x9))) {
                ((PlantAnimRig_Murkadamia*)(x20))->m_attacking = ((int32_t)x9);
                x8 = (int64_t)((x20 + 588));
                x10 = (int64_t)(((PlantAnimRig_Murkadamia*)(x20))->m_state);
                if (((int32_t)x9) != 0) {
                    if (((int32_t)x10) != 2) {
                        *(double*)(x8) = 1e-323;
                    }
                    local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                    sub_9dbedc(x20, (x20 + 1136), 0, &local_8);
                    goto loc_fc147c;
                }
                if (((int32_t)x10) != 1) {
                    *(double*)(x8) = 5e-324;
                }
                x20->vfunc_33();
            }
            loc_fc147c:
            auto call_33_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0xfc1198..0xfc150c: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (6 unwind)
    }

    // vtable[40] @ 0xfbf9fc (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_plantfoodShield, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_fbfa6c;
            }
        }
        x20 = 0;
        loc_fbfa6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_143b414(x20);
        if (((call_4_2) & 1) != 0) {
            x0 = 1;
        } else {
            auto call_6_1 = sub_127bbdc(this->m_plant);
            if (((call_6_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_murkShield);
        auto call_12_2 = sub_143b414(x19);
        x0 = (int64_t)(call_12_2);
        goto loc_fbfaf8;
        // 0xfbf9fc..0xfbfb44: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[41] @ 0xfbfb44 (564 bytes, 141 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_1274648(this->m_plant);
        this->m_plant->m_state = 5;
        PlantFramework_vfunc_41_0x7c8834(this);
        x20 = (int64_t)(&this->m_plantfoodShield);
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plantfoodShield);
        auto call_4_2 = sub_143b414(x21);
        if (((call_4_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x20->vfunc_13();
        }
        auto call_10_1 = sub_127bbdc(this->m_plant);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)(call_11_1);
            x19 = (int64_t)RtWeakPtr_Resolve(&this->m_murkShield);
            auto call_15_2 = sub_143b414(x20);
            x0 = (int64_t)(call_15_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_20_2 = x19->vfunc_13();
                x0 = (int64_t)(vcall_20_2);
            }
        }
        return x0;
        // 0xfbfb44..0xfbfd78: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // vtable[42] @ 0xfbfd78 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_state = 4;
        return call_0_1;
        // 0xfbfd78..0xfbfda4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xfbfda4 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_plantfoodShield, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_fbfe14;
            }
        }
        x19 = 0;
        loc_fbfe14:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_143b36c(x19);
        x0 = (int64_t)(call_4_2);
        return (((int32_t)x0) & 1);
        // 0xfbfda4..0xfbfe68: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[50] @ 0xfbfe68 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_plantfoodShield, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(&this->m_plantfoodShield);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_fbfee8;
            }
        }
        x22 = 0;
        loc_fbfee8:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)(arg1) = ((int32_t)(((int32_t)(*(float*)((char*)(x22) + 0x18)))));
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90(*(float*)((char*)(x22) + 0x18));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x21, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_4_2);
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_6_1);
                goto loc_fbff48;
            }
        }
        x20 = 0;
        loc_fbff48:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)(arg2) = ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1c)))));
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xfbfe68..0xfbffa8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[77] @ 0xfbf520 (696 bytes, 174 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_murkShield, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        s8 = (float)(*(float*)((char*)(arg1) + 0x8));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_fbf5a4;
            }
        }
        x22 = 0;
        loc_fbf5a4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_143b230(x22, arg1, /* sret_x8= */ sret_x8);
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(sret_x8) + 0x8)); // 0xfbf5c0
        s0 = (float)(*(float*)((char*)(sret_x8) + 0x8));
        if (s8 > s0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 5) != 0) {
                sub_fbf7d8(this, *(int64_t*)(arg1), (s8 - s0));
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plantfoodShield);
        sub_143b230(x20, sret_x8, /* sret_x8= */ &local_8);
        sub_c45914(sret_x8, &local_8);
        if (sret_x8 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != sret_x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_68);
                goto loc_fbf69c;
            }
            x0 = (int64_t)(sret_x8);
            loc_fbf69c:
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
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xfbf520..0xfbf7d8: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (2 unwind)
    }

    // vtable[81] @ 0xfbffa8 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_plantfoodShield, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_fc001c;
            }
        }
        x21 = 0;
        loc_fc001c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_143b3ac(x21, arg1);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) == 0) {
            auto call_5_1 = sub_1273244(this->m_plant, 0x1000000000, 0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xfbffa8..0xfc0084: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[83] @ 0xfc0084 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_plantfoodShield, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_fc00f8;
            }
        }
        x20 = 0;
        loc_fc00f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_143b3e0(x20, arg1);
        x0 = (int64_t)(call_4_2);
        return (((int32_t)x0) & 1);
        // 0xfc0084..0xfc0150: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[118] @ 0xfc15d0 (468 bytes, 117 instructions)
    // strings: ["\nMurkShield %.2f"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_murkShield, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(&this->m_murkShield);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_fc1654;
            }
        }
        x21 = 0;
        loc_fc1654:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x18), 0.0f); // 0xfc1660
        x0 = (int64_t)(call_4_1);
        if (*(float*)((char*)(x21) + 0x18) > 0.0f) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_14d5764("\nMurkShield %.2f", ((double)(*(float*)((char*)(x20) + 0x18))), /* sret_x8= */ &local_8);
            auto call_9_3 = sub_60fb50(sret_x8, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
            x0 = (int64_t)(call_9_3);
            if (((local_8) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0xfc15d0..0xfc17a4: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64c12c (620 bytes, 155 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_147d6e4(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_10 = "TieredExplosions";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_10);
            x20 = (int64_t)(((int32_t)(call_1_2)));
            if ((((int32_t)x20) & 1) != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x20 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
                }
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 272));
                sub_147f82c(x20, sp, /* sret_x8= */ &local_8);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_6_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_6_5) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x20 != 0) {
                        auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, &local_8, /* sret_x8= */ &local_10);
                        auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x19 = (int64_t)(call_12_1);
                        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12c));
                        if (((call_12_3) & 1) != 0) goto loc_64c2d8;
                        auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_13_1)));
                        x0 = (int64_t)(call_13_2);
                        if (x0 == 0) goto loc_64c2d8;
                        auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x19 = (int64_t)(call_14_1);
                        goto loc_64c2dc;
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
        }
        x19 = 0;
        loc_64c2b0: // loop header
        return ((int32_t)x19);
        loc_64c2d8:
        x19 = 0;
        loc_64c2dc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        x9 = (int64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20)));
        if ((*(int64_t*)((char*)(x19) + 0x28) - x8) != 0) {
            auto v21_1 = (((uint64_t)(((int64_t)(x9) >> 2)) > (uint64_t)(x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))));
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)(v21_1)))) << 2)))) - 1));
        } else {
            x19 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_64c2b0;
        // 0x64c12c..0x64c398: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x9df154 (372 bytes, 93 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg1 + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg1));
        if (x20 != x25) {
            x24 = (int64_t)((arg2 + 1));
            loc_9df188: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x20))) >> 1) : *(int64_t*)((char*)((x25 + 0x20)) + 0x8));
            auto v2_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x2 = (int64_t)(v2_1);
            x8 = (int64_t)((x25 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x25 + 0x20)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + 0x20))) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg2));
            if (x2 == v2_2) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x30) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg2) + 0x10)));
                if ((((int32_t)x9) & 1) != 0) goto loc_9df210;
                if (x2 == 0) goto loc_9df224;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_9df1e4: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_9df1e4;
                    goto loc_9df224;
                }
            }
            x22 = 0;
            loc_9df228:
            x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x38));
            x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x40));
            if (x23 != x26) {
                do {
                    auto call_14_1 = sub_1540254(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), x23, ((int32_t)x22));
                    x0 = (int64_t)(call_14_1);
                    x23 = (int64_t)((x23 + 24));
                } while (x26 != x23);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x25 = (int64_t)(prev_x8_16);
                } while (x25 != 0);
                goto loc_9df298;
            }
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                } while (cond_19);
                loc_9df298:
                if (arg1 != x25) goto loc_9df188;
                goto loc_9df2b0;
            }
            x25 = (int64_t)(x9);
            if (arg1 != x25) goto loc_9df188;
        }
        loc_9df2b0:
        return x0;
        loc_9df210:
        if (x2 != 0) {
            auto call_11_1 = memcmp@plt();
            x0 = (int64_t)(call_11_1);
            x22 = (int64_t)((((int32_t)(call_11_1)) == 0));
        } else {
            loc_9df224:
            x22 = 1;
        }
        goto loc_9df228;
        // 0x9df154..0x9df2c8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xc45914 (408 bytes, 102 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c45914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x21 = (int64_t)((arg1 + 24));
        x22 = (int64_t)((arg0 + 0x18));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x20) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x48)));
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x21 = (int64_t)((arg1 + 96));
        x23 = (int64_t)((arg0 + 0x60));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x60)));
        if (*(int64_t*)(x23) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0x68)));
            x22 = (int64_t)((arg0 + 0x68));
            if (x8 == x24) goto loc_c45a54;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(x23));
            goto loc_c45a58;
        }
        x22 = (int64_t)((arg0 + 104));
        loc_c45a68:
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg1) + 0x68);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x78)));
        return arg0;
        loc_c45a54:
        x0 = (int64_t)(x24);
        loc_c45a58:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        goto loc_c45a68;
        // 0xc45914..0xc45aac: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xda3758 (636 bytes, 159 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto Get_EffectObjectAnimSequencePropertySheet_0xda3758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<EffectObjectAnimSequencePropertySheet>((void*)(x21));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_10 = 0;
        local_8 = 0;
        auto v8_2 = (((int32_t)(((uint64_t)((((EffectObjectAnimSequencePropertySheet*)(x21))->OutroAnimSequence_end - ((EffectObjectAnimSequencePropertySheet*)(x21))->OutroAnimSequence)) >> 3))) * 0xaaaaaaab);
        auto v8_3 = ((((int32_t)((((int32_t)(v8_2)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(v8_2)) - 1))));
        auto v8_4 = *(int64_t*)((char*)((((EffectObjectAnimSequencePropertySheet*)(x21))->OutroAnimSequence + (((((int32_t)x20) > 0) ? ((int32_t)(v8_3)) : 0) * 24))) + 0x8);
        bool cond_8 = (*(int64_t*)((((EffectObjectAnimSequencePropertySheet*)(x21))->OutroAnimSequence + (((((int32_t)x20) > 0) ? ((int32_t)(v8_3)) : 0) * 24))) == v8_4);
        x20 = (int64_t)(*(int64_t*)((((EffectObjectAnimSequencePropertySheet*)(x21))->OutroAnimSequence + (((((int32_t)x20) > 0) ? ((int32_t)(v8_3)) : 0) * 24))));
        x21 = (int64_t)(v8_4);
        if (!cond_8) {
            do {
                sub_1230928(&local_8, x20, 0);
                x20 = (int64_t)((x20 + 24));
            } while (x21 != x20);
        }
        sub_1232950(arg0, &local_8);
        auto call_10_2 = sub_ac5370(arg0, 0);
        x0 = (int64_t)(call_10_2);
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_da3914;
            }
            x0 = (int64_t)(arg0);
            loc_da3914:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xda3758..0xda39d4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0xfbe194 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantMurkadamia_getRtClass_0xfbe194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587e70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587e70) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMurkadamia", call_1_2, &PlantMurkadamia_construct_0xfbe264);
            PlantMurkadamia_registerClass_0xfbe324();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587e70));
        }
        return x0;
        // 0xfbe194..0xfbe1fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfbe264 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantMurkadamia_construct_0xfbe264(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantMurkadamia;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        *(double*)((char*)(call_0_1) + 0x30) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(call_0_1) + 0x38) = -1;
        return call_0_1;
        // 0xfbe264..0xfbe324: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xfbe324 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantMurkadamia_registerClass_0xfbe324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantMurkadamia";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantMurkadamia_buildSymbols_0xfbe3f0, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfbe324..0xfbe3e8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfbe3f0 (1432 bytes, 358 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantMurkadamia_buildSymbols_0xfbe3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587e70));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe70) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMurkadamia", call_1_2, &PlantMurkadamia_construct_0xfbe264);
            PlantMurkadamia_registerClass_0xfbe324();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe70) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantMurkadamia", call_3_2, &PlantMurkadamia_construct_0xfbe264);
            PlantMurkadamia_registerClass_0xfbe324();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe70));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_plantfoodShield";
        local_18 = 34;
        std::string sso_0 = "RtWeakPtr<Shield>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 16, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "m_murkShield";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("RtWeakPtr<RegeneratingShield>") + 0xd);
        *(__int128*)(call_12_1) = *(__int128*)("RtWeakPtr<RegeneratingShield>");
        *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_12_3 = sub_161b22c(arg0, &local_30);
        auto vcall_12_4 = arg0->vfunc_10(3, call_12_3, 0);
        x21 = (int64_t)(vcall_12_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 24, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_30 = "m_shadowBoosted";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_20_1) + 0x9) = *(__int128*)((char*)("m_lastDamageReflectedTime") + 0x9);
        *(__int128*)(call_20_1) = *(__int128*)("m_lastDamageReflectedTime");
        *(uint8_t*)((char*)(call_20_1) + 0x19) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 36, vcall_20_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_18 = "m_tentacleEffect";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_22_1);
        *(int32_t*)((char*)(call_22_1) + 0x20) = ((int32_t)(0x3e65636e /* 0.2240121f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("RtWeakPtr<EffectObject_AnimSequence>");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<EffectObject_AnimSequence>") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x24) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_22_3 = sub_161b22c(arg0, &local_30);
        auto vcall_22_4 = arg0->vfunc_10(3, call_22_3, 0);
        x21 = (int64_t)(vcall_22_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_24_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 40, x21);
        x0 = (int64_t)(vcall_24_1);
        if (((local_0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xfbe3f0..0xfbe988: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (7 unwind)
    }

    // helper @ 0xfbefb8 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_MurkadamiaProps_0xfbefb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<MurkadamiaProps>((void*)(x19));
        }
        return x19;
        // 0xfbefb8..0xfbf114: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfbf114 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fbf114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_fbf340(arg0);
        // 0xfbf114..0xfbf118: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfbf118 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fbf118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        MurkadamiaProps* props_0_1 = Get_MurkadamiaProps_0xfbefb8(this);
        local_10 = 0;
        local_0 = 0;
        auto call_0_2 = sub_127bbdc(this->m_plant);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        if (((call_0_2) & 1) != 0) {
            sub_5afa28(sp, "MurkBoostedLayers", 17);
        } else {
            sub_5afa28(sp, "MurkUnboostedLayers", 19);
        }
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_3_1);
        if (x20 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Murkadamia>((void*)(x20));
            goto loc_fbf208;
        }
        x0 = 0;
        loc_fbf208:
        auto call_8_1 = sub_9df154(x0, (x19 + 528), sp);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xfbf118..0xfbf270: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xfbf274 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fbf274(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_tentacleEffect);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_tentacleEffect);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xfbf274..0xfbf340: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xfbf340 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fbf340(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        Get_MurkadamiaProps_0xfbefb8(this);
        x21 = (int64_t)(&this->m_murkShield);
        x22 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_murkShield);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), 1.0f); // 0xfbf3d4
        if (*(float*)((char*)(x22) + 0x18) > 1.0f) {
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x21, /* sret_x8= */ sp);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_fbf42c;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_fbf42c;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_7_1);
            goto loc_fbf430;
        }
        x21 = 0;
        loc_fbf448:
        auto vcall_11_1 = this->vfunc_29(-1, -1, 0) /* PlantFramework::vfunc_29 */;
        nzcv = arm64_fcmp_nzcv((this->m_plant->m_PlantHealth / ((float)((int32_t)(((int32_t)(vcall_11_1)))))), *(float*)((char*)(x20) + 0x1d8)); // 0xfbf478
        auto v11_2 = (((this->m_plant->m_PlantHealth / ((float)((int32_t)(((int32_t)(vcall_11_1)))))) <= *(float*)((char*)(x20) + 0x1d8)) ? 2 : (0 + 1));
        x0 = (int64_t)(vcall_11_1);
        x20 = (int64_t)(v11_2);
        if (((int32_t)x21) >= 1) {
            auto call_12_1 = sub_64c12c(this->m_plant);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((((int32_t)(call_12_1)) + 1));
        } else {
            x8 = 0;
        }
        if (((int32_t)(this->i32_30)) == ((int32_t)x8)) {
            if (((int32_t)(this->i32_34)) == ((int32_t)x21)) {
                if (((int32_t)(this->i32_38)) == ((int32_t)x20)) goto loc_fbf4d0;
            }
        }
        this->i32_30 = ((int32_t)x8);
        this->i32_34 = ((int32_t)x21);
        this->i32_38 = ((int32_t)x20);
        auto call_17_1 = sub_fc01f4(this);
        x0 = (int64_t)(call_17_1);
        loc_fbf4d0:
        return x0;
        loc_fbf42c:
        x21 = 0;
        loc_fbf430:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_10_2 = sub_143b454(x21);
        x21 = (int64_t)((3 - ((int32_t)(call_10_2))));
        goto loc_fbf448;
        // 0xfbf340..0xfbf520: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xfbf7d8 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fbf7d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                MurkadamiaProps* props_2_1 = Get_MurkadamiaProps_0xfbefb8(this);
                memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
                *(float*)(&local_10) = (props_2_1->MurkReflectionDamage * farg0);
                local_8 = (int64_t)(this->m_plant);
                arg1->vfunc_35(&local_8);
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_lastDamageReflectedTime = ((TimeMgr*)(x20))->m_curTime;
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
                        goto loc_fbf8fc;
                    }
                    x0 = (int64_t)(this);
                    loc_fbf8fc:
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
                    auto call_18_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0xfbf7d8..0xfbf9fc: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0xfc01f4 (2564 bytes, 641 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fc01f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        local_78 = 0;
        local_80 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x38));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        x26 = (int64_t)(((char*)(&local_70) + 8));
        x27 = (int64_t)(&local_98);
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x21) != 0) {
                sub_14d5764("nutdamage%d_murkdamage%d_tier%d_idle", ((int32_t)x20), ((int32_t)((4 - ((int32_t)x8)))), ((int32_t)x21), /* sret_x8= */ &local_98);
                auto call_2_2 = sub_5ad2bc(&local_70, &local_90, &local_98);
                x22 = (int64_t)((4 - ((int32_t)x8)));
                x23 = (int64_t)(*(int64_t*)(call_2_2));
                x24 = (int64_t)(call_2_2);
                if (x23 != 0) goto loc_fc0430;
                auto call_3_1 = operator_new@plt(64);
                local_a0 = 0;
                local_a8 = 0;
                local_98 = 0;
                *(int32_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = local_a8;
                *(__int128*)((char*)(call_3_1) + 0x20) = *(__int128*)(x27);
                *(int64_t*)((char*)(call_3_1) + 0x10) = local_90;
                *(int64_t*)(x24) = call_3_1;
                x8 = (int64_t)(*(int64_t*)(local_70));
                x23 = (int64_t)(call_3_1);
                if (x8 == 0) goto loc_fc0418;
                local_70 = (int64_t)(x8);
                goto loc_fc041c;
            }
        }
        sub_14d5764("nutdamage%d_murknone_idle", ((int32_t)x20), /* sret_x8= */ &local_98);
        auto call_5_2 = sub_5ad2bc(&local_70, &local_90, &local_98);
        x21 = (int64_t)(*(int64_t*)(call_5_2));
        x22 = (int64_t)(call_5_2);
        if (x21 == 0) {
            auto call_6_1 = operator_new@plt(64);
            local_a0 = 0;
            local_a8 = 0;
            local_98 = 0;
            *(int32_t*)((char*)(call_6_1) + 0x38) = 0;
            *(int64_t*)(call_6_1) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x30) = local_a8;
            *(__int128*)((char*)(call_6_1) + 0x20) = *(__int128*)(x27);
            *(int64_t*)((char*)(call_6_1) + 0x10) = local_90;
            *(int64_t*)(x22) = call_6_1;
            x8 = (int64_t)(*(int64_t*)(local_70));
            x21 = (int64_t)(call_6_1);
            if (x8 != 0) {
                local_70 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_78);
            local_80 = (int64_t)((local_80 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 10;
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_14d5764("nutdamage%d_murknone_idle_02", ((int32_t)x20), /* sret_x8= */ &local_98);
        auto call_12_2 = sub_5ad2bc(&local_70, &local_90, &local_98);
        x21 = (int64_t)(*(int64_t*)(call_12_2));
        x22 = (int64_t)(call_12_2);
        if (x21 == 0) {
            auto call_13_1 = operator_new@plt(64);
            local_a0 = 0;
            local_a8 = 0;
            local_98 = 0;
            *(int32_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x30) = local_a8;
            *(__int128*)((char*)(call_13_1) + 0x20) = *(__int128*)(x27);
            *(int64_t*)((char*)(call_13_1) + 0x10) = local_90;
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(local_70));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                local_70 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_78);
            local_80 = (int64_t)((local_80 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 1;
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_14d5764("nutdamage%d_murknone_idle_03", ((int32_t)x20), /* sret_x8= */ &local_98);
        auto call_26_2 = sub_5ad2bc(&local_70, &local_90, &local_98);
        x20 = (int64_t)(*(int64_t*)(call_26_2));
        x21 = (int64_t)(call_26_2);
        if (x20 == 0) {
            auto call_27_1 = operator_new@plt(64);
            local_a0 = 0;
            local_a8 = 0;
            local_98 = 0;
            *(int32_t*)((char*)(call_27_1) + 0x38) = 0;
            *(int64_t*)(call_27_1) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x30) = local_a8;
            *(__int128*)((char*)(call_27_1) + 0x20) = *(__int128*)(x27);
            *(int64_t*)((char*)(call_27_1) + 0x10) = local_90;
            *(int64_t*)(x21) = call_27_1;
            x8 = (int64_t)(*(int64_t*)(local_70));
            x20 = (int64_t)(call_27_1);
            if (x8 != 0) {
                local_70 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_78);
            local_80 = (int64_t)((local_80 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 1;
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_5afa28(&local_50, "nutdamage1_murknone_plantfood_on", 32);
        sub_5afa28(&local_30, g_data_0x1c7dc30, 0);
        loc_fc06ac:
        PlantAnimRig* props_45_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(props_45_1);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Murkadamia>((void*)(x19));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        RtWeakPtr_CopyAssign_0x14d920c(&local_98, (x19 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_98);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        local_18 = 0;
        local_20 = 0;
        x20 = (int64_t)(((char*)(&local_10) + 8));
        if (x23 != x26) {
            loc_fc07c0: // loop header
            auto call_54_1 = sub_5ff49c(&local_10, x20, &local_90, &local_88, (x23 + 32));
            x21 = (int64_t)(call_54_1);
            x22 = (int64_t)((x23 + 32));
            if (*(int64_t*)(x21) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x8 != 0) goto loc_fc0848;
                goto loc_fc0858;
            }
            sub_5ff764(&local_10, x22, /* sret_x8= */ &local_98);
            *(int64_t*)(local_98) = 0;
            *(int64_t*)((char*)(local_98) + 0x8) = 0;
            *(int64_t*)((char*)(local_98) + 0x10) = local_90;
            *(int64_t*)(x21) = local_98;
            x8 = (int64_t)(*(int64_t*)(local_10));
            if (x8 != 0) {
                local_10 = (int64_t)(x8);
            }
            sub_5ad004(local_18);
            local_20 = (int64_t)((local_20 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                loc_fc0848: // loop header
                int64_t prev_x8_60 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x23 = (int64_t)(prev_x8_60);
                if (x23 != 0) goto loc_fc0848;
                goto loc_fc0884;
            }
            loc_fc0858:
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                do {
                    bool cond_63 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_63 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_63) + 0x10)));
                } while (cond_63);
                loc_fc0884:
                if (x23 != x26) goto loc_fc07c0;
                goto loc_fc089c;
            }
            x23 = (int64_t)(x9);
            if (x23 != x26) goto loc_fc07c0;
        }
        loc_fc089c:
        sub_5c86b0(x19, &local_10);
        sub_5ac5a0(&local_10, local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        x0 = (int64_t)((x19 + 1112));
        x8 = (int64_t)(&local_50);
        if (x8 != x0) {
            sub_5afa28(x0, ((((local_50) & 1) == 0) ? (x8 | 1) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        x0 = (int64_t)((x19 + 1136));
        x8 = (int64_t)(&local_30);
        if (x8 != x0) {
            sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x8 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        if (((int32_t)(((PlantAnimRig_Murkadamia*)(x19))->m_state)) == 1) {
            x19->vfunc_33();
        } else {
            local_a0 = 0;
            local_a8 = 0;
            local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x19, (x19 + 1136), 0, &local_98);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_90_1 = sub_5ac5a0(&local_70, local_78);
        x0 = (int64_t)(call_90_1);
        return x0;
        loc_fc0418:
        loc_fc041c:
        sub_5ad004(local_78);
        local_80 = (int64_t)((local_80 + 1));
        loc_fc0430:
        *(int32_t*)((char*)(x23) + 0x38) = 10;
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_14d5764("nutdamage%d_murkdamage%d_tier%d_idle_02", ((int32_t)x20), ((int32_t)x22), ((int32_t)x21), /* sret_x8= */ &local_98);
        auto call_19_2 = sub_5ad2bc(&local_70, &local_90, &local_98);
        x23 = (int64_t)(*(int64_t*)(call_19_2));
        x24 = (int64_t)(call_19_2);
        if (x23 == 0) {
            auto call_20_1 = operator_new@plt(64);
            local_a0 = 0;
            local_a8 = 0;
            local_98 = 0;
            *(int32_t*)((char*)(call_20_1) + 0x38) = 0;
            *(int64_t*)(call_20_1) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x30) = local_a8;
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)(x27);
            *(int64_t*)((char*)(call_20_1) + 0x10) = local_90;
            *(int64_t*)(x24) = call_20_1;
            x8 = (int64_t)(*(int64_t*)(local_70));
            x23 = (int64_t)(call_20_1);
            if (x8 != 0) {
                local_70 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_78);
            local_80 = (int64_t)((local_80 + 1));
        }
        *(int32_t*)((char*)(x23) + 0x38) = 1;
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_14d5764("nutdamage1_murkdamage1_tier%d_plantfood_on", ((int32_t)x21), /* sret_x8= */ &local_98);
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_60 = (int64_t)(local_a8);
        *(__int128*)(&local_50) = *(__int128*)(x27);
        sub_14d5764("nutdamage%d_murkdamage%d_tier%d_attack", ((int32_t)x20), ((int32_t)x22), ((int32_t)x21), /* sret_x8= */ &local_98);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        local_40 = (int64_t)(local_a8);
        *(__int128*)(&local_30) = *(__int128*)(x27);
        goto loc_fc06ac;
        // 0xfc01f4..0xfc0bf8: 641 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 131 basic blocks (22 unwind)
    }

    // helper @ 0xfc0ca4 (940 bytes, 235 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc0ca4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_30 = 0, local_8 = 0;
        Get_MurkadamiaProps_0xfbefb8(this);
        x21 = (int64_t)(&this->m_murkShield);
        x22 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_murkShield);
        x22->vfunc_13();
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x21) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1d0)));
        sub_143b0c8(x21);
        sub_fbf274(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x20 == 0) {
            auto call_9_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
            *(int64_t*)((call_9_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x848) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
            *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
            x20 = (int64_t)(call_9_1);
        }
        std::string sso_18 = "murkadamia_tentacles";
        auto call_10_1 = sub_a0eb5c((x20 + 8), &sso_18);
        x21 = (int64_t)(call_10_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
        auto call_15_4 = sub_64be3c(this->m_plant);
        auto call_15_5 = sub_aa2bd0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, ((int32_t)(local_10)), ((int32_t)(local_14)), ((int32_t)(call_15_4)));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_ac5370(call_15_5, 1);
        auto call_15_8 = sub_6d0dc0(*(int64_t*)(0x25a4618), -100);
        auto call_15_9 = sub_6d0dc0(*(int64_t*)(0x25a4618), -120);
        *(float*)(&local_18) = ((float)((int32_t)(((int32_t)(((int32_t)(call_15_8)))))));
        *(float*)(&local_1c) = ((float)((int32_t)(((int32_t)(call_15_9)))));
        sub_ac47bc(call_15_5, this->m_plant, &local_18, -1);
        auto call_15_11 = sub_abb938(401999, this->m_plant->m_row, 10);
        *(int32_t*)((char*)(call_15_5) + 0x1c) = ((int32_t)(call_15_11));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_5 + 8));
        sub_14d90fc(&local_18, sp);
        sub_14d91c8(&this->m_tentacleEffect, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_15_18 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_15_18);
        return x0;
        // 0xfc0ca4..0xfc1050: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (12 unwind)
    }

    // helper @ 0xfc1050 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fc1050(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_murkShield, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_fc10c0;
            }
        }
        x20 = 0;
        loc_fc10c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20->vfunc_14();
        auto call_4_3 = sub_5d8abc(&this->m_tentacleEffect);
        x0 = (int64_t)(call_4_3);
        x21 = (int64_t)(&this->m_tentacleEffect);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_64be3c(this->m_plant);
            EffectObjectAnimSequencePropertySheet* props_9_3 = Get_EffectObjectAnimSequencePropertySheet_0xda3758(x20, ((int32_t)(call_9_2)));
            x0 = (int64_t)(props_9_3);
        }
        return x0;
        // 0xfc1050..0xfc1198: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x103da24 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103da24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103da24..0x103da40: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        ShakeBoard* props_15_2 = Get_ShakeBoard_0xabb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(props_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x143b094 (12 bytes, 3 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1c) = *(int64_t*)(arg1);
        return;
        // 0x143b094..0x143b0a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b0a0 (40 bytes, 10 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16));
        return sub_143b0c8(arg0);
        // 0x143b0a0..0x143b0c8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b0c8 (360 bytes, 90 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 16));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_143b13c;
            }
        }
        x21 = 0;
        loc_143b13c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x21->vfunc_68(*(int32_t*)((char*)(arg0) + 0x20));
        float fv4_3 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x18)) / *(float*)((char*)(arg0) + 0x1c));
        x0 = (int64_t)(vcall_4_2);
        x8 = (int64_t)(((int32_t)((fv4_3 * ((float)((int32_t)(((int32_t)(vcall_4_2)))))))));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) != ((int32_t)(((int32_t)((fv4_3 * ((float)((int32_t)(((int32_t)(x0))))))))))) {
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)x8);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_9_2 = x20->vfunc_69(*(int32_t*)((char*)(arg0) + 0x24), *(int32_t*)((char*)(arg0) + 0x20));
            x0 = (int64_t)(vcall_9_2);
        }
        return x0;
        // 0x143b0c8..0x143b230: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x143b230 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s1 = 0.0f;
        sub_7ca164(sret_x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((arg0 + 0x18)), 0.0f); // 0x143b25c
        x22 = (int64_t)((arg0 + 0x18));
        s1 = (float)(*(float*)((arg0 + 0x18)));
        if (*(float*)(x22) > 0.0f) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x8), s1); // 0x143b268
            if (*(float*)((char*)(arg1) + 0x8) <= s1) goto loc_143b2a8;
            auto vcall_2_1 = arg0->vfunc_16();
            *(float*)((char*)(sret_x8) + 0x8) = (*(float*)(arg0) + *(float*)((char*)(sret_x8) + 0x8));
            x0 = (int64_t)(vcall_2_1);
            goto loc_143b2bc;
        }
        auto vcall_3_1 = arg0->vfunc_17();
        x0 = (int64_t)(vcall_3_1);
        loc_143b2c0:
        return x0;
        loc_143b2a8:
        auto vcall_4_1 = arg0->vfunc_15();
        x0 = (int64_t)(vcall_4_1);
        x22 = (int64_t)((sret_x8 + 8));
        loc_143b2bc:
        *(int32_t*)(x22) = 0;
        goto loc_143b2c0;
        // 0x143b230..0x143b36c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x143b36c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 0.0f); // 0x143b370
        return (*(float*)((char*)(arg0) + 0x18) > 0.0f);
        // 0x143b36c..0x143b37c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b3ac (52 bytes, 13 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 0.0f); // 0x143b3b0
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x18) > 0.0f) {
            x0->vfunc_14();
            return 1;
        }
        return 0;
        // 0x143b3ac..0x143b3e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143b3e0 (52 bytes, 13 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 0.0f); // 0x143b3e4
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x18) > 0.0f) {
            x0->vfunc_14();
            return 1;
        }
        return 0;
        // 0x143b3e0..0x143b414: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143b414 (16 bytes, 4 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c)); // 0x143b418
        return (*(float*)((char*)(arg0) + 0x18) != *(float*)((char*)(arg0) + 0x1c));
        // 0x143b414..0x143b424: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b454 (228 bytes, 57 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_143b4c4;
            }
        }
        x20 = 0;
        loc_143b4c4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_68(*(int32_t*)((char*)(arg0) + 0x20));
        x0 = (int64_t)(vcall_4_2);
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s1 = (float)(*(float*)((char*)(arg0) + 0x18));
        return ((int32_t)((((s0 - s1) / s0) * ((float)((int32_t)x0)))));
        // 0x143b454..0x143b538: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x143bac8 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143bac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x28) = farg0;
        *(float*)((char*)(arg0) + 0x2c) = farg1;
        *(int32_t*)((char*)(arg0) + 0x30) = 0x7f7fffff;
        return;
        // 0x143bac8..0x143bad8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143bad8 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143bad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x34))) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x30) + *(float*)((char*)(arg0) + 0x2c)), ((TimeMgr*)(x20))->m_curTime); // 0x143bb3c
            s8 = (float)(((TimeMgr*)(x20))->m_curTime);
            s9 = (float)((*(float*)((char*)(arg0) + 0x30) + *(float*)((char*)(arg0) + 0x2c)));
            if (s9 <= s8) goto loc_143bb58;
        }
        return x0;
        loc_143bb58:
        if (x20 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_6_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_deltaTime, (s8 - s9)); // 0x143bb98
        s1 = (float)(((((TimeMgr*)(x20))->m_deltaTime > (s8 - s9)) ? (s8 - s9) : ((TimeMgr*)(x20))->m_deltaTime)); // 0x143bb9c
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x18) + (*(float*)((char*)(arg0) + 0x28) * s1)), *(float*)((char*)(arg0) + 0x1c)); // 0x143bba8
        *(float*)((char*)(arg0) + 0x18) = (*(float*)((char*)(arg0) + 0x18) + (*(float*)((char*)(arg0) + 0x28) * s1));
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if ((*(float*)((char*)(arg0) + 0x18) + (*(float*)((char*)(arg0) + 0x28) * s1)) > s0) {
            *(float*)((char*)(arg0) + 0x18) = s0;
        }
        return sub_143b0c8(arg0);
        // 0x143bad8..0x143bbd0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x247e1c8) ---
    //   [0] 0xfbe1fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfbe3e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x102418c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10241d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfbe988  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0xfc0150  own implementation (rendered above); introduced by PlantFramework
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
    //   [30] 0xfbf270  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xfc1198  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfbf9fc  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfbfb44  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xfbfd78  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0xfbfda4  own implementation (rendered above); introduced by PlantFramework
    //   [50] 0xfbfe68  own implementation (rendered above); introduced by PlantFramework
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
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0xfbf520  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xfbffa8  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0xfc0084  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0xfc15d0  own implementation (rendered above); introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
