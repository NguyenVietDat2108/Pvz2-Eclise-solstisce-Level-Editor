// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeFamilyPlants | VTable: 0x23b8e90 (32 virtual slots) | type_info 0x23b8f90 | sizeof: 0x30 (48 bytes)
// C++ name: StarChallengeFamilyPlants
// Inheritance (RTTI primary bases): StarChallengeFamilyPlants -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeFamilyPlants : public Challenge {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    int32_t m_familyPlantsPlanted; // +0x20 (StarChallengeFamilyPlants :: long, default=0)
    uint64_t m_plantCountUI; // +0x28 (StarChallengeFamilyPlants :: RtWeakPtr<UIWidget>)

    // vtable[0] @ 0x999fec (104 bytes, 26 instructions)
    // strings: ["StarChallengeFamilyPlants"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575298) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeFamilyPlants", call_1_2, &StarChallengeFamilyPlants_construct_0x99a054);
            StarChallengeFamilyPlants_registerClass_0x99a094();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575298));
        }
        return x0;
        // 0x999fec..0x99a054: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x99a214 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x99a214..0x99a21c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x99b098 (76 bytes, 19 instructions)
    // strings: ["쟙"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeFamilyPlants;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x99b098..0x99b0e4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x99b0e4 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // strings: ["쟙"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeFamilyPlants;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x99b0e4..0x99b138: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x99a548 (476 bytes, 119 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x99a724);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x99a9f8);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_8);
        }
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x99aa2c);
        auto call_6_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x126b950, &local_68);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x99a548..0x99a724: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x99b138 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_plantCountUI);
        x19 = (int64_t)(&this->m_plantCountUI);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x21 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x19, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_99b218;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_99b218;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_99b21c;
            }
        }
        auto call_9_1 = Challenge_vfunc_31_0x78968c(this);
        x0 = (int64_t)(call_9_1);
        loc_99b250:
        return x0;
        loc_99b218:
        x19 = 0;
        loc_99b21c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_12_1 = ChallengeUI_getRtClass_0x810408();
            auto vcall_12_2 = x19->vfunc_4(call_12_1);
            x0 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        goto loc_99b250;
        // 0x99b138..0x99b298: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x78937c (304 bytes, 76 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78937c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_2);
        if (x20 != 0) {
            auto vcall_7_1 = arg0->vfunc_31();
            x0 = (int64_t)(vcall_7_1);
            if (x0 != 0) {
                arg0->vfunc_31();
                auto call_8_2 = sub_811750();
                x0 = (int64_t)(call_8_2);
            }
        }
        goto loc_789458;
        // 0x78937c..0x7894ac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x811750 (120 bytes, 30 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_811750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1d8), 3.4028235e+38f); // 0x811770
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x1d8) == 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x1d8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        return x0;
        // 0x811750..0x8117c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x999f84 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto StarChallengeFamilyPlants_getRtClass_0x999f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575298) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeFamilyPlants", call_1_2, &StarChallengeFamilyPlants_construct_0x99a054);
            StarChallengeFamilyPlants_registerClass_0x99a094();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575298));
        }
        return x0;
        // 0x999f84..0x999fec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x99a054 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto StarChallengeFamilyPlants_construct_0x99a054(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_99a174();
        return call_0_1;
        // 0x99a054..0x99a094: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x99a094 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto StarChallengeFamilyPlants_registerClass_0x99a094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("StarChallengeFamilyPlants") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeFamilyPlants");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengeFamilyPlants_buildSymbols_0x99a21c, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x99a094..0x99a174: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x99a174 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99a174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int32_t*)((char*)(arg0) + 0x18) = 0x7f7fffff;
        *(int64_t*)(arg0) = &vtable_StarChallengeFamilyPlants;
        *(double*)((char*)(arg0) + 0x1c) = 5e-324;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        return call_0_3;
        // 0x99a174..0x99a214: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x99a21c (812 bytes, 203 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto StarChallengeFamilyPlants_buildSymbols_0x99a21c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575298));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x298) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeFamilyPlants", call_1_2, &StarChallengeFamilyPlants_construct_0x99a054);
            StarChallengeFamilyPlants_registerClass_0x99a094();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x298) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("StarChallengeFamilyPlants", call_3_2, &StarChallengeFamilyPlants_construct_0x99a054);
            StarChallengeFamilyPlants_registerClass_0x99a094();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Challenge";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_familyPlantsPlanted";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_6_2);
        local_0 = 0;
        local_0 = 38;
        std::string sso_18 = "m_plantCountUI";
        std::string sso_0 = "RtWeakPtr<UIWidget>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_8_2 = sub_161b22c(arg0, &local_30);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_10_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 40, x21);
        x0 = (int64_t)(vcall_10_1);
        return x0;
        // 0x99a21c..0x99a548: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x99a724 (724 bytes, 181 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99a724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_0_7 + 8));
        sub_14d90fc(&local_20, &local_18);
        sub_14d91c8((arg0 + 40), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_0_14 = sub_14d8788();
        sub_14d89ec(call_0_14, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        auto call_0_16 = sub_5f5ebc(arg0);
        x20 = (int64_t)(call_0_16);
        x21 = (int64_t)(call_0_17);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        *(int32_t*)((char*)(x21) + 0x1e4) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x7c)));
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        *(int32_t*)((char*)(x20) + 0x1e0) = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2575268, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c((x19 + 432), sp);
        auto call_12_7 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_12_7);
        return x0;
        // 0x99a724..0x99a9f8: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (9 unwind)
    }

    // helper @ 0x99a9f8 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99a9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 1) {
            sub_7894ac(arg0);
        }
        return sub_78937c(arg0);
        // 0x99a9f8..0x99aa2c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x99aa2c (1004 bytes, 251 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99aa2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x80));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_99ad44;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_99aadc;
                goto loc_99aaec;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_99aadc:
            memcpy@plt(x23, x22, x21);
            loc_99aaec:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        sub_603560(&local_38, (x20 + 120));
        auto call_13_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_13_3);
        if (x20 != x21) {
            x22 = (int64_t)((&local_18 | 1));
            x23 = (int64_t)((sp | 1));
            do {
                sub_14cf3cc(x20, /* sret_x8= */ &local_18);
                auto call_20_2 = sub_14cf3cc(&local_50, /* sret_x8= */ sp);
                x0 = (int64_t)(call_20_2);
                x2 = (int64_t)(((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
                x8 = (int64_t)(((uint64_t)(local_18) >> 1));
                x24 = (int64_t)(local_0);
                x26 = (int64_t)((((int32_t)(local_18)) & 1));
                if (x2 == ((((x24) & 1) == 0) ? ((uint64_t)(x24) >> 1) : local_8)) {
                    x0 = (int64_t)(((((int32_t)x26) == 0) ? x22 : local_28));
                    x1 = (int64_t)((((((int32_t)x24) & 1) == 0) ? x23 : local_10));
                    if (((int32_t)x26) != 0) goto loc_99ab90;
                    if (x2 == 0) goto loc_99aba8;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(x22);
                    loc_99ac28: // loop header
                    if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x8 != 0) goto loc_99ac28;
                        goto loc_99aba8;
                    }
                }
                x27 = 0;
                if ((((int32_t)x24) & 1) != 0) {
                    loc_99ac54:
                    auto call_28_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_28_1);
                    x26 = (int64_t)((((int32_t)(local_18)) & 1));
                }
                loc_99ac64:
                if (((int32_t)x26) != 0) {
                    auto call_30_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_30_1);
                }
                if (((int32_t)x27) != 0) {
                    *(int32_t*)((char*)(x19) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) + 1)));
                    auto call_32_1 = sub_5f5ebc(x19);
                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) + 1))) >= ((int32_t)(*(int32_t*)((char*)(call_32_1) + 0x7c)))) {
                        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x1c))) == 1) {
                            sub_789668(x19);
                        }
                    }
                    auto call_35_1 = sub_99ae18(x19);
                    x0 = (int64_t)(call_35_1);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x21);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_99acfc;
            }
            x0 = (int64_t)(x20);
            loc_99acfc:
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_48_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        loc_99ab90: // loop header
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            x0 = (int64_t)(call_16_1);
            x27 = (int64_t)((((int32_t)(call_16_1)) == 0));
            if ((((int32_t)x24) & 1) != 0) goto loc_99ac54;
            goto loc_99ac64;
        }
        loc_99aba8: // loop header
        x27 = 1;
        if ((((int32_t)x24) & 1) == 0) {
            goto loc_99ac64;
        }
        goto loc_99ac54;
        loc_99ad44:
        throw_length_error_0x5ac64c(&local_50);
        // 0x99aa2c..0x99ae18: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 77 basic blocks (5 unwind)
    }

    // helper @ 0x99ae18 (640 bytes, 160 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99ae18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 40));
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_5f5ebc(arg0);
                auto v10_3 = ((((int32_t)(*(int32_t*)((char*)(call_10_2) + 0x7c))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) ? ((int32_t)(*(int32_t*)((char*)(call_10_2) + 0x7c))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
                *(int32_t*)((char*)(x21) + 0x1e0) = ((int32_t)(v10_3));
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 2) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    if (x19 != 0) {
                        auto call_16_1 = ChallengeCounterUI_getRtClass_0x13460bc();
                        auto vcall_16_2 = x19->vfunc_4(call_16_1);
                        x0 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
                    } else {
                        x0 = 0;
                    }
                    sub_81155c(x0, 2);
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_19_1 = operator_new@plt(72);
                        memset@plt(call_19_1, 0, 72);
                        *(int64_t*)(call_19_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_19_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_19_1;
                        *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_19_1) + 0x10) = (call_19_1 + 0x18);
                        auto call_19_3 = operator_new@plt(16);
                        *(int32_t*)(call_19_3) = 0;
                        *(int64_t*)((char*)(call_19_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_19_1 + 56)), call_19_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_19_1 + 48)), call_19_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_19_1) + 0x28) = call_19_3;
                        *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    }
                    auto call_20_1 = sub_a38d18(x8, "Play_UI_Game_Objective_Success_Flower", 0);
                    x0 = (int64_t)(call_20_1);
                }
            }
        }
        return x0;
        // 0x99ae18..0x99b098: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x99b59c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99b59c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x99b59c..0x99b5b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x99b5b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99b5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x99b5b8..0x99b5d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23b8e90) ---
    //   [0] 0x999fec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x99a214  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x99b098  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x99b0e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x99a548  own implementation (rendered above); introduced by GameObject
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
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x60a124  inherited, implemented by Challenge; introduced by Challenge
    //   [20] 0x60a12c  inherited, implemented by Challenge; introduced by Challenge
    //   [21] 0x60a134  inherited, implemented by Challenge; introduced by Challenge
    //   [22] 0x60a13c  inherited, implemented by Challenge; introduced by Challenge
    //   [23] 0x60a148  inherited, implemented by Challenge; introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x60a208  inherited, implemented by Challenge; introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x99b138  own implementation (rendered above); introduced by Challenge
};
