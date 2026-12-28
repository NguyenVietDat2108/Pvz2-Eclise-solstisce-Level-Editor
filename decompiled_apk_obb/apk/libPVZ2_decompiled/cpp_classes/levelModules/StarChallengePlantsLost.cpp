// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengePlantsLost | VTable: 0x24c4fa0 (32 virtual slots) | type_info 0x24c50a0 | sizeof: 0x30 (48 bytes)
// C++ name: StarChallengePlantsLost
// Inheritance (RTTI primary bases): StarChallengePlantsLost -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengePlantsLost : public Challenge {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    int32_t m_plantsLost; // +0x20 (StarChallengePlantsLost :: long, default=0)
    uint64_t m_plantCountUI; // +0x28 (StarChallengePlantsLost :: RtWeakPtr<class UIWidget>)

    // vtable[0] @ 0x133bd74 (104 bytes, 26 instructions)
    // strings: ["StarChallengePlantsLost"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591458) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengePlantsLost", call_1_2, &StarChallengePlantsLost_construct_0x133bddc);
            StarChallengePlantsLost_registerClass_0x133be1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591458));
        }
        return x0;
        // 0x133bd74..0x133bddc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x133bf9c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x133bf9c..0x133bfa4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x133c9e8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengePlantsLost;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x133c9e8..0x133ca34: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x133ca34 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengePlantsLost;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x133ca34..0x133ca88: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x133c2f4 (632 bytes, 158 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x133c56c);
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
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x133c83c);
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
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x133c870);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_68);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_GridItemLilyPad);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x133c874);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xdecc1c, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x133c870);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        auto call_6_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x126b94c, &local_68);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x133c2f4..0x133c56c: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x133ca88 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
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
                if (((call_6_3) & 1) != 0) goto loc_133cb68;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_133cb68;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_133cb6c;
            }
        }
        auto call_9_1 = Challenge_vfunc_31_0x78968c(this);
        x0 = (int64_t)(call_9_1);
        loc_133cba0:
        return x0;
        loc_133cb68:
        x19 = 0;
        loc_133cb6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_12_1 = ChallengeUI_getRtClass_0x810408();
            auto vcall_12_2 = x19->vfunc_4(call_12_1);
            x0 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        goto loc_133cba0;
        // 0x133ca88..0x133cbe8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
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

    // helper @ 0xdecc1c (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_decc1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdecc1c..0xdecc20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b94c (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b94c..0x126b950: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133bd0c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto StarChallengePlantsLost_getRtClass_0x133bd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591458) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengePlantsLost", call_1_2, &StarChallengePlantsLost_construct_0x133bddc);
            StarChallengePlantsLost_registerClass_0x133be1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591458));
        }
        return x0;
        // 0x133bd0c..0x133bd74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133bddc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto StarChallengePlantsLost_construct_0x133bddc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_133befc();
        return call_0_1;
        // 0x133bddc..0x133be1c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x133be1c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto StarChallengePlantsLost_registerClass_0x133be1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("StarChallengePlantsLost") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengePlantsLost");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengePlantsLost_buildSymbols_0x133bfa4, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x133be1c..0x133befc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x133befc (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133befc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int32_t*)((char*)(arg0) + 0x18) = 0x7f7fffff;
        *(int64_t*)(arg0) = &vtable_StarChallengePlantsLost;
        *(double*)((char*)(arg0) + 0x1c) = 5e-324;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        return call_0_3;
        // 0x133befc..0x133bf9c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x133bfa4 (848 bytes, 212 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto StarChallengePlantsLost_buildSymbols_0x133bfa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591458));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x458) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengePlantsLost", call_1_2, &StarChallengePlantsLost_construct_0x133bddc);
            StarChallengePlantsLost_registerClass_0x133be1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x458) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("StarChallengePlantsLost", call_3_2, &StarChallengePlantsLost_construct_0x133bddc);
            StarChallengePlantsLost_registerClass_0x133be1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Challenge";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_plantsLost";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_6_2);
        std::string sso_18 = "m_plantCountUI";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("RtWeakPtr<class UIWidget>") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("RtWeakPtr<class UIWidget>");
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_8_3 = sub_161b22c(arg0, &local_30);
        auto vcall_8_4 = arg0->vfunc_10(3, call_8_3, 0);
        x21 = (int64_t)(vcall_8_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_10_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 40, x21);
        x0 = (int64_t)(vcall_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x133bfa4..0x133c2f4: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x133c56c (720 bytes, 180 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133c56c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        x20 = (int64_t)((arg0 + 40));
        x21 = (int64_t)(call_0_16);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        *(int32_t*)((char*)(x21) + 0x1e4) = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_8_2 = sub_5f5ebc(arg0);
        *(int32_t*)((char*)(x21) + 0x1e0) = ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x7c)));
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591428, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c((x19 + 432), sp);
        auto call_12_7 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_12_7);
        return x0;
        // 0x133c56c..0x133c83c: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (9 unwind)
    }

    // helper @ 0x133c83c (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133c83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 1) {
            sub_789668(arg0);
        }
        return sub_78937c(arg0);
        // 0x133c83c..0x133c870: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133c870 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133c870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_133c878(arg0);
        // 0x133c870..0x133c874: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133c874 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133c874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_133c878(arg0);
        // 0x133c874..0x133c878: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133c878 (368 bytes, 92 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133c878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            auto call_1_1 = sub_14063d0();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 1)));
                auto call_2_1 = sub_5f5ebc(arg0);
                x22 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x7c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))));
                if (x22 < 0) {
                    sub_7894ac(arg0);
                }
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
                x0 = (int64_t)(call_4_1);
                x19 = (int64_t)((arg0 + 40));
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    x0 = (int64_t)(call_9_1);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        *(int32_t*)((char*)(x19) + 0x1e0) = ((int32_t)((((int32_t)x22) & (~((int32_t)(((int32_t)x22)) >> 31)))));
                        x0 = (int64_t)(call_14_1);
                    }
                }
            }
        }
        return x0;
        // 0x133c878..0x133c9e8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x133cdc0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133cdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x133cdc0..0x133cddc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133cddc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133cddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x133cddc..0x133cdf8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133cdf8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133cdf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x133cdf8..0x133ce14: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14063d0 (80 bytes, 20 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14063d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = LastStandMinigameModule_getRtClass_0x965c54();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            if (call_1_3 != 0) {
                auto call_2_1 = sub_96a110();
                x8 = (int64_t)((((int32_t)(call_2_1)) ^ 1));
                goto loc_1406410;
            }
        }
        x8 = 0;
        loc_1406410:
        return (((int32_t)x8) & 1);
        // 0x14063d0..0x1406420: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x24c4fa0) ---
    //   [0] 0x133bd74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x133bf9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x133c9e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x133ca34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x133c2f4  own implementation (rendered above); introduced by GameObject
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
    //   [31] 0x133ca88  own implementation (rendered above); introduced by Challenge
};
