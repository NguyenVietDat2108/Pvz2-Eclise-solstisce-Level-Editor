// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SunBombChallengeModule | VTable: 0x24989d8 (19 virtual slots) | type_info 0x2498a70 | sizeof: 0x28 (40 bytes)
// C++ name: SunBombChallengeModule
// Inheritance (RTTI primary bases): SunBombChallengeModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SunBombChallengeModule : public LevelModule {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_tutorialActive; // +0x18 (SunBombChallengeModule :: bool)
    int32_t m_totalExplodedBombs; // +0x1c (SunBombChallengeModule :: long)
    int32_t m_consecutiveExplodedIneffectiveBombs; // +0x20 (SunBombChallengeModule :: long)

    // vtable[0] @ 0x1120640 (104 bytes, 26 instructions)
    // strings: ["SunBombChallengeModule"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b708));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b708) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SunBombChallengeModule", call_1_2, &SunBombChallengeModule_construct_0x11206a8);
            SunBombChallengeModule_registerClass_0x1120720();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b708));
        }
        return x0;
        // 0x1120640..0x11206a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11207e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11207e0..0x11207e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11216f4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11216f4..0x1121730: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1120bd8 (324 bytes, 81 instructions)
    // strings: ["|^_"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_Collectable);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1120d1c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x64c398, &local_38);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1120f10);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_30 = (int64_t)(g_data_0x112174c);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x148));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x0 + 320), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x1120bd8..0x1120d1c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1120ad4 (260 bytes, 65 instructions)
    // strings: ["nar_sunbomb_tutorial"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        sub_aa4148(call_0_1, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_8bf6fc();
        std::string sso_0 = "nar_sunbomb_tutorial";
        auto call_2_2 = sub_1246048(call_2_1, sp);
        this->m_tutorialActive = ((int32_t)((((int32_t)((~((int32_t)(call_2_2))))) & 1)));
        x0 = (int64_t)(call_2_2);
        this->m_totalExplodedBombs = 0;
        this->m_consecutiveExplodedIneffectiveBombs = 0;
        return x0;
        // 0x1120ad4..0x1120bd8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64c398 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c398..0x64c39c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650914 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x650914..0x65097c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x731c28 (196 bytes, 49 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_731c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_7329bc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x731c28..0x731cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xa7f9f4 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7f9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 328));
        return x19;
        // 0xa7f9f4..0xa7fadc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xa80360 (624 bytes, 156 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a80360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 464), /* sret_x8= */ &local_18);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x20 = (int64_t)((arg0 + 464));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x21 = (int64_t)(call_2_1);
                goto loc_a803d4;
            }
        }
        x21 = 0;
        loc_a803d4:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        std::string sso_18 = "animation3";
        sub_1232824(x21, &sso_18, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        sub_14d90fc(&local_10, &local_8);
        sso_18 = "onBeamAnimDone_Destroy";
        sub_731c28(&local_30, &local_10, &sso_18);
        sub_ac4644(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_14_2);
        return x0;
        // 0xa80360..0xa805d0: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xa80618 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a80618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d8))) == 0);
        // 0xa80618..0xa80628: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa80628 (456 bytes, 114 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a80628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        sub_650914(arg0);
        auto call_0_2 = sub_a7f9f4(arg0);
        local_28 = 0;
        local_18 = 12;
        sub_1232824(call_0_2, &local_18, 0);
        x20 = (int64_t)(call_0_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        sub_14d90fc(&local_10, &local_8);
        std::string sso_18 = "onAnimDone_Explode";
        sub_731c28(&local_30, &local_10, &sso_18);
        sub_ac4644(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_3 = sub_a80360(arg0);
        *(uint8_t*)((char*)(arg0) + 0x1d8) = 1;
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa80628..0xa807f0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xaa4148 (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 960));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xaa4148..0xaa4180: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4644 (128 bytes, 32 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 64) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 72), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0x74) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xac4644..0xac46c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11205d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SunBombChallengeModule_getRtClass_0x11205d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b708));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b708) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SunBombChallengeModule", call_1_2, &SunBombChallengeModule_construct_0x11206a8);
            SunBombChallengeModule_registerClass_0x1120720();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b708));
        }
        return x0;
        // 0x11205d8..0x1120640: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11206a8 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto SunBombChallengeModule_construct_0x11206a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_SunBombChallengeModule;
        return call_0_1;
        // 0x11206a8..0x1120720: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1120720 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SunBombChallengeModule_registerClass_0x1120720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SunBombChallengeModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &SunBombChallengeModule_buildSymbols_0x11207e8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1120720..0x11207e0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11207e8 (748 bytes, 187 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto SunBombChallengeModule_buildSymbols_0x11207e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b708));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x708) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SunBombChallengeModule", call_1_2, &SunBombChallengeModule_construct_0x11206a8);
            SunBombChallengeModule_registerClass_0x1120720();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x708));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x708));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x708) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("SunBombChallengeModule", call_3_2, &SunBombChallengeModule_construct_0x11206a8);
            SunBombChallengeModule_registerClass_0x1120720();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x708));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_tutorialActive";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 24, vcall_6_2);
        sso_0 = "m_totalExplodedBombs";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_8_1);
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x1d) = *(int64_t*)((char*)("m_consecutiveExplodedIneffectiveBombs") + 0x1d);
        *(__int128*)(call_10_1) = *(__int128*)("m_consecutiveExplodedIneffectiveBombs");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("m_consecutiveExplodedIneffectiveBombs") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x25) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 32, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x11207e8..0x1120ad4: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x1120d1c (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1120d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (arg1 != 0) {
            auto call_1_1 = CollectableSunBomb_getRtClass_0xa7ee68();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c8))) == 1) {
                    auto call_3_1 = sub_a80618(arg1);
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) == 0) goto loc_1120e0c;
                    sub_a80628(arg1);
                    auto call_4_2 = operator_new@plt(48);
                    local_10 = (int64_t)(call_4_2);
                    *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                    *(int64_t*)((char*)(call_4_2) + 0x1d) = *(int64_t*)((char*)("Play_Zomb_Future_SunBomb_Attack_Explo") + 0x1d);
                    *(__int128*)(call_4_2) = *(__int128*)("Play_Zomb_Future_SunBomb_Attack_Explo");
                    *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_SunBomb_Attack_Explo") + 0x10);
                    *(uint8_t*)((char*)(call_4_2) + 0x25) = 0;
                    sub_10b0608(arg1, sp, 0.0f);
                    s8 = (float)(*(float*)((char*)(arg1) + 0x18));
                    s9 = (float)((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    auto call_6_1 = sub_1120fc0(arg0, d8, d9);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(x0)) == 0) goto loc_1120e38;
                    x8 = 0;
                    goto loc_1120e40;
                }
                *(int32_t*)((char*)(arg0) + 0x20) = 0;
            }
        }
        loc_1120e0c: // loop header
        return x0;
        loc_1120e38:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 1));
        loc_1120e40:
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1)));
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)x8);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) == 0) goto loc_1120e0c;
        if (((int32_t)x9) != 0) {
            if (((int32_t)x8) < 3) goto loc_1120e0c;
            auto call_15_1 = sub_ce4d8c();
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 22);
            auto call_15_3 = sub_aac008(call_15_1, sp, 9, 0);
            x0 = (int64_t)(call_15_3);
            goto loc_1120ed4;
        }
        auto call_16_1 = sub_ce4d8c();
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 25);
        auto call_16_3 = sub_aac008(call_16_1, sp, 8, 0);
        x0 = (int64_t)(call_16_3);
        loc_1120ed4:
        if (((local_0) & 1) == 0) goto loc_1120e0c;
        auto call_18_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_18_1);
        goto loc_1120e0c;
        // 0x1120d1c..0x1120f10: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x1120f10 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1120f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) != 0) {
            auto call_1_1 = sub_8bf6fc();
            std::string sso_0 = "nar_sunbomb_tutorial";
            auto call_1_2 = sub_1245e5c(call_1_1, sp);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1120f10..0x1120fc0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1120fc0 (1704 bytes, 426 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1120fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_108 = 0, local_120 = 0, local_138 = 0, local_140 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0;
        *(float*)(&local_50) = farg0;
        *(float*)(&local_54) = farg1;
        auto call_0_1 = sub_5f5ebc();
        local_38 = 0;
        local_40 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_0_1) + 0x84), 0.0f); // 0x112100c
        sub_86fae0(&local_38, (((int32_t)((*(float*)((char*)(call_0_1) + 0x84) > 0.0f))) << 5), &local_50, -1, -1, *(float*)((char*)(call_0_1) + 0x7c), *(float*)((char*)(call_0_1) + 0x84));
        local_d8 = 0;
        memset@plt(((char*)(&local_d8) + 16), 0, 108);
        x8 = (int64_t)(local_38);
        x19 = (int64_t)(call_0_1);
        x26 = (int64_t)(__tp_idr_el0());
        if (local_40 != x8) {
            x21 = 0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (x20 != 0) {
                    auto call_3_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_3_2 = x20->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(local_38) + (x21 << 3))))->vfunc_35(&local_d8);
                    }
                }
                x8 = (int64_t)(local_38);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_40 - x8)) >> 3)) > (uint64_t)(x21));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x88), 0.0f); // 0x11210b8
        sub_86fae0(&local_38, (((int32_t)((*(float*)((char*)(x19) + 0x88) > 0.0f))) << 1), &local_50, -1, -1, *(float*)((char*)(x19) + 0x80), *(float*)((char*)(x19) + 0x88));
        local_58 = 0;
        memset@plt(((char*)(&local_58) + 16), 0, 108);
        x8 = (int64_t)(local_38);
        x19 = 0;
        if (local_40 == x8) {
            loc_1121108: // loop header
            x0 = (int64_t)(local_a0);
            if (x0 != 0) {
                loc_1121110: // loop header
                operator_delete@plt(x0);
            }
            loc_1121118: // loop header
            x0 = (int64_t)(local_88);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            if (x20 == 0) goto loc_1121410;
            x8 = (int64_t)(local_140);
            if (x8 == x20) goto loc_1121404;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_138);
            goto loc_1121408;
        }
        x19 = 0;
        x20 = 0x2513288;
        x25 = (int64_t)("mech_cone");
        x27 = 0;
        x28 = (int64_t)((&local_18 | 1));
        s8 = (float)(100.0f);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x27 << 3)));
            if (x21 != 0) {
                auto call_22_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_22_2 = x21->vfunc_4(call_22_1);
                if (((vcall_22_2) & 1) != 0) {
                    x21 = (int64_t)(*(int64_t*)((char*)(local_38) + (x27 << 3)));
                    if (x21 != 0) {
                        auto call_24_1 = ZombieMech_getRtClass_0xb45e24();
                        auto vcall_24_2 = x21->vfunc_4(call_24_1);
                        if (((vcall_24_2) & 1) != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(local_38) + (x27 << 3)) + 160));
                            auto v29_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
                            x8 = (int64_t)((x22 + 0x8));
                            x9 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
                            if (v29_2 == 9) {
                                auto call_30_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x8 + 1)), x25, 9);
                                x22 = (int64_t)((((int32_t)(call_30_1)) == 0));
                                goto loc_11212b4;
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                        }
                    }
                    x22 = 0;
                    loc_11212b4:
                    x21->vfunc_35(&local_58);
                    x19 = (int64_t)((((int32_t)x19) + 1));
                    if (((int32_t)x22) != 0) {
                        auto call_34_1 = sub_c56a54(x21, 9);
                        if (((call_34_1) & 1) != 0) {
                            auto call_35_1 = sub_8a52f4();
                            local_28 = 0;
                            local_18 = 0;
                            auto call_35_2 = strlen@plt(*(int64_t*)(x20));
                            x21 = (int64_t)(call_35_1);
                            x22 = (int64_t)(*(int64_t*)(x20));
                            x23 = (int64_t)(call_35_2);
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_11214a4;
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_18 = (int64_t)(((int32_t)((x23 << 1))));
                                x24 = (int64_t)(x28);
                                if (x23 != 0) goto loc_1121374;
                                goto loc_1121384;
                            }
                            auto call_39_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            int64_t prev_x19_39 = x19;
                            x19 = (int64_t)(((int32_t)x19));
                            x21 = (int64_t)(((int32_t)prev_x19_39));
                            x24 = (int64_t)(call_39_1);
                            loc_1121374:
                            memcpy@plt(x24, x22, x23);
                            loc_1121384:
                            *(uint8_t*)((char*)(x24) + x23) = 0;
                            sub_8a8538(x21, &local_18, d8);
                            if (((local_18) & 1) != 0) {
                                operator_delete@plt(local_28);
                            }
                            sub_8a52f4();
                            sub_8a8674();
                        }
                    }
                }
            }
            x8 = (int64_t)(local_38);
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(((int64_t)((local_40 - x8)) >> 3)) > (uint64_t)(x27));
        if (x20 == 0) goto loc_1121108;
        x8 = (int64_t)(local_c0);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_b8);
            goto loc_112148c;
        }
        x0 = (int64_t)(x20);
        loc_112148c:
        operator_delete@plt(x0);
        x0 = (int64_t)(local_a0);
        if (x0 != 0) goto loc_1121110;
        goto loc_1121118;
        loc_1121404:
        x0 = (int64_t)(x20);
        loc_1121408:
        operator_delete@plt(x0);
        loc_1121410:
        x0 = (int64_t)(local_120);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_108);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_f0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_11214a4:
        throw_length_error_0x5ac64c(&local_18);
        // 0x1120fc0..0x1121668: 426 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 121 basic blocks (9 unwind)
    }

    // helper @ 0x1121730 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1121730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1121730..0x112174c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112174c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112174c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x112174c..0x1121768: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24989d8) ---
    //   [0] 0x1120640  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11207e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x11216f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1120bd8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x1120ad4  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
