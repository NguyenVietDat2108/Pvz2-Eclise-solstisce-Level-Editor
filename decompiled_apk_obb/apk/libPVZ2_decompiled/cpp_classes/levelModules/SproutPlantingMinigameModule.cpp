// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SproutPlantingMinigameModule | VTable: 0x23858d0 (30 virtual slots) | type_info 0x2385a80 | sizeof: 0x88 (136 bytes)
// C++ name: SproutPlantingMinigameModule
// Inheritance (RTTI primary bases): SproutPlantingMinigameModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SproutPlantingMinigameModule : public StandardLevelIntro {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)
    int32_t m_sproutPlantingState; // +0x5c (SproutPlantingMinigameModule :: long, default=-1)
    float m_stateEntryTime; // +0x60 (SproutPlantingMinigameModule :: float, default=3.4028235e+38)
    int32_t m_sproutsRemaining; // +0x64 (SproutPlantingMinigameModule :: long)
    float m_timeToPlantAllSprouts; // +0x68 (SproutPlantingMinigameModule :: float)
    float m_startedPlantingTime; // +0x6c (SproutPlantingMinigameModule :: float, default=3.4028235e+38)
    int64_t m_plantedSproutGridLocations; // +0x70 (SproutPlantingMinigameModule :: std::vector<SexyVector2>, default=[])
    int64_t m_plantedSproutGridLocations_end; // +0x78 (SproutPlantingMinigameModule::m_plantedSproutGridLocations.__end_ :: int64_t)

    // vtable[0] @ 0x6877c8 (104 bytes, 26 instructions)
    // strings: ["SproutPlantingMinigameModule"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c968) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("SproutPlantingMinigameModule", call_1_2, &SproutPlantingMinigameModule_construct_0x687830);
            SproutPlantingMinigameModule_registerClass_0x6878dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        }
        return x0;
        // 0x6877c8..0x687830: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6879bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6879bc..0x6879c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x68b134 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutPlantingMinigameModule;
        x0 = (int64_t)(this->m_plantedSproutGridLocations);
        if (x0 != 0) {
            this->m_plantedSproutGridLocations_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x68b134..0x68b1a4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x68b1a4 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutPlantingMinigameModule;
        x0 = (int64_t)(this->m_plantedSproutGridLocations);
        if (x0 != 0) {
            this->m_plantedSproutGridLocations_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x68b1a4..0x68b21c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x68833c (1044 bytes, 261 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_130 = 0, local_138 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_d0 = 0, local_d8 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)((char*)(&local_a8) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x688750);
        local_138 = (int64_t)(&vtable_Sexy_Delegate0);
        local_160 = (int64_t)(g_data_0x68c560);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x20 = (int64_t)(&local_a8);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(g_data_0x68c560);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_138) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_138) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_160;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_138);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x20) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x688758);
        local_108 = (int64_t)((x22 + 16));
        local_130 = (int64_t)(x23);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_108) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_108) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_130;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_108);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)((char*)(x20) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x68889c);
        local_d8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_d8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_d8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_100;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_d8);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)((char*)(x20) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x6888a4);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_d0 = (int64_t)(g_data_0x68c57c);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_a8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_a8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_d0;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_a8);
        }
        local_78 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x688944);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x689038);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_78, 6, &local_10, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_38 = 1;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x68903c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1361d80, &local_18);
        local_38 = 1;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x689064);
        local_18 = (int64_t)((x22 + 16));
        auto call_12_5 = sub_96c3ec(*(int64_t*)(0x2513070), 0x75ae80, &local_18);
        x0 = (int64_t)(call_12_5);
        return x0;
        // 0x68833c..0x688750: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x68b224 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x68b224..0x68b22c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x68b22c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x68b22c..0x68b234: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x68ab30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_689094(this, 2);
        // 0x68ab30..0x68ab38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x68b238 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x68b238..0x68b23c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x68906c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StandardLevelIntro_vfunc_29_0x9e5acc(this);
        return sub_689094(this, 0);
        // 0x68906c..0x689094: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf5f0 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe0);
        // 0x5bf5f0..0x5bf5f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5f4f0c (228 bytes, 57 instructions, role=helper_d4, classCallers=20)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f4f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5f4fd4;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                x22 = (int64_t)((x21 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_5f4fa4;
                    }
                    x0 = (int64_t)(x23);
                    loc_5f4fa4:
                    *(int64_t*)((char*)(x21) - 0x60) = x23;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5f4fd8;
        }
        return x0;
        loc_5f4fd4:
        x0 = (int64_t)(x20);
        loc_5f4fd8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5f4f0c..0x5f4ff0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x687760 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto SproutPlantingMinigameModule_getRtClass_0x687760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c968) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("SproutPlantingMinigameModule", call_1_2, &SproutPlantingMinigameModule_construct_0x687830);
            SproutPlantingMinigameModule_registerClass_0x6878dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        }
        return x0;
        // 0x687760..0x6877c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x687830 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto SproutPlantingMinigameModule_construct_0x687830(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_dc8828();
        *(int64_t*)(call_0_1) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x50));
        *(uint16_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x5c) = 0x7f7fffffffffffff;
        *(int64_t*)(call_0_1) = &vtable_SproutPlantingMinigameModule;
        *(int32_t*)((char*)(call_0_1) + 0x6c) = 0x7f7fffff;
        return call_0_1;
        // 0x687830..0x6878dc: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x6878dc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto SproutPlantingMinigameModule_registerClass_0x6878dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("SproutPlantingMinigameModule") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("SproutPlantingMinigameModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SproutPlantingMinigameModule_buildSymbols_0x6879c4, 136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6878dc..0x6879bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6879c4 (2280 bytes, 570 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto SproutPlantingMinigameModule_buildSymbols_0x6879c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x968) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("SproutPlantingMinigameModule", call_1_2, &SproutPlantingMinigameModule_construct_0x687830);
            SproutPlantingMinigameModule_registerClass_0x6878dc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x968));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x968));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x968) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("SproutPlantingMinigameModule", call_3_2, &SproutPlantingMinigameModule_construct_0x687830);
            SproutPlantingMinigameModule_registerClass_0x6878dc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x968));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c9a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_687b18: // loop header
            sso_20 = "onViewZombiesComplete";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x256c970, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256c9d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_68810c;
            loc_687bb8: // loop header
            sso_20 = "onSproutPanEnd";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x256c9a8, call_10_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256ca10), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_688170;
            loc_687c54: // loop header
            auto call_13_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_13_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_13_1) + 0xa) = *(__int128*)((char*)("bringUpSeedChooserForReals") + 0xa);
            *(__int128*)(call_13_1) = *(__int128*)("bringUpSeedChooserForReals");
            *(uint8_t*)((char*)(call_13_1) + 0x1a) = 0;
            auto vcall_13_2 = arg0->vfunc_7(2, 0);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_2, 0);
            arg0->vfunc_15(arg1, &local_20, g_data_0x256c9e0, call_13_3, 0);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256ca48), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_6881d4;
            loc_687cfc: // loop header
            auto call_16_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_16_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_16_1) + 0xb) = *(__int128*)((char*)("onChoosersDismissedForReals") + 0xb);
            *(__int128*)(call_16_1) = *(__int128*)("onChoosersDismissedForReals");
            *(uint8_t*)((char*)(call_16_1) + 0x1b) = 0;
            auto vcall_16_2 = arg0->vfunc_7(2, 0);
            auto call_16_3 = sub_161be6c(arg0, 6, arg1, vcall_16_2, 0);
            arg0->vfunc_15(arg1, &local_20, g_data_0x256ca18, call_16_3, 0);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "m_sproutPlantingState";
            auto vcall_18_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_20, 92, vcall_18_1);
            sso_20 = "m_stateEntryTime";
            auto vcall_20_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_20, 96, vcall_20_1);
            sso_20 = "m_sproutsRemaining";
            auto vcall_22_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_20, 100, vcall_22_1);
            auto call_24_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_24_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_24_1) + 0xf) = *(int64_t*)((char*)("m_timeToPlantAllSprouts") + 0xf);
            *(__int128*)(call_24_1) = *(__int128*)("m_timeToPlantAllSprouts");
            *(uint8_t*)((char*)(call_24_1) + 0x17) = 0;
            auto vcall_24_2 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &local_20, 104, vcall_24_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "m_startedPlantingTime";
            auto vcall_26_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_20, 108, vcall_26_1);
            auto call_28_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_28_1);
            *(uint8_t*)((char*)(call_28_1) + 0x1c) = 0;
            local_0 = 0;
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_28_1) + 0xc) = *(__int128*)((char*)("m_plantedSproutGridLocations") + 0xc);
            *(__int128*)(call_28_1) = *(__int128*)("m_plantedSproutGridLocations");
            local_10 = 0;
            auto call_28_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_28_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_28_2) + 0x10) = *(int64_t*)((char*)("std::vector<SexyVector2>") + 0x10);
            *(__int128*)(call_28_2) = *(__int128*)("std::vector<SexyVector2>");
            *(uint8_t*)((char*)(call_28_2) + 0x18) = 0;
            auto call_28_3 = sub_68be30(arg0, sp);
            auto vcall_28_4 = arg0->vfunc_13(arg1, &local_20, 112, call_28_3);
            x0 = (int64_t)(vcall_28_4);
            if (((local_0) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_29_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_31_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_31_1);
            }
            return x0;
        }
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x256c9a0);
        if (((int32_t)(call_34_1)) == 0) goto loc_687b18;
        *(int32_t*)((char*)(g_data_0x256c970) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256c970) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256c970) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x68aa20);
        *(int64_t*)(g_data_0x256c970) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x256c970) + 0x28) = g_data_0x68c560;
        __cxa_guard_release@plt(g_data_0x256c9a0);
        goto loc_687b18;
        loc_68810c:
        auto call_36_1 = __cxa_guard_acquire@plt(g_data_0x256c9d8);
        if (((int32_t)(call_36_1)) == 0) goto loc_687bb8;
        *(int32_t*)((char*)(g_data_0x256c9a8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256c9a8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256c9a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x68aa48);
        *(int64_t*)(g_data_0x256c9a8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x256c9a8) + 0x28) = g_data_0x68c560;
        __cxa_guard_release@plt(g_data_0x256c9d8);
        goto loc_687bb8;
        loc_688170:
        auto call_38_1 = __cxa_guard_acquire@plt(g_data_0x256ca10);
        if (((int32_t)(call_38_1)) == 0) goto loc_687c54;
        *(int32_t*)((char*)(g_data_0x256c9e0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256c9e0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256c9e0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x68ab38);
        *(int64_t*)(g_data_0x256c9e0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x256c9e0) + 0x28) = g_data_0x68c560;
        __cxa_guard_release@plt(g_data_0x256ca10);
        goto loc_687c54;
        loc_6881d4:
        auto call_40_1 = __cxa_guard_acquire@plt(g_data_0x256ca48);
        if (((int32_t)(call_40_1)) == 0) goto loc_687cfc;
        *(int32_t*)((char*)(g_data_0x256ca18) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256ca18) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256ca18) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x68ad1c);
        *(int64_t*)(g_data_0x256ca18) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x256ca18) + 0x28) = g_data_0x68c560;
        __cxa_guard_release@plt(g_data_0x256ca48);
        goto loc_687cfc;
        // 0x6879c4..0x6882ac: 570 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (11 unwind)
    }

    // helper @ 0x688750 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_688750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_689094(arg0, 1);
        // 0x688750..0x688758: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x688758 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_688758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) == 3) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x6c), 3.4028235e+38f); // 0x68879c
            s8 = (float)(*(float*)((char*)(arg0) + 0x6c));
            if (s8 != 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (s8 + *(float*)((char*)(arg0) + 0x68))); // 0x6887e8
                if (((TimeMgr*)(x20))->m_curTime > (s8 + *(float*)((char*)(arg0) + 0x68))) {
                    sub_689094(arg0, 4);
                }
            }
            sub_6d0dc0(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440));
            sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))));
            sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x448))));
            sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))));
            auto call_6_5 = std_to_string@plt(*(int32_t*)((char*)(arg0) + 0x64), /* sret_x8= */ sp);
            x0 = (int64_t)(call_6_5);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0x688758..0x68889c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x68889c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68889c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_689094(arg0, 8);
        // 0x68889c..0x6888a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6888a4 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6888a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) == 3) {
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x68a380);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            auto call_1_1 = sub_135a5cc(x8, 900100, &local_8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6888a4..0x688944: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x688944 (1780 bytes, 445 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_688944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3c = 0, local_3d = 0, local_3f = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x5c))) == 3) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 3) {
                auto call_2_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
                auto call_2_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
                sub_9b16a4(&local_54, &local_50, ((float)((int32_t)(((int32_t)(call_2_1))))), ((float)((int32_t)(((int32_t)(call_2_2))))));
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                local_38 = 16;
                local_39 = 0x6c65766f68534955;
                sub_5beb44(&local_38);
                auto call_2_5 = sub_5bf5f0();
                x20 = (int64_t)(((int32_t)(call_2_5)));
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                if (((int32_t)x20) == 4) {
                    local_38 = (int64_t)(((int32_t)(local_54)));
                    local_3c = (int64_t)(((int32_t)(local_50)));
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                    if (x0 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
                    }
                    auto call_7_1 = sub_9ba0b4(x0, &local_38, 1);
                    if (call_7_1 == 0) goto loc_688c0c;
                    s0 = (float)(simd_scvtf(*(float*)(&local_54))); // 0x688a5c
                    s1 = (float)(simd_scvtf(*(float*)(&local_50))); // 0x688a64
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
                    if (x8 != x9) {
                        do {
                            nzcv = arm64_fcmp_nzcv(*(float*)(x9), s0); // 0x688a74
                            if (*(float*)(x9) == s0) {
                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x4), s1); // 0x688a80
                                if (*(float*)((char*)(x9) + 0x4) == s1) goto loc_688a94;
                            }
                            x9 = (int64_t)((x9 + 8));
                        } while (x8 != x9);
                    }
                    loc_688a94:
                    x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    if (x8 == x9) goto loc_688c24;
                    *(uint8_t*)((char*)(x10) + 0x500) = 1;
                    if (x8 != x20) {
                        do {
                            nzcv = arm64_fcmp_nzcv(*(float*)(x20), s0); // 0x688ac0
                            if (*(float*)(x20) == s0) {
                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x4), s1); // 0x688acc
                                if (*(float*)((char*)(x20) + 0x4) == s1) goto loc_688ae0;
                            }
                            x20 = (int64_t)((x20 + 8));
                        } while (x8 != x20);
                        loc_688ae0:
                        if (x8 != x20) {
                            x9 = (int64_t)((x20 + 8));
                            if (x9 != x8) {
                                do {
                                    nzcv = arm64_fcmp_nzcv(*(float*)(x9), s0); // 0x688af8
                                    if (*(float*)(x9) == s0) {
                                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x4), s1); // 0x688b04
                                        if (*(float*)((char*)(x9) + 0x4) == s1) goto loc_688b14;
                                    }
                                    *(int64_t*)(x20) = *(int64_t*)(x9);
                                    x20 = (int64_t)((x20 + 0x8));
                                    loc_688b14:
                                    x9 = (int64_t)((x9 + 8));
                                } while (x8 != x9);
                                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            }
                        }
                    }
                    if (x20 != x8) {
                        x21 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
                        if ((x8 - (x20 + (x8 - x20))) != 0) {
                            memmove@plt(x20);
                        }
                        *(int64_t*)((char*)(arg0) + 0x78) = (x20 + (x21 << 3));
                    }
                    *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) + 1)));
                    goto loc_688c28;
                }
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) >= 1) {
                    x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    if (x20 == 0) {
                        auto call_31_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
                        *(int64_t*)((call_31_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x21) + 0x18) = call_31_1;
                        *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
                        *(int64_t*)(call_31_1) = &vtable_ObjectTypeDirectory_PlantType;
                        *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
                        *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
                        x20 = (int64_t)(call_31_1);
                    }
                    local_40 = 0;
                    local_48 = 0;
                    local_38 = 12;
                    local_3d = 29813;
                    local_39 = 0x6f727073;
                    local_3f = 0;
                    auto call_32_1 = sub_5badac((x20 + 8), &local_38);
                    x21 = (int64_t)(call_32_1);
                    if ((x20 + 16) == x21) goto loc_688c60;
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
                    goto loc_688c68;
                }
            }
        }
        loc_688c28:
        x19 = 0;
        loc_688c2c: // loop header
        return ((int32_t)x19);
        loc_688c0c:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x500) = 0;
        goto loc_688c28;
        loc_688c24:
        *(uint8_t*)((char*)(x10) + 0x500) = 0;
        goto loc_688c28;
        loc_688c60:
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        loc_688c68:
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x20 == 0) {
            auto call_43_1 = operator_new@plt(8);
            sub_9b9a50(call_43_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
        }
        local_38 = (int64_t)(((int32_t)(local_54)));
        local_3c = (int64_t)(((int32_t)(local_50)));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        auto call_44_3 = sub_9bbb04(x20, &local_38, &local_28, 0, -1);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
        sub_aac0d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)(local_54)), ((int32_t)(local_50)), &local_20, ((int32_t)(((int32_t)(call_44_3)))));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)(local_54);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x26 = 0x2593760;
        if (((int32_t)(((int32_t)(call_44_3)))) != 0) {
            x19 = 0;
        } else {
            sub_aabff4(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x6c), 3.4028235e+38f); // 0x688d48
            if (*(float*)((char*)(arg0) + 0x6c) == 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                *(int32_t*)((char*)(arg0) + 0x6c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
            if (x0 == 0) {
                auto call_51_1 = operator_new@plt(8);
                sub_9b9a50(call_51_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
            }
            local_38 = 12;
            local_40 = 0;
            local_48 = 0;
            local_3d = 29813;
            local_39 = 0x6f727073;
            local_3f = 0;
            auto call_52_1 = sub_9bb46c(x0, local_54, local_50, &local_38, 0x2513080);
            x20 = (int64_t)(call_52_1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            s0 = (float)(simd_scvtf(*(float*)(&local_54))); // 0x688e04
            s1 = (float)(simd_scvtf(*(float*)(&local_50))); // 0x688e08
            *(float*)(&local_38) = s0;
            *(float*)(&local_3c) = s1;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x80))) {
                *(int64_t*)(x8) = local_38;
                *(int64_t*)((char*)(arg0) + 0x78) = (*(int64_t*)((char*)(arg0) + 0x78) + 8);
            } else {
                sub_68c5d0((arg0 + 112), &local_38);
            }
            auto call_57_1 = sub_5f5ebc(arg0);
            sub_68a56c(&local_8, (call_57_1 + 168));
            sub_e68db0(*(int64_t*)((char*)(x20) + 0x80), &local_8);
            if (x21 != 0) {
                if (x23 != x21) {
                    x22 = (int64_t)(x23);
                    do {
                        int64_t prev_x22_60 = x22;
                        x22 = (int64_t)((x22 - 0x18));
                        x25 = (int64_t)(*(int64_t*)((prev_x22_60 - 0x18)));
                        if (*(int64_t*)(x22) != 0) {
                            x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                            if (x20 != x25) {
                                do {
                                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                                    x20 = (int64_t)((x20 - 0x40));
                                } while (x25 != x20);
                                x0 = (int64_t)(*(int64_t*)(x22));
                                goto loc_688eb4;
                            }
                            x0 = (int64_t)(x25);
                            loc_688eb4:
                            *(int64_t*)((char*)(x23) - 0x10) = x25;
                            operator_delete@plt(x0);
                        }
                        x23 = (int64_t)(x22);
                    } while (x23 != x21);
                    x0 = (int64_t)(local_8);
                    goto loc_688ed4;
                }
                x0 = (int64_t)(x21);
                loc_688ed4:
                operator_delete@plt(x0);
            }
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - 1)));
            x19 = 1;
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_688c2c;
        // 0x688944..0x689038: 445 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 108 basic blocks (12 unwind)
    }

    // helper @ 0x689038 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_689038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x689038..0x68903c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68903c (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68903c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) != 6) {
            if (((int32_t)x8) != 3) {
                return x0;
            }
            return sub_689094(x0, 5);
        }
        return sub_689094(x0, 7);
        // 0x68903c..0x689064: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x689064 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_689064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_689094(arg0, 4);
        // 0x689064..0x68906c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x689094 (4844 bytes, 1211 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_689094(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_91 = 0, local_98 = 0, local_99 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->m_sproutPlantingState)) == ((int32_t)(x20))) {
            loc_6890d4: // loop header
            return x0;
        }
        this->m_sproutPlantingState = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_stateEntryTime = ((TimeMgr*)(x21))->m_curTime;
        if ((uint64_t)(((int32_t)x20)) > (uint64_t)(8)) goto loc_6890d4;
        x23 = (int64_t)(&local_90);
        switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1b98644
            case 0: goto loc_68916c;
            case 1: goto loc_6894e8;
            case 2: goto loc_689230;
            case 3: goto loc_689294;
            case 4: goto loc_689180;
            case 5: goto loc_689514;
            case 6: goto loc_689724;
            case 7: goto loc_689430;
            case 8: goto loc_68977c;
            default: goto loc_6890d4;
        }
        loc_68916c:
        auto call_7_1 = sub_5f5ebc(this);
        this->m_sproutsRemaining = *(int64_t*)((char*)(call_7_1) + 0x9c);
        x0 = (int64_t)(call_7_1);
        goto loc_6890d4;
        loc_689180:
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        std::string sso_90 = "UIStartGameButton";
        *(uint16_t*)((char*)(x23) + 0x11) = 110;
        auto call_8_2 = sub_5beb44(&sso_90);
        sub_5bfbbc(call_8_2, 0);
        x21 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + 800));
        *(uint8_t*)((char*)(x20) + 0x14) = 0;
        auto call_86_2 = sub_5f5ebc(this);
        x21 = (int64_t)(call_86_2);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + 800));
        sub_9e6298(5, &local_cc, &local_c8);
        auto call_90_3 = sub_68a6ac(local_cc, local_c8, 0, 0, 4, *(float*)((char*)(x21) + 0x84));
        sub_14456ec(x20, call_90_3, &local_c4, *(float*)((char*)(x20) + 0x10));
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, &this->m_thisPtr);
        sub_14d90fc(&local_78, &local_70);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_90_8 = operator_new@plt(32);
        local_a0 = (int64_t)(call_90_8);
        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_90_8) + 0xa) = *(__int128*)((char*)("bringUpSeedChooserForReals") + 0xa);
        *(__int128*)(call_90_8) = *(__int128*)("bringUpSeedChooserForReals");
        *(uint8_t*)((char*)(call_90_8) + 0x1a) = 0;
        auto call_90_9 = TimeEvent_getRtClass_0x1444abc();
        auto call_90_10 = sub_8ae4cc(call_90_9, 65, 1);
        sub_14d90fc(&local_d0, &local_78);
        sub_68c2dc(call_90_10, &local_d0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_90_10, &local_d0, *(float*)(&local_c4));
        x19 = (int64_t)(&this->m_thisPtr);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_78);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        *(float*)(&local_c4) = (*(float*)(&local_c4) + 0.25f);
        RtWeakPtr_InitNull_0x14d90dc(&local_60, (*(float*)(&local_c4) + 0.25f), 0.25f);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, x19);
        sub_14d90fc(&local_68, &local_60);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_92_6 = operator_new@plt(32);
        local_a0 = (int64_t)(call_92_6);
        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_92_6) + 0xb) = *(__int128*)((char*)("onChoosersDismissedForReals") + 0xb);
        *(__int128*)(call_92_6) = *(__int128*)("onChoosersDismissedForReals");
        *(uint8_t*)((char*)(call_92_6) + 0x1b) = 0;
        auto call_92_7 = TimeEvent_getRtClass_0x1444abc();
        auto call_92_8 = sub_8ae4cc(call_92_7, 65, 1);
        sub_14d90fc(&local_d0, &local_68);
        sub_68c2dc(call_92_8, &local_d0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_92_8, &local_c4, *(float*)(&local_c4));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_68);
        auto call_94_2 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_94_2);
        goto loc_6890d4;
        loc_689230:
        auto call_13_1 = sub_5f5ebc(this);
        x21 = (int64_t)(call_13_1);
        x23 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        sub_9e6298(4, &local_cc, &local_c8);
        auto call_78_3 = sub_68a6ac(local_cc, local_c8, 0, 0, 4, *(float*)((char*)(x21) + 0x88));
        sub_14456ec(x20, call_78_3, &local_c4, *(float*)((char*)(x20) + 0x10));
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, &this->m_thisPtr);
        sub_14d90fc(&local_b8, &local_b0);
        sso_90 = "onSproutPanEnd";
        auto call_78_8 = TimeEvent_getRtClass_0x1444abc();
        auto call_78_9 = sub_8ae4cc(call_78_8, 65, 1);
        sub_14d90fc(&local_d0, &local_b8);
        sub_68c2dc(call_78_9, &local_d0, &sso_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_78_9, &local_d0, *(float*)(&local_c4));
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        auto call_80_2 = RtWeakPtr_Reset_0x14d9154(&local_b0);
        sub_68a7d4(call_80_2, 1);
        auto call_80_4 = sub_14d8788();
        auto call_80_5 = sub_14d8934(call_80_4, "U");
        local_80 = (int64_t)(((int32_t)(((int32_t)(call_80_5)))));
        auto call_80_6 = sub_14d8788();
        sub_14d89c4(call_80_6, ((int32_t)(((int32_t)(call_80_5)))));
        auto call_80_8 = sub_14d8788();
        auto call_80_9 = sub_14d896c(call_80_8, ((int32_t)(((int32_t)(call_80_5)))));
        local_88 = (int64_t)(call_80_9);
        auto call_80_10 = sub_5beed8(&local_80, 1);
        auto call_80_11 = sub_14d8788();
        sub_14d89ec(call_80_11, local_80);
        local_88 = (int64_t)(g_data_0x1c48058);
        sub_5bfbbc(call_80_10, 0);
        *(int32_t*)((char*)(call_80_10) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_80_10) + 0x90))) | 8)));
        auto call_80_14 = sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), 0);
        x0 = (int64_t)(call_80_14);
        goto loc_6890d4;
        loc_689294:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        *(__int128*)(&local_0) = *(__int128*)("UIViewBoardOrZombies");
        sso_90 = "UIViewBoardOrZombies";
        auto call_16_1 = sub_5beb44(&sso_90);
        sub_5bfbbc(call_16_1, 1);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        *(__int128*)(&local_91) = *(__int128*)(&local_0);
        auto call_18_1 = sub_5beb44(&local_90);
        *(int32_t*)((char*)(call_18_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_18_1) + 0x90))) | 4)));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 16;
        local_99 = 0;
        auto call_20_1 = sub_5beb44(&local_90);
        sub_5bfbbc(call_20_1, 1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 16;
        local_99 = 0;
        auto call_22_1 = sub_5beb44(&local_90);
        *(int32_t*)((char*)(call_22_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_22_1) + 0x90))) | 4)));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 34;
        *(__int128*)(&local_0) = *(__int128*)("UIStartGameButton");
        sso_90 = "UIStartGameButton";
        *(uint16_t*)((char*)(x23) + 0x11) = 110;
        auto call_24_1 = sub_5beb44(&sso_90);
        sub_5bfbbc(call_24_1, 1);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 34;
        *(__int128*)(&local_91) = *(__int128*)(&local_0);
        *(uint16_t*)((char*)(x23) + 0x11) = 110;
        auto call_26_1 = sub_5beb44(&local_90);
        x0 = (int64_t)(call_26_1);
        loc_68975c:
        *(int32_t*)((char*)(x0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x90))) | 4)));
        if (((local_90) & 1) == 0) goto loc_6890d4;
        auto call_50_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_50_1);
        goto loc_6890d4;
        loc_689430:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        sso_90 = "UIViewBoardOrZombies";
        auto call_27_1 = sub_5beb44(&sso_90);
        *(int32_t*)((char*)(call_27_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_27_1) + 0x90))) & 0xfffffffb)));
        auto call_29_1 = sub_5f5ebc(this);
        x21 = (int64_t)(call_29_1);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        sub_9e6298(4, &local_cc, &local_c8);
        auto call_82_3 = sub_68a6ac(local_cc, local_c8, 0, 0, 4, *(float*)((char*)(x21) + 0x88));
        sub_14456ec(x20, call_82_3, &local_c4, (*(float*)((char*)(x20) + 0x10) + 0.2f));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &this->m_thisPtr);
        sub_14d90fc(&local_40, &local_38);
        sso_90 = "onViewZombiesComplete";
        *(int64_t*)((char*)(x23) + 0xe) = *(int64_t*)((char*)("onViewZombiesComplete") + 0xd);
        auto call_82_8 = TimeEvent_getRtClass_0x1444abc();
        auto call_82_9 = sub_8ae4cc(call_82_8, 65, 1);
        sub_14d90fc(&local_d0, &local_40);
        sub_68c2dc(call_82_9, &local_d0, &sso_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_82_9, &local_d0, *(float*)(&local_c4));
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_84_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_84_2);
        goto loc_6890d4;
        loc_6894e8:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x454) = 1;
        auto call_32_1 = sub_9e5ba4(this, 0);
        x0 = (int64_t)(call_32_1);
        goto loc_6890d4;
        loc_689514:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        sso_90 = "UIViewBoardOrZombies";
        auto call_33_1 = sub_5beb44(&sso_90);
        *(int32_t*)((char*)(call_33_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_33_1) + 0x90))) & 0xfffffffb)));
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 16;
        local_91 = 0x6c65766f68534955;
        local_99 = 0;
        auto call_35_1 = sub_5beb44(&local_90);
        *(int32_t*)((char*)(call_35_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_35_1) + 0x90))) & 0xfffffffb)));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        sso_90 = "UIStartGameButton";
        *(uint16_t*)((char*)(x23) + 0x11) = 110;
        auto call_37_1 = sub_5beb44(&sso_90);
        *(int32_t*)((char*)(call_37_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_37_1) + 0x90))) & 0xfffffffb)));
        auto call_39_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        local_d0 = 0;
        x20 = (int64_t)(call_39_1);
        x24 = 0x2593760;
        if (((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_58);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_58);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb)));
                RtWeakPtr_Reset_0x14d9154(&local_58);
                local_d0 = (int64_t)(((int32_t)((((int32_t)(local_d0)) + 1))));
            } while (((int32_t)((((int32_t)(local_d0)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
        }
        sub_aa955c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        auto call_45_2 = sub_5f5ebc(this);
        x21 = (int64_t)(call_45_2);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) + 800));
        sub_9e6298(5, &local_cc, &local_c8);
        auto call_96_3 = sub_68a6ac(local_cc, local_c8, 0, 0, 4, *(float*)((char*)(x21) + 0x84));
        sub_14456ec(x20, call_96_3, &local_c4, (*(float*)((char*)(x20) + 0x10) + 0.2f));
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_thisPtr);
        sub_14d90fc(&local_50, &local_48);
        sso_90 = "onViewZombiesComplete";
        *(int64_t*)((char*)(x23) + 0xe) = *(int64_t*)((char*)("onViewZombiesComplete") + 0xd);
        auto call_96_8 = TimeEvent_getRtClass_0x1444abc();
        auto call_96_9 = sub_8ae4cc(call_96_8, 65, 1);
        sub_14d90fc(&local_d0, &local_50);
        sub_68c2dc(call_96_9, &local_d0, &sso_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_96_9, &local_d0, *(float*)(&local_c4));
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_98_2 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_98_2);
        goto loc_6890d4;
        loc_689724:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        sso_90 = "UIViewBoardOrZombies";
        auto call_48_1 = sub_5beb44(&sso_90);
        x0 = (int64_t)(call_48_1);
        goto loc_68975c;
        loc_68977c:
        auto call_51_1 = sub_aab180(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x500) = 0;
        sub_68a7d4(call_51_1, 0);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        sso_90 = "UIViewBoardOrZombies";
        auto call_51_3 = sub_5beb44(&sso_90);
        sub_5bfbbc(call_51_3, 0);
        x21 = 0x2593760;
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), 0);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0x30b) = 1;
        auto call_53_2 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        x19 = (int64_t)(call_53_2);
        if (x19 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if (x20 == 0) {
                auto call_55_1 = operator_new@plt(104);
                memset@plt(call_55_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_55_1;
                *(int64_t*)(call_55_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_55_1);
            }
            sub_8d33c8(x19, (*(float*)((char*)(x20) + 0x24) + 2.0f), 2.0f);
        }
        auto call_57_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        local_d0 = 0;
        x0 = (int64_t)(call_57_1);
        x19 = (int64_t)(call_57_1);
        if (((int32_t)(*(int8_t*)((char*)(x0) + 0x1f8))) < 1) goto loc_6890d4;
        x21 = 1;
        do {
            sub_12d2374(x19, &local_d0, /* sret_x8= */ &local_30);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            *(uint8_t*)((char*)(x20) + 0x1d0) = ((int32_t)x21);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_12d2374(x19, &local_d0, /* sret_x8= */ &local_28);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_1227ef4(x20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_12d2374(x19, &local_d0, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xfffffffd)));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_12d2374(x19, &local_d0, /* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            *(uint8_t*)((char*)(x20) + 0x1d1) = 0;
            auto call_75_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            local_d0 = (int64_t)(((int32_t)((((int32_t)(local_d0)) + 1))));
            x0 = (int64_t)(call_75_2);
        } while (((int32_t)((((int32_t)(local_d0)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))));
        goto loc_6890d4;
        // 0x689094..0x68a380: 1211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 178 basic blocks (47 unwind)
    }

    // helper @ 0x68a380 (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) == 3) {
            auto call_1_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440));
            auto call_1_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))));
            auto call_1_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x448))));
            auto call_1_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))));
            sub_1551b30(arg1, ((int32_t)(((int32_t)(call_1_1)))), ((int32_t)(((int32_t)(call_1_2)))), ((int32_t)(((int32_t)(call_1_3)))), ((int32_t)(((int32_t)(call_1_4)))));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x6c), 3.4028235e+38f); // 0x68a460
            x21 = (int64_t)(((int32_t)(call_1_1)));
            x22 = (int64_t)(((int32_t)(call_1_2)));
            x23 = (int64_t)(((int32_t)(call_1_3)));
            x24 = (int64_t)(((int32_t)(call_1_4)));
            s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_1_3))))))));
            s9 = (float)(*(float*)((char*)(arg0) + 0x6c));
            if (s9 != 3.4028235e+38f) {
                x25 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((1.0f - ((((TimeMgr*)(x25))->m_curTime - s9) / *(float*)((char*)(arg0) + 0x68))));
                goto loc_68a4c0;
            }
            s9 = (float)(0.0f);
            loc_68a4c0:
            auto v6_1 = (((int32_t)x21) + ((int32_t)(((int32_t)(((((int32_t)x23) >= 0) ? ((int32_t)x23) : (((int32_t)x23) + 1))))) >> 1));
            auto v6_2 = (((int32_t)x22) + ((int32_t)(((int32_t)(((((int32_t)x24) >= 0) ? ((int32_t)x24) : (((int32_t)x24) + 1))))) >> 1));
            sub_153bc20(&local_18, 0, 0, 0, 0);
            sub_153bc20(&local_8, 0, 125, 0, 64);
            auto call_6_5 = sub_6b1378(arg1, &local_18, &local_8, d9, ((float)((int32_t)(((int32_t)(v6_1))))), ((float)((int32_t)(((int32_t)(v6_2))))), d8);
            x0 = (int64_t)(call_6_5);
        }
        return x0;
        // 0x68a380..0x68a56c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x68a56c (320 bytes, 80 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a56c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_68a61c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_68c714(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_68a61c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x68a56c..0x68a6ac: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x68a6ac (296 bytes, 74 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = MoveBoard_getRtClass_0xa96200(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        *(int32_t*)((char*)(call_0_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1c) = 1;
        *(float*)((char*)(call_0_2) + 0x14) = (farg0 + 0.0f);
        *(float*)((char*)(call_0_2) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)((call_0_2 + 32));
        x8 = (int64_t)(sp);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg0)));
        x24 = (int64_t)(call_0_2);
        if (x8 != x0) {
            sub_5afa28(x0, (x8 | 1), 19);
        }
        *(int32_t*)((char*)(x24) + 0x44) = ((int32_t)x19);
        *(int32_t*)((char*)(x24) + 0x48) = ((int32_t)x22);
        *(int32_t*)((char*)(x24) + 0x38) = ((int32_t)x23);
        *(int32_t*)((char*)(x24) + 0x3c) = ((int32_t)x21);
        *(int32_t*)((char*)(x24) + 0x40) = ((int32_t)x20);
        return x24;
        // 0x68a6ac..0x68a7d4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x68a7d4 (588 bytes, 147 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        std::string sso_10 = "UIPlantfood";
        auto call_0_1 = sub_5beb44(&sso_10);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        auto v2_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4))));
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)(v2_1));
        sso_10 = "UIPowerupHolder";
        auto call_2_2 = sub_5beb44(&sso_10);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4))));
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)(v4_1));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3))) >= 1) {
            x21 = 0;
            do {
                sub_5be5a4(x20, ((int32_t)x21), /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto v10_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) | 4))));
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)(v10_2));
                auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_10_3);
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3))));
        }
        return x0;
        // 0x68a7d4..0x68aa20: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x68aa20 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68aa20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) != 7) {
            if (((int32_t)x8) != 5) {
                return x0;
            }
            return sub_689094(x0, 6);
        }
        return sub_689094(x0, 3);
        // 0x68aa20..0x68aa48: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x68aa48 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68aa48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) == 2) {
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
            *(uint8_t*)((char*)(x20) + 0x14) = 1;
            auto call_5_2 = sub_689094(arg0, 3);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x68aa48..0x68ab30: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x68ab38 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68ab38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_68abbc;
            }
        }
        x20 = 0;
        loc_68abbc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(uint8_t*)((char*)(x20) + 0x14) = 1;
        StandardLevelIntro_vfunc_23_0x9e7254(arg0);
        std::string sso_10 = "UISunBank";
        auto call_4_3 = sub_5beb44(&sso_10);
        x0 = (int64_t)(call_4_3);
        x19 = (int64_t)(call_4_3);
        if (x19 != 0) {
            sub_5bfbbc(x19, 1);
            sso_10 = "UIZenGarden";
            auto call_7_2 = sub_5beb44(&sso_10);
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)(call_7_2);
            if (x20 != 0) {
                auto call_10_1 = sub_5bdc04(x20);
                sub_5bd458(x19, /* sret_x8= */ &local_10);
                sub_5bd458(x19, /* sret_x8= */ sp);
                float fv10_4 = (*(float*)(call_10_1) + ((float)((int32_t)(((int32_t)((((int32_t)(local_0)) + ((int32_t)(local_18)))))))));
                auto call_10_5 = sub_5c1a08(x20, fv10_4, *(float*)((char*)(call_10_1) + 0x4));
                x0 = (int64_t)(call_10_5);
            }
        }
        return x0;
        // 0x68ab38..0x68ad1c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x68ad1c (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68ad1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        x21 = 0x2593760;
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_68ada4;
            }
        }
        x20 = 0;
        loc_68ada4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(uint8_t*)((char*)(x20) + 0x14) = 0;
        sub_5f5ebc(arg0);
        x21 = (int64_t)(call_4_3);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + 800));
        sub_9e6298(4, &local_10, &local_c);
        auto call_8_3 = sub_68a6ac(local_10, local_c, 0, 0, 4, *(float*)((char*)(x20) + 0x88));
        sub_14456ec(x21, call_8_3, &local_8, *(float*)((char*)(x21) + 0x10));
        *(float*)(&local_8) = (*(float*)(&local_8) + 0.1f);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x68af1c);
        auto vcall_8_5 = arg0->vfunc_19(x21, &local_8, &local_18, 0);
        x0 = (int64_t)(vcall_8_5);
        return x0;
        // 0x68ad1c..0x68af1c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x68af1c (56 bytes, 14 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68af1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        return sub_aab0b8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        // 0x68af1c..0x68af54: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68be30 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68be30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_SexyVector2;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x68be30..0x68bf04: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x68c2dc (300 bytes, 75 instructions, role=helper_d2, classCallers=18)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_44 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_14d90fc(&local_8);
        sub_68c408(&local_10, &local_8, arg2);
        sub_14d91c8((arg0 + 56), &local_10);
        x20 = (int64_t)((arg0 + 0x40));
        x22 = (int64_t)(&local_10);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((x22 + 8));
        *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
        *(int64_t*)((x22 + 8)) = 0;
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)(&local_44);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0x80) = local_58;
        *(uint8_t*)((char*)(arg0) + 0x88) = ((int32_t)(local_60));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x68c2dc..0x68c408: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x68c560 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x68c560..0x68c57c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x68c57c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x68c57c..0x68c598: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x68c598 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x68c598..0x68c5b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x68c5b4 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x68c5b4..0x68c5d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x68c5d0 (324 bytes, 81 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_68c6f0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_68c67c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_68c67c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_68c688: // loop header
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
        loc_68c6f0:
        x23 = 0;
        goto loc_68c688;
        // 0x68c5d0..0x68c714: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x68c714 (220 bytes, 55 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_68c798;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_68c7f0(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_68c798:
        throw_length_error_0x5ac8b8(arg0);
        // 0x68c714..0x68c7f0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x68c7f0 (436 bytes, 109 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c7f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68c960;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_68c894;
                goto loc_68c8a4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_68c894:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_68c8a4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_SproutPlantWeights;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68c968;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_68c92c;
                goto loc_68c93c;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_68c92c:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_68c93c:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_68c960:
        throw_length_error_0x5ac64c(arg0);
        loc_68c968:
        throw_length_error_0x5ac64c(x21);
        // 0x68c7f0..0x68c9a4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x6b1378 (632 bytes, 158 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b1378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d11 = 0.0, d13 = 0.0, d14 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0;
        memset@plt(((char*)(&local_18) + 8), 0, 264);
        local_18 = (int64_t)(((int32_t)(((int32_t)(farg1)))));
        *(float*)(&local_10) = 3.1415927f;
        auto call_0_2 = cosf@plt(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f), -2.0f);
        auto call_0_3 = sinf@plt(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f));
        nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x6b1444
        *(float*)(&local_14) = farg0;
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x24 = (int64_t)(((int32_t)(((call_0_2 * farg3) + farg1))));
        x25 = (int64_t)(((int32_t)(((call_0_3 * farg3) + farg2))));
        s12 = (float)(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f));
        s14 = (float)(-1.5707964f);
        if (farg0 != 1.0f) {
            x26 = 0;
            s11 = (float)(-0.19634955f);
            d13 = (double)(-1.5707964f);
            s15 = (float)(-1.5707964f);
            do {
                nzcv = arm64_fcmp_nzcv(s13, s12); // 0x6b1470
                bool cond_2 = (s13 <= s12);
                s13 = (float)(((((float)((int32_t)x26)) * s11) + s15));
                if (!cond_2) {
                    nzcv = arm64_fcmp_nzcv(s13, s12); // 0x6b147c
                    if (s13 <= s12) goto loc_6b14c8;
                }
                auto call_4_1 = cosf@plt(d13);
                *(int32_t*)(x22) = ((int32_t)(((int32_t)(((call_4_1 * farg3) + farg1)))));
                auto call_4_2 = sinf@plt(d13);
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(((call_4_2 * farg3) + farg2)))));
                x0 = (int64_t)(call_4_2);
                x22 = (int64_t)((x22 + 8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(33));
        }
        loc_6b14f0:
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_14), 0.0f); // 0x6b14f4
        s0 = (float)(*(float*)(&local_14));
        if (s0 != 0.0f) {
            x21 = 0;
            x22 = (int64_t)(((char*)(&local_18) + 8));
            d11 = (double)(d14);
            s12 = (float)(0.19634955f);
            s13 = (float)((((s0 + s0) * *(float*)(&local_10)) + s14));
            do {
                nzcv = arm64_fcmp_nzcv(s11, s13); // 0x6b152c
                bool cond_9 = (s11 >= s13);
                s11 = (float)(((((float)((int32_t)x21)) * s12) + s14));
                if (!cond_9) {
                    nzcv = arm64_fcmp_nzcv(s11, s13); // 0x6b1538
                    if (s11 >= s13) goto loc_6b1584;
                }
                auto call_11_1 = cosf@plt(d11);
                *(int32_t*)(x22) = ((int32_t)(((int32_t)(((call_11_1 * farg3) + farg1)))));
                auto call_11_2 = sinf@plt(d11);
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(((call_11_2 * farg3) + farg2)))));
                x0 = (int64_t)(call_11_2);
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 8));
            } while ((uint64_t)(x21) < (uint64_t)(33));
        }
        loc_6b15ac:
        return x0;
        loc_6b14c8:
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x24))) | (((uint64_t)(uint32_t)(((int32_t)x25))) << 32));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(arg1);
        auto call_6_1 = sub_154f4e8(arg0, &local_18, (((int32_t)x26) + 2), 0);
        x0 = (int64_t)(call_6_1);
        goto loc_6b14f0;
        loc_6b1584:
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x24))) | (((uint64_t)(uint32_t)(((int32_t)x25))) << 32));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(arg2);
        auto call_13_1 = sub_154f4e8(arg0, &local_18, (((int32_t)x21) + 2), 0);
        x0 = (int64_t)(call_13_1);
        goto loc_6b15ac;
        // 0x6b1378..0x6b15f0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x6cc7cc (8 bytes, 2 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6cc7cc..0x6cc7d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75ae80 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ae80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x75ae80..0x75ae84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75bf3c (472 bytes, 118 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75bf3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        sub_5f5ebc();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x98)) >> 1) : *(int64_t*)((char*)(x21) + 0xa0));
        x0 = (int64_t)(call_4_1);
        if (v4_2 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x98))) >> 1) : *(int64_t*)((char*)((x20 + 0x98)) + 0x8));
            auto v9_3 = (((((int32_t)(*(uint8_t*)((x19 + 0x80)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x80))) >> 1) : *(int64_t*)((char*)((x19 + 0x80)) + 0x8));
            x0 = (int64_t)(call_9_1);
            x2 = (int64_t)(v9_2);
            x8 = (int64_t)((x20 + 0x98));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x98))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x20 + 0x98)));
            x11 = (int64_t)((x19 + 0x80));
            x12 = (int64_t)(*(uint8_t*)((x19 + 0x80)));
            if (x2 == v9_3) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x90) : (x11 + 1)));
                s8 = (float)(1.0f);
                if ((((int32_t)x10) & 1) == 0) {
                    if (x2 == 0) goto loc_75c0c4;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_75c0c0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_75c0c4;
                }
                if (x2 == 0) goto loc_75c0c4;
                auto call_17_1 = memcmp@plt();
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) == 0) goto loc_75c0c4;
            }
        }
        loc_75c0c0:
        s8 = (float)(*(float*)((char*)(x19) + 0x98));
        loc_75c0c4:
        return d8;
        // 0x75bf3c..0x75c114: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x789d90 (332 bytes, 83 instructions, role=helper_d7, classCallers=20)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_789d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        local_20 = 0;
        arg0->vfunc_23(&local_20);
        x0 = (int64_t)(local_20);
        if (local_28 != x0) {
            x21 = 0;
            do {
                ((RtObject*)(*(int64_t*)((char*)(x0) + (x21 << 3))))->vfunc_23(/* sret_x8= */ &local_8);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_18;
                    *(__int128*)(x8) = *(__int128*)(&local_8);
                    local_18 = 0;
                    local_8 = 0;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
                } else {
                    sub_6efd28(arg1, &local_8);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                }
                x0 = (int64_t)(local_20);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_28 - x0)) >> 3)) > (uint64_t)(x21));
        }
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x789d90..0x789edc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x8c2628 (236 bytes, 59 instructions, role=helper_d6, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (call_1_1 + 984));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(232);
                sub_9ea554(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            auto call_3_2 = sub_8c2714(sp, vcall_3_1);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            goto loc_8c26bc;
        }
        x19 = 0;
        loc_8c26bc:
        return (((int32_t)x19) & 1);
        // 0x8c2628..0x8c2714: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8c2714 (300 bytes, 75 instructions, role=helper_d7, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_8c2788;
            }
        }
        x20 = 0;
        loc_8c2788:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 128));
        auto call_8_2 = sub_1241534(arg1, (x20 + 584));
        x0 = (int64_t)(call_8_2);
        return (((int32_t)x0) & 1);
        // 0x8c2714..0x8c2840: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x8c39a0 (508 bytes, 127 instructions, role=helper_d5, classCallers=18)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c39a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                x23 = (int64_t)((x22 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x24 = (int64_t)(*(int64_t*)(x23));
                if (x24 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                    if (x8 != x24) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x24 != x8);
                        x0 = (int64_t)(*(int64_t*)(x23));
                        goto loc_8c3a38;
                    }
                    x0 = (int64_t)(x24);
                    loc_8c3a38:
                    *(int64_t*)((char*)(x22) - 0x60) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_ce4d8c();
            if (call_20_1 != 0) {
                auto call_21_1 = sub_ce4d8c();
                auto v21_2 = (((((int32_t)(*(uint8_t*)((call_21_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_21_1) + 0xf0));
                auto v21_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_21_1);
                x2 = (int64_t)(v21_2);
                x8 = (int64_t)((call_21_1 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_21_1 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v21_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_8c3b6c;
                    if (x2 == 0) goto loc_8c3b80;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_8c3ae8: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_8c3ae8;
                        goto loc_8c3b80;
                    }
                }
            }
            x20 = 0;
            loc_8c3b10: // loop header
            auto call_29_1 = sub_ce4d8c();
            auto call_29_2 = BonusChallengeModule_getRtClass_0xd6c328();
            auto call_29_3 = sub_a84a1c(*(int64_t*)((char*)(call_29_1) + 0x3e0), call_29_2);
            x0 = (int64_t)(call_29_3);
            x8 = (int64_t)(call_29_3);
            if (x0 != 0) {
                return sub_8c3b9c(arg1, x8, ((int32_t)x20));
            }
        }
        return x0;
        loc_8c3b6c:
        if (x2 != 0) {
            auto call_33_1 = memcmp@plt();
            x20 = (int64_t)((((int32_t)(call_33_1)) == 0));
            goto loc_8c3b10;
        }
        loc_8c3b80:
        x20 = 1;
        goto loc_8c3b10;
        // 0x8c39a0..0x8c3b9c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x8c3b9c (1600 bytes, 400 instructions, role=helper_d6, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0;
        x22 = (int64_t)(call_0_3);
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(((int32_t)(arg2)));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 16));
        auto v4_3 = (((int64_t)((*(int64_t*)((char*)(x22) + 0x88) - *(int64_t*)((char*)(x22) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto call_4_4 = sub_8c450c(arg0, v4_3);
        x0 = (int64_t)(call_4_4);
        x26 = 0xaaaaaaaaaaaaaaab;
        if (*(int64_t*)((char*)(x22) + 0x88) == *(int64_t*)((char*)(x22) + 0x80)) {
            loc_8c3c7c: // loop header
            return x0;
        }
        x27 = 0;
        x28 = 104;
        s8 = (float)(3.4028235e+38f);
        do {
            local_30 = 0;
            local_38 = 0;
            auto call_43_1 = sub_789d90(x24, &local_30);
            x0 = (int64_t)(call_43_1);
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (local_38 != x8) {
                x19 = 0;
                x23 = 0;
                do {
                    x0 = (int64_t)(*(int64_t*)(((x9 + (x27 * x28)) + 0x8)));
                    x1 = (int64_t)((x8 + x19));
                    x20 = (int64_t)(((x9 + (x27 * x28)) + 0x8));
                    if (x0 != *(int64_t*)((char*)(x20) + 0x8)) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_8c3fc0;
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x1);
                        goto loc_8c3fcc;
                    }
                    auto call_48_1 = sub_6efb8c((x9 + (x27 * x28)));
                    x0 = (int64_t)(call_48_1);
                    loc_8c3fd8:
                    x8 = (int64_t)(local_30);
                    x9 = (int64_t)(*(int64_t*)(arg0));
                    x19 = (int64_t)((x19 + 24));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)((((int64_t)((local_38 - x8)) >> 3) * x26)) > (uint64_t)(x23));
            }
            *(uint8_t*)((char*)((x9 + (x27 * x28))) + 0x62) = 0;
            if ((((int32_t)x25) & 1) != 0) {
                auto call_53_1 = sub_ce4d8c();
                *(uint8_t*)((char*)((*(int64_t*)(arg0) + (x27 * x28))) + 0x61) = ((int32_t)((x27 == *(int32_t*)((char*)(call_53_1) + 0x304))));
                x8 = (int64_t)(*(int64_t*)(arg0));
                if (x27 == *(int32_t*)((char*)(call_53_1) + 0x304)) {
                    *(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x60) = 1;
                    sub_ce4d8c();
                    auto call_54_2 = sub_ab539c();
                    x0 = (int64_t)(call_54_2);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(((*(int64_t*)(arg0) + (x27 * x28)) + 0x62));
                    x10 = (int64_t)(*(uint8_t*)(((*(int64_t*)(arg0) + (x27 * x28)) + 0x62)));
                } else {
                    *(uint8_t*)((char*)(((x8 + (x27 * x28)) + 0x62)) - 0x2) = ((int32_t)(*(uint8_t*)(((x8 + (x27 * x28)) + 0x62))));
                    x0 = 0;
                    x9 = (int64_t)(((x8 + (x27 * x28)) + 0x62));
                    x10 = (int64_t)(*(uint8_t*)(((x8 + (x27 * x28)) + 0x62)));
                }
                *(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x63) = ((int32_t)((((int32_t)x0) & 1)));
                *(uint8_t*)(x9) = ((int32_t)((((int32_t)x10) | ((int32_t)((((int32_t)x0) & 1))))));
                if (x24 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)((x8 + (x27 * x28))) + 0x61))) != 0) {
                        local_10 = (int64_t)(((*(int64_t*)((char*)(x22) + 0x80) + (x27 * 24)) + 0x8));
                        x19 = (int64_t)((*(int64_t*)((char*)(x22) + 0x80) + (x27 * 24)));
                        if (*(int64_t*)((x19 + 0x8)) != *(int64_t*)(x19)) goto loc_8c3cc8;
                    }
                }
            }
            loc_8c40a8:
            if (x19 != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_30);
                    goto loc_8c40e8;
                }
                x0 = (int64_t)(x19);
                loc_8c40e8:
                auto call_67_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_67_1);
            }
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x22) + 0x88) - *(int64_t*)((char*)(x22) + 0x80))) >> 3) * x26)) > (uint64_t)(x27));
        goto loc_8c3c7c;
        loc_8c3cc8: // loop header
        local_20 = 0;
        x10 = 0;
        do {
            local_18 = (int64_t)(x10);
            sub_ce4d8c();
            x24 = (int64_t)(call_9_2);
            x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x19) + local_20));
            auto vcall_13_2 = x24->vfunc_14();
            auto call_13_3 = sub_a84a1c(x23, vcall_13_2);
            x0 = (int64_t)(call_13_3);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((*(int64_t*)(arg0) + (x27 * x28)));
            x19 = (int64_t)(((int32_t)x25));
            x23 = (int64_t)(call_13_3);
            if (x0 != 0) {
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) == 3));
            } else {
                x20 = 0;
            }
            bool cond_16 = (*(int64_t*)(((x8 + (x27 * x28)) + 0x20)) != (*(int64_t*)((char*)(((x8 + (x27 * x28)) + 0x20)) + 0x8) << 6));
            int64_t prev_x8_16 = x8;
            x8 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x20)));
            x10 = (int64_t)(*(int64_t*)((char*)(((prev_x8_16 + (x27 * x28)) + 0x20)) + 0x8));
            x24 = (int64_t)((x9 + 24));
            x25 = (int64_t)(((prev_x8_16 + (x27 * x28)) + 0x20));
            if (!cond_16) {
                if (x8 < 0) goto loc_8c4110;
                if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v19_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                auto call_21_1 = sub_5b25a8(x24);
                x0 = (int64_t)(call_21_1);
                x8 = (int64_t)(*(int64_t*)(x25));
            }
            *(int64_t*)(x25) = (x8 + 1);
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)((1 << ((x8 & 63) & 63)));
            x9 = (int64_t)(*(int64_t*)(x24));
            x10 = (int64_t)(((uint64_t)(prev_x8_22) >> 6));
            if (((int32_t)x20) != 0) {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) | x8));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) & (~x8)));
            }
            *(int64_t*)((char*)(x9) + (x10 << 3)) = x8;
            x8 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(((int32_t)x19));
            d0 = (double)(d8);
            if (x23 != 0) {
                s0 = (float)(*(float*)((char*)(x23) + 0x18));
            }
            *(float*)(&local_50) = s0;
            x9 = (int64_t)(((x8 + (x27 * x28)) + 0x38));
            x10 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x38)));
            if ((uint64_t)(*(int64_t*)(x9)) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x8))) {
                *(float*)(x10) = s0;
                *(int64_t*)(x9) = (x10 + 0x4);
                x9 = (int64_t)((x8 + (x27 * x28)));
                if (x23 == 0) goto loc_8c3e88;
                loc_8c3e58: // loop header
                x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) == 2));
                goto loc_8c3e8c;
            }
            auto call_30_1 = sub_64bcf8(((x8 + (x27 * x28)) + 48), &local_50);
            x0 = (int64_t)(call_30_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((*(int64_t*)(arg0) + (x27 * x28)));
            if (x23 != 0) goto loc_8c3e58;
            loc_8c3e88:
            x20 = 0;
            loc_8c3e8c:
            bool cond_32 = (*(int64_t*)(((x8 + (x27 * x28)) + 0x50)) != (*(int64_t*)((char*)(((x8 + (x27 * x28)) + 0x50)) + 0x8) << 6));
            int64_t prev_x8_32 = x8;
            x8 = (int64_t)(*(int64_t*)(((x8 + (x27 * x28)) + 0x50)));
            x10 = (int64_t)(*(int64_t*)((char*)(((prev_x8_32 + (x27 * x28)) + 0x50)) + 0x8));
            x23 = (int64_t)((x9 + 72));
            x24 = (int64_t)(((prev_x8_32 + (x27 * x28)) + 0x50));
            if (!cond_32) {
                if (x8 < 0) goto loc_8c4118;
                if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                    auto v35_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                } else {
                }
                auto call_37_1 = sub_5b25a8(x23);
                x0 = (int64_t)(call_37_1);
                x8 = (int64_t)(*(int64_t*)(x24));
            }
            *(int64_t*)(x24) = (x8 + 1);
            int64_t prev_x8_38 = x8;
            x8 = (int64_t)((1 << ((x8 & 63) & 63)));
            x9 = (int64_t)(*(int64_t*)(x23));
            x10 = (int64_t)(((uint64_t)(prev_x8_38) >> 6));
            if (((int32_t)x20) != 0) {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) | x8));
            } else {
                x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x10 << 3)) & (~x8)));
            }
            *(int64_t*)((char*)(x9) + (x10 << 3)) = x8;
            local_20 = (int64_t)((local_20 + 8));
            x10 = (int64_t)((local_18 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)(local_10) - *(int64_t*)(x19))) >> 3)) > (uint64_t)(x10));
        goto loc_8c40a8;
        loc_8c3fc0:
        auto call_49_1 = sub_5b5b84(x0, *(int64_t*)((char*)((x8 + x19)) + 0x10), *(int64_t*)((char*)((x8 + x19)) + 0x8));
        x0 = (int64_t)(call_49_1);
        loc_8c3fcc:
        *(int64_t*)(x20) = (*(int64_t*)(x20) + 24);
        goto loc_8c3fd8;
        loc_8c4110:
        throw_length_error_0x5ac8b8(x24);
        loc_8c4118:
        throw_length_error_0x5ac8b8(x23);
        // 0x8c3b9c..0x8c41dc: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 26 stack-frame save/restore/adjust; 96 basic blocks (8 unwind)
    }

    // helper @ 0x8c41dc (816 bytes, 204 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c41dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x22 != x21) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                x23 = (int64_t)((x22 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x25 = (int64_t)(*(int64_t*)(x23));
                if (x25 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x60));
                    if (x8 != x25) {
                        x26 = (int64_t)(x8);
                        do {
                            x26 = (int64_t)((x26 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x26);
                        } while (x25 != x8);
                        x0 = (int64_t)(*(int64_t*)(x23));
                        goto loc_8c4284;
                    }
                    x0 = (int64_t)(x25);
                    loc_8c4284:
                    *(int64_t*)((char*)(x22) - 0x60) = x25;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x21;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_19_1 = x0->vfunc_2();
        x0 = (int64_t)(vcall_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_ce4d8c();
            if (call_20_1 != 0) {
                auto call_21_1 = sub_ce4d8c();
                auto v21_2 = (((((int32_t)(*(uint8_t*)((call_21_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_21_1) + 0xf0));
                auto v21_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_21_1);
                x2 = (int64_t)(v21_2);
                x8 = (int64_t)((call_21_1 + 0xe8));
                x9 = (int64_t)(*(uint8_t*)((call_21_1 + 0xe8)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_21_1 + 0xe8))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg0));
                if (x2 == v21_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_8c437c;
                    if (x2 == 0) goto loc_8c4398;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    loc_8c4334: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_8c4334;
                        goto loc_8c4398;
                    }
                }
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            x20 = 0;
            if (x0 == 0) {
                loc_8c4364: // loop header
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            loc_8c43a4:
            x0->vfunc_3();
            auto call_34_2 = sub_8c2628();
            auto call_34_3 = sub_ce4d8c();
            auto call_34_4 = StarChallengeModule_getRtClass_0x8cb5f8();
            auto call_34_5 = sub_a84a1c(*(int64_t*)((char*)(call_34_3) + 0x3e0), call_34_4);
            x0 = (int64_t)(call_34_5);
            x21 = (int64_t)(((int32_t)(call_34_2)));
            x22 = (int64_t)(call_34_5);
            if (x0 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve((x22 + 16));
                auto call_39_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_39_2);
                if (x23 != 0) {
                    auto call_40_1 = StarChallengeModuleProperties_getRtClass_0x8cb8f0();
                    auto vcall_40_2 = x23->vfunc_4(call_40_1);
                    x0 = (int64_t)(vcall_40_2);
                    x8 = (int64_t)(((((vcall_40_2) & 1) != 0) ? x23 : 0));
                    if ((((int32_t)x21) & 1) != 0) goto loc_8c4488;
                    goto loc_8c4480;
                }
                x8 = 0;
                if ((((int32_t)x21) & 1) == 0) {
                    loc_8c4480:
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb0))) == 0) goto loc_8c4498;
                }
                loc_8c4488:
                auto call_44_1 = sub_8c3b9c(arg1, x22, ((int32_t)x20));
                x0 = (int64_t)(call_44_1);
            }
        }
        loc_8c4498:
        return x0;
        loc_8c437c:
        if (x2 != 0) {
            auto call_31_1 = memcmp@plt();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            x20 = (int64_t)((((int32_t)(call_31_1)) == 0));
            if (x0 != 0) goto loc_8c43a4;
            goto loc_8c4364;
        }
        loc_8c4398:
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        x20 = 1;
        if (x0 == 0) goto loc_8c4364;
        goto loc_8c43a4;
        // 0x8c41dc..0x8c450c: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // helper @ 0x8c450c (264 bytes, 66 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c450c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x4ec4ec4ec4ec4ec5));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * 0x4ec4ec4ec4ec4ec5)) < (uint64_t)(x1)) {
            return sub_8c9d90(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 104)));
            if (x21 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x20));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x38));
                    x22 = (int64_t)((x20 - 104));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x50));
                    if (x0 != 0) {
                        auto call_9_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_9_1);
                    }
                    x23 = (int64_t)(*(int64_t*)(x22));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x60));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_8c45e8;
                        }
                        x0 = (int64_t)(x23);
                        loc_8c45e8:
                        *(int64_t*)((char*)(x20) - 0x60) = x23;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x20 = (int64_t)(x22);
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x8c450c..0x8c4614: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x8c4650 (976 bytes, 244 instructions, role=helper_d4, classCallers=18)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c4650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            auto call_1_1 = sub_ce4d8c();
            sub_8c41dc((call_1_1 + 232), arg0);
            auto call_1_3 = sub_ce4d8c();
            auto call_1_4 = sub_8c39a0((call_1_3 + 232), arg1);
            x0 = (int64_t)(call_1_4);
            if (*(int64_t*)(arg1) == *(int64_t*)((char*)(arg1) + 0x8)) {
                if (*(int64_t*)(arg0) == *(int64_t*)((char*)(arg0) + 0x8)) goto loc_8c4780;
            }
            loc_8c46c4: // loop header
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 != x24) {
                x19 = 0x5fe6d8;
                x25 = 0x2513070;
                do {
                    auto vcall_5_1 = ((RtObject*)(*(int64_t*)(x25)))->vfunc_3(x19);
                    *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1)));
                    x0 = (int64_t)(vcall_5_1);
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0x50))) + 1));
                    x21 = (int64_t)(*(int64_t*)(x25));
                    x22 = (int64_t)(*(int64_t*)(vcall_5_1));
                    x26 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
                    if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                        do {
                            auto vcall_6_1 = x22->vfunc_5(x20);
                            x0 = (int64_t)(vcall_6_1);
                            x22 = (int64_t)((x22 + 48));
                        } while (x26 != x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                    }
                    *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        auto call_9_1 = sub_96c98c(x21);
                        x0 = (int64_t)(call_9_1);
                    }
                    x20 = (int64_t)((x20 + 104));
                } while (x20 != x24);
            }
        }
        return x0;
        loc_8c4780:
        x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x708));
        if (((int32_t)(x0)) == -1) goto loc_8c46c4;
        sub_13fdfbc(/* sret_x8= */ &local_10);
        auto call_14_2 = sub_8c450c(arg0, (((int64_t)((local_18 - local_10)) >> 3) * 0xaaaaaaaaaaaaaaab));
        x0 = (int64_t)(call_14_2);
        if (x2 != arg1) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x21 = 0;
            x22 = 0;
            x24 = 1;
            x25 = (int64_t)(&local_10);
            x26 = 0x3ffffffffffffffe;
            x27 = 0x7f7fffff;
            x28 = 0xaaaaaaaaaaaaaaab;
            do {
                *(uint8_t*)((char*)((x8 + x21)) + 0x61) = ((int32_t)x24);
                x0 = (int64_t)((x8 + x21));
                if ((x25 - x8) != x21) {
                    auto call_17_1 = sub_8ca0c4(x0, x20);
                    x0 = (int64_t)(call_17_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x20));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x28));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c499c;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v21_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_23_1 = sub_5b25a8();
                    x0 = (int64_t)(call_23_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                }
                *(int64_t*)((char*)(x20) + 0x20) = (x9 + 1);
                auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v24_1;
                x9 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x50));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x58));
                x20 = (int64_t)((x8 + x21));
                if (x9 == (x10 << 6)) {
                    if (x9 < 0) goto loc_8c49a8;
                    if ((uint64_t)(x9) <= (uint64_t)(x26)) {
                        auto v27_1 = (((uint64_t)((x10 << 7)) < (uint64_t)(((x9 + 64) & 0xffffffffffffffc0))) ? ((x9 + 64) & 0xffffffffffffffc0) : (x10 << 7));
                    } else {
                    }
                    auto call_29_1 = sub_5b25a8();
                    x0 = (int64_t)(call_29_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
                }
                *(int64_t*)((char*)(x20) + 0x50) = (x9 + 1);
                auto v30_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) & (~(x24 << ((x9 & 63) & 63))));
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x48)) + (((uint64_t)(x9) >> 3) & 0x1ffffffffffffff8)) = v30_1;
                local_c = (int64_t)(((int32_t)x27));
                x9 = (int64_t)((x8 + x21));
                x10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x38));
                if ((uint64_t)(*(int64_t*)((char*)(x9) + 0x38)) < (uint64_t)(*(int64_t*)((char*)(x9) + 0x40))) {
                    *(int32_t*)(x10) = ((int32_t)x27);
                    *(int64_t*)((char*)(x9) + 0x38) = (x10 + 0x4);
                } else {
                    auto call_32_1 = sub_64bcf8((x9 + 48), &local_c);
                    x0 = (int64_t)(call_32_1);
                    x8 = (int64_t)(*(int64_t*)(arg0));
                }
                *(uint8_t*)((char*)((x8 + x21)) + 0x62) = 0;
                x21 = (int64_t)((x21 + 104));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x2 - x20)) >> 3) * x28)) > (uint64_t)(x22));
        }
        if (x20 == 0) goto loc_8c46c4;
        if (x2 != x20) {
            x21 = (int64_t)(x2);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x2) - 0x8));
                }
                x2 = (int64_t)(x21);
            } while (x20 != x2);
            x0 = (int64_t)(local_10);
            goto loc_8c498c;
        }
        x0 = (int64_t)(x20);
        loc_8c498c:
        auto call_42_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_42_1);
        goto loc_8c46c4;
        loc_8c499c:
        throw_length_error_0x5ac8b8(((x8 + x21) + 24));
        loc_8c49a8:
        throw_length_error_0x5ac8b8(((x8 + x21) + 72));
        // 0x8c4650..0x8c4a20: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 61 basic blocks (5 unwind)
    }

    // helper @ 0x8c9d90 (604 bytes, 151 instructions, role=helper_d6, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c9d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x4ec4ec4ec4ec4ec5;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) * prev_x10_1));
            x25 = 0x276276276276276;
            if ((uint64_t)(x10) > (uint64_t)(x25)) goto loc_8c9fe4;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x4ec4ec4ec4ec4ec5));
            if ((uint64_t)(x9) >= (uint64_t)(0x13b13b13b13b13b)) goto loc_8c9e94;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x25 != 0) goto loc_8c9ea0;
            x0 = 0;
            goto loc_8c9eac;
        }
        do {
            memset@plt(x0, 0, 100);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 104);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 104));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_8c9fb4:
        return x0;
        loc_8c9e94:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        loc_8c9ea0:
        auto call_8_1 = operator_new@plt((x25 * 104));
        x0 = (int64_t)(call_8_1);
        loc_8c9eac:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x21 * 104)));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)((x0 + (x21 * 104)));
        x24 = (int64_t)((x0 + (prev_x21_9 * 104)));
        x25 = (int64_t)(((x0 + (prev_x21_9 * 104)) + (arg1 * 104)));
        do {
            memset@plt(x21, 0, 100);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((x21 + 104));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x24) - 0x60) = 0;
                *(int64_t*)((char*)(x24) - 0x58) = 0;
                *(int64_t*)((char*)(x24) - 0x68) = 0;
                *(__int128*)((char*)(x24) - 0x68) = *(__int128*)((x9 - 0x68));
                *(int64_t*)((char*)(x24) - 0x58) = *(int64_t*)((char*)((x9 - 0x68)) + 0x10);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x8) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x10) = 0;
                *(int64_t*)((x9 - 0x68)) = 0;
                *(__int128*)((char*)(x24) - 0x50) = *(__int128*)((char*)((x9 - 0x68)) + 0x18);
                *(int64_t*)((char*)(x24) - 0x40) = *(int64_t*)((char*)((x9 - 0x68)) + 0x28);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x20) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x28) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                *(int64_t*)((char*)(x24) - 0x38) = 0;
                *(__int128*)((char*)(x24) - 0x38) = *(__int128*)((char*)((x9 - 0x68)) + 0x30);
                *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)((char*)((x9 - 0x68)) + 0x40);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x40) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x30) = 0;
                *(__int128*)((char*)(x24) - 0x20) = *(__int128*)((char*)((x9 - 0x68)) + 0x48);
                *(int64_t*)((char*)(x24) - 0x10) = *(int64_t*)((char*)((x9 - 0x68)) + 0x58);
                *(int64_t*)((char*)((x9 - 0x68)) + 0x50) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x58) = 0;
                *(int64_t*)((char*)((x9 - 0x68)) + 0x48) = 0;
                *(int32_t*)((char*)(x24) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 - 0x68)) + 0x60)));
                x9 = (int64_t)((x9 - 0x68));
                x24 = (int64_t)((local_8 - 104));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_8c9f90;
        }
        loc_8c9f90:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_15_1 = sub_8c9fec(sp);
        x0 = (int64_t)(call_15_1);
        goto loc_8c9fb4;
        loc_8c9fe4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8c9d90..0x8c9fec: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8c9fec (216 bytes, 54 instructions, role=helper_d7, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c9fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_8ca014: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 104);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
            x22 = (int64_t)((x21 - 104));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
            if (x0 != 0) {
                *(int64_t*)((char*)(x21) - 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x23 = (int64_t)(*(int64_t*)(x22));
            if (x23 == 0) goto loc_8ca014;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(*(int64_t*)(x22));
                goto loc_8ca00c;
            }
            x0 = (int64_t)(x23);
            goto loc_8ca00c;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_8ca00c: // loop header
        *(int64_t*)((char*)(x21) - 0x60) = x23;
        operator_delete@plt(x0);
        goto loc_8ca014;
        // 0x8c9fec..0x8ca0c4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8ca0c4 (604 bytes, 151 instructions, role=helper_d4, classCallers=20)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ca0c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_8ca258;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_8ca240;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8ca244;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v8_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 4) : *(int64_t*)((char*)(x21) + 0x10)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_8ca300:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x24);
                } else {
                    sub_5b5b84(x0, *(int64_t*)((char*)(x24) + 0x10), *(int64_t*)((char*)(x24) + 0x8));
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x24 = (int64_t)((x24 + 24));
            } while (arg2 != x24);
            goto loc_8ca300;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_23_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8ca300;
        loc_8ca240:
        x0 = (int64_t)(x22);
        loc_8ca244:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8ca258:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_31_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_31_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_31_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x0) + 0x8) = 0;
                    *(int64_t*)((char*)(x0) + 0x10) = 0;
                    *(int64_t*)(x0) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x21);
                    } else {
                        sub_5b5b84(x0, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_8ca300;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8ca0c4..0x8ca320: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x8d33c8 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x2c) = farg0;
        *(float*)((char*)(arg0) + 0x30) = (farg0 + -4.0f);
        return;
        // 0x8d33c8..0x8d33d8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9a8 (4 bytes, 1 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a8..0x9ac9ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b16a4 (116 bytes, 29 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b16a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        auto v0_2 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg1 + -160.0f) / 76.0f)))))) <= (uint64_t)(4)) ? ((int32_t)(((int32_t)floorf(((farg1 + -160.0f) / 76.0f))))) : (~0));
        auto v0_3 = ((((int32_t)((((int32_t)((((int32_t)(v0_1)) == -1))) | ((int32_t)((((int32_t)(v0_2)) == -1)))))) == 0) ? ((int32_t)(v0_1)) : (~0));
        auto v0_4 = ((((int32_t)((((int32_t)((((int32_t)(v0_1)) == -1))) | ((int32_t)((((int32_t)(v0_2)) == -1)))))) == 0) ? ((int32_t)(v0_2)) : (~0));
        *(int32_t*)(arg0) = ((int32_t)(v0_3));
        *(int32_t*)(arg1) = ((int32_t)(v0_4));
        return;
        // 0x9b16a4..0x9b1718: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e5ba4 (172 bytes, 43 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_ab53dc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_9e5c1c;
            loc_9e5bf8: // loop header
            auto vcall_2_1 = arg0->vfunc_27(((int32_t)x19));
            x0 = (int64_t)(vcall_2_1);
            goto loc_9e5c28;
        }
        operator_delete@plt(x0);
        if (x22 != 0) goto loc_9e5bf8;
        loc_9e5c1c:
        auto call_4_1 = sub_9e5c54(arg0, ((int32_t)x19));
        x0 = (int64_t)(call_4_1);
        loc_9e5c28:
        return x0;
        // 0x9e5ba4..0x9e5c50: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x9e5c54 (960 bytes, 240 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_ce7424(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x24 = 0x2593760;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x304));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_6cc7cc();
            if (((call_1_1) & 1) == 0) goto loc_9e5d78;
        }
        sub_14047d0();
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x20);
        loc_9e5cb0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x708))) != -1) {
            loc_9e5cc4: // loop header
            sub_13e4ac8(*(int64_t*)((char*)(x8) + 0x3b8));
            local_18 = 0;
            sub_8c4650(&local_18, sp);
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x3b8));
            if (x21 == x8) goto loc_9e5dc4;
            memset@plt(&local_30, 0, 100);
            x24 = (int64_t)(&local_30);
            if (x22 == x8) goto loc_9e5e20;
            if (x24 == x22) goto loc_9e5df4;
            sub_8ca0c4(&local_30, *(int64_t*)(x22), *(int64_t*)((char*)(x22) + 0x8));
            sub_6ee24c(((char*)(&local_30) + 24), (x22 + 24));
            sub_9e8130(((char*)(&local_30) + 48), *(int64_t*)((char*)(x22) + 0x30), *(int64_t*)((char*)(x22) + 0x38), /* sret_x8= */ &local_30);
            x21 = (int64_t)(&local_30);
            goto loc_9e5e04;
        }
        if (*(int64_t*)((char*)(x8) + 0x3b8) != 0) {
            sub_13e4b24();
        }
        auto call_10_1 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_10_1) + 0x98))) != 0) {
            auto call_11_1 = sub_9e6014(arg0);
            x0 = (int64_t)(call_11_1);
        } else {
            auto vcall_16_1 = arg0->vfunc_28(*(int32_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_16_1);
        }
        loc_9e5f44:
        return x0;
        loc_9e5d78:
        auto call_12_1 = sub_aa960c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        auto call_12_2 = sub_14047d0();
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x20);
        x21 = (int64_t)(((int32_t)(call_12_2)));
        x22 = (int64_t)(((int32_t)(call_12_1)));
        if (((x22) & 1) != 0) goto loc_9e5cb0;
        auto call_13_1 = sub_ab20d8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        if ((((int32_t)((((int32_t)x21) | ((int32_t)((((int32_t)((((int32_t)x25) >= 0))) & ((int32_t)(call_13_1)))))))) & 1) == 0) goto loc_9e5cb0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        goto loc_9e5cc4;
        loc_9e5dc4:
        auto call_15_1 = sub_13ea904(x20, local_18, 0);
        x21 = (int64_t)(call_15_1);
        loc_9e5ea8:
        sub_5afa28((x21 + 104), "Play_UI_StarObjective_Challenge", 31);
        auto call_34_2 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_34_2) + 0x98))) == 0) {
            sub_13e46b4(x20, 1);
            sub_13e507c(x20, 1);
        }
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x9e622c);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(x20, &local_98);
        sub_13eb96c(x20);
        sub_5f4f0c(sp);
        auto call_36_4 = sub_5f4f0c(&local_18);
        x0 = (int64_t)(call_36_4);
        goto loc_9e5f44;
        loc_9e5df4:
        sub_6ee24c(((char*)(&local_30) + 24), ((char*)(&local_30) + 24), /* sret_x8= */ &local_30);
        loc_9e5e04:
        sub_6ee24c(((char*)(&local_30) + 72), (x22 + 72), /* sret_x8= */ &local_30);
        loc_9e5e20:
        auto call_19_1 = sub_13ea604(x20, &local_30, x21, 0);
        x0 = (int64_t)(local_78);
        x21 = (int64_t)(call_19_1);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_30);
                goto loc_9e5ea0;
            }
            x0 = (int64_t)(x22);
            loc_9e5ea0:
            operator_delete@plt(x0);
        }
        goto loc_9e5ea8;
        // 0x9e5c54..0x9e6014: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // helper @ 0x9e6014 (464 bytes, 116 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            auto call_1_1 = operator_new@plt(400);
            sub_128ed1c();
            auto v1_3 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_void;
            local_30 = (int64_t)((v1_3 + 16));
            sub_128f42c(call_1_1, &local_30);
            x0 = (int64_t)(local_50);
            x19 = (int64_t)(call_1_1);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_9e60a0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_9e609c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_9e609c:
            ((auto(*)(...))(x8))(x0);
            loc_9e60a0:
            auto v6_1 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_void;
            sub_128f4fc(x19, sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_9e60ec;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_9e60e8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_9e60e8:
            ((auto(*)(...))(x8))(x0);
            loc_9e60ec:
            sub_81c4fc(x19);
            auto vcall_11_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x9ac9a8);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_11_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_11_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_11_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_12_1 = x21->vfunc_5(x19);
                    x0 = (int64_t)(vcall_12_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_15_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0x9e6014..0x9e61e4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9e622c (108 bytes, 27 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e622c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        if (x8 != 0) {
            sub_13e4b24(x8);
        }
        auto call_2_1 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x98))) != 0) {
            return sub_9e6014(arg0);
        }
        return arg0->vfunc_28(*(int32_t*)((char*)(arg0) + 0x48));
        // 0x9e622c..0x9e6298: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e6298 (284 bytes, 71 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(7)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1bc2b1c
                case 0: goto loc_9e62e0;
                case 1: goto loc_9e62f8;
                case 2: goto loc_9e631c;
                case 3: goto loc_9e6324;
                case 4: goto loc_9e632c;
                case 5: goto loc_9e6334;
                case 6: goto loc_9e6348;
                case 7: goto loc_9e6370;
                default: goto loc_9e63a4;
            }
            loc_9e62e0:
            loc_9e6308:
            auto call_4_1 = sub_6d0e18();
            *(int32_t*)(arg1) = ((int32_t)(call_4_1));
            loc_9e6390:
            auto call_14_1 = sub_6d0e18(*(int64_t*)(0x25a4618));
            *(int32_t*)(arg2) = ((int32_t)(call_14_1));
            x0 = (int64_t)(call_14_1);
        }
        loc_9e63a4:
        return x0;
        loc_9e62f8:
        goto loc_9e6308;
        loc_9e631c:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x478));
        loc_9e634c:
        loc_9e635c:
        auto call_11_1 = sub_6d0e18();
        *(int32_t*)(arg1) = ((int32_t)(call_11_1));
        goto loc_9e6390;
        loc_9e6324:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x478));
        loc_9e6374:
        auto call_13_1 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)x8)));
        *(int32_t*)(arg1) = ((int32_t)(call_13_1));
        goto loc_9e6390;
        loc_9e632c:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x474));
        goto loc_9e6374;
        loc_9e6334:
        goto loc_9e635c;
        loc_9e6348:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x46c));
        goto loc_9e634c;
        loc_9e6370:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x46c));
        goto loc_9e6374;
        // 0x9e6298..0x9e63b4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x9e8130 (344 bytes, 86 instructions, role=helper_d4, classCallers=2535)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_9e8230;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9e8234;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_9e8234;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9e8270:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9e826c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_9e826c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9e8270;
        loc_9e8230:
        x25 = 0x3fffffffffffffff;
        loc_9e8234:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9e826c;
        }
        goto loc_9e8270;
        // 0x9e8130..0x9e8288: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9e8288 (28 bytes, 7 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x9e8288..0x9e82a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=721)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = WaveManagerModule_getRtClass_0x8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa960c (56 bytes, 14 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa960c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = JoustGameModule_getRtClass_0xa62efc();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaa960c..0xaa9644: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaabff4 (20 bytes, 5 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aabff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x378))) == 2) {
            return sub_aa4824();
        }
        return x0;
        // 0xaabff4..0xaac008: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaac0d0 (1292 bytes, 323 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aac0d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        if (((int32_t)(x4)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x8 = (int64_t)((((int32_t)x4) - 2));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(50)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcbf64) + (x8 << 2)) + g_data_0x1bcbf64)))))) { // jump table @ 0x1bcbf64
                    case 0: {
                        auto call_3_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_3_1);
                        break;
                    }
                    case 1: {
                        auto call_16_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_16_1);
                        break;
                    }
                    case 2: {
                        auto call_17_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_17_1);
                        break;
                    }
                    case 3: {
                        auto call_18_1 = sub_5ba964(sp, "[", 46);
                        x0 = (int64_t)(call_18_1);
                        break;
                    }
                    case 4: case 43: case 44: case 47: case 48: case 49: break;
                    case 5: {
                        auto call_19_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_19_1);
                        break;
                    }
                    case 6: {
                        auto call_20_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_20_1);
                        break;
                    }
                    case 7: {
                        auto call_21_1 = sub_5ba964(sp, "[", 23);
                        x0 = (int64_t)(call_21_1);
                        break;
                    }
                    case 8: {
                        auto call_22_1 = sub_5ba964(sp, "[", 35);
                        x0 = (int64_t)(call_22_1);
                        break;
                    }
                    case 9: {
                        auto call_23_1 = sub_5ba964(sp, "[", 40);
                        x0 = (int64_t)(call_23_1);
                        break;
                    }
                    case 10: {
                        auto call_24_1 = sub_5ba964(sp, "[", 48);
                        x0 = (int64_t)(call_24_1);
                        break;
                    }
                    case 11: {
                        auto call_25_1 = sub_5ba964(sp, "[", 45);
                        x0 = (int64_t)(call_25_1);
                        break;
                    }
                    case 12: {
                        auto call_26_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_26_1);
                        break;
                    }
                    case 13: {
                        auto call_27_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_27_1);
                        break;
                    }
                    case 14: {
                        auto call_10_1 = sub_5ba964(sp, "[", 23);
                        x0 = (int64_t)(call_10_1);
                        break;
                    }
                    case 15: {
                        auto call_28_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_28_1);
                        break;
                    }
                    case 16: {
                        auto call_29_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_29_1);
                        break;
                    }
                    case 17: {
                        auto call_42_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_42_1);
                        break;
                    }
                    case 18: {
                        auto call_43_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_43_1);
                        break;
                    }
                    case 19: {
                        auto call_11_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_11_1);
                        break;
                    }
                    case 20: {
                        auto call_30_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_30_1);
                        break;
                    }
                    case 21: {
                        auto call_44_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_44_1);
                        break;
                    }
                    case 22: {
                        auto call_12_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_12_1);
                        break;
                    }
                    case 23: {
                        auto call_31_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_31_1);
                        break;
                    }
                    case 24: {
                        auto call_32_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_32_1);
                        break;
                    }
                    case 25: {
                        auto call_33_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_33_1);
                        break;
                    }
                    case 26: {
                        auto call_13_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_13_1);
                        break;
                    }
                    case 27: {
                        auto call_5_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_5_1);
                        break;
                    }
                    case 28: {
                        auto call_45_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_45_1);
                        break;
                    }
                    case 29: {
                        auto call_34_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_34_1);
                        break;
                    }
                    case 30: {
                        auto call_35_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_35_1);
                        break;
                    }
                    case 31: {
                        auto call_36_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_36_1);
                        break;
                    }
                    case 32: {
                        auto call_37_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_37_1);
                        break;
                    }
                    case 33: {
                        auto call_6_1 = sub_5ba964(sp, "[", 33);
                        x0 = (int64_t)(call_6_1);
                        break;
                    }
                    case 34: {
                        auto call_14_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_14_1);
                        break;
                    }
                    case 35: {
                        auto call_38_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_38_1);
                        break;
                    }
                    case 36: {
                        auto call_47_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_47_1);
                        break;
                    }
                    case 37: {
                        auto call_7_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_7_1);
                        break;
                    }
                    case 38: {
                        auto call_39_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_39_1);
                        break;
                    }
                    case 39: {
                        auto call_8_1 = sub_5ba964(sp, "[", 33);
                        x0 = (int64_t)(call_8_1);
                        break;
                    }
                    case 40: {
                        auto call_9_1 = sub_5ba964(sp, "[", 34);
                        x0 = (int64_t)(call_9_1);
                        break;
                    }
                    case 41: {
                        auto call_40_1 = sub_5ba964(sp, "[", 34);
                        x0 = (int64_t)(call_40_1);
                        break;
                    }
                    case 42: {
                        auto call_41_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_41_1);
                        break;
                    }
                    case 45: {
                        auto call_46_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_46_1);
                        break;
                    }
                    case 46: {
                        auto call_4_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_4_1);
                        break;
                    }
                    case 50: {
                        auto call_15_1 = sub_5ba964(sp, "[", 57);
                        x0 = (int64_t)(call_15_1);
                        break;
                    }
                    default: break;
                }
            }
            x8 = (int64_t)(local_0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 0) goto loc_aac5b0;
            auto call_49_1 = sub_aa3808(arg0, sp, 9, 2);
            x0 = (int64_t)(call_49_1);
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_aac588: // loop header
                auto call_50_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_50_1);
            }
        }
        loc_aac590: // loop header
        return x0;
        loc_aac5b0:
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_aac588;
        goto loc_aac590;
        // 0xaac0d0..0xaac5dc: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 58 basic blocks (1 unwind)
    }

    // helper @ 0xab20d8 (16 bytes, 4 instructions, role=helper_d4, classCallers=19)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab20d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x304)))) >> 31))) ^ 1);
        // 0xab20d8..0xab20e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab539c (64 bytes, 16 instructions, role=helper_d7, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab539c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = ChallengeModule_getRtClass_0x788584();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) != 0));
        }
        return x0;
        // 0xab539c..0xab53dc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xab53dc (672 bytes, 168 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab53dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa04))) >= 1) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x308))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 984));
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)((x20 + 336));
                x24 = 0;
                x25 = 1;
                goto loc_ab552c;
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((x20 + 312));
            x24 = 1;
            x25 = 0;
            loc_ab552c:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ab5590;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            if (((int32_t)x25) != 0) {
                loc_ab5550: // loop header
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_15_1);
            }
            loc_ab5558: // loop header
            if (((int32_t)x24) != 0) {
                auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_17_1);
            }
        }
        return x0;
        loc_ab5590:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ab55e0;
                *(uint8_t*)((char*)(x19) + x20) = 0;
                if (((int32_t)x25) != 0) goto loc_ab5550;
                goto loc_ab5558;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_ab55e0:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            *(uint8_t*)((char*)(x19) + x20) = 0;
            x0 = (int64_t)(call_26_1);
            if (((int32_t)x25) != 0) goto loc_ab5550;
            goto loc_ab5558;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xab53dc..0xab567c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xab9dcc (980 bytes, 245 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab9dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x420));
        x20 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_ab9e48;
            loc_ab9e0c: // loop header
            x9 = (int64_t)((arg0 + 1056));
            if (x9 == sret_x8) goto loc_ab9f0c;
            sub_5ba964(sret_x8, (((((int32_t)x8) & 1) == 0) ? (x9 + 4) : *(int64_t*)((char*)(arg0) + 0x430)), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x428)));
            goto loc_ab9f0c;
        }
        if (*(int64_t*)((char*)(arg0) + 0x428) != 0) goto loc_ab9e0c;
        loc_ab9e48:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        sub_14cfa34((x21 + 40), /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_50;
        *(__int128*)(sret_x8) = *(__int128*)(&local_40);
        local_50 = 0;
        loc_ab9f0c:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) >= 1) {
            sub_14d5980("%", /* sret_x8= */ &local_20);
            if (((local_40) & 1) == 0) {
                local_40 = 0;
            } else {
                *(int32_t*)(local_50) = 0;
                local_48 = 0;
            }
            sub_5b5f6c(&local_40, 0);
            local_50 = (int64_t)(local_30);
            *(__int128*)(&local_40) = *(__int128*)(&local_20);
        }
        sub_14a4c04(sret_x8, "{", &local_40, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_22_1 = operator_new@plt(232);
            sub_9ea554(call_22_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_23_1 = x0->vfunc_3();
        if (vcall_23_1 != 0) {
            sub_123e544(/* sret_x8= */ &local_20);
        } else {
            local_20 = 0;
            local_30 = 0;
            sub_5b5b84(&local_20, "-", 9);
        }
        sub_14a4c04(sret_x8, "{", &local_20, /* sret_x8= */ &local_8);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_29_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_29_1);
        if (((local_20) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_30_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0xab9dcc..0xaba1a0: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d4, classCallers=27)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe68db0 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e68db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 32));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_10377e8(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0xe68db0..0xe68dcc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10377e8 (612 bytes, 153 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10377e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_10379a4;
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 == x22) goto loc_103798c;
            x25 = (int64_t)(x26);
            do {
                int64_t prev_x25_4 = x25;
                x25 = (int64_t)((x25 - 0x18));
                x27 = (int64_t)(*(int64_t*)((prev_x25_4 - 0x18)));
                if (*(int64_t*)(x25) != 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if (x23 != x27) {
                        do {
                            ((RtObject*)((x23 - 0x40)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x40));
                        } while (x27 != x23);
                        x0 = (int64_t)(*(int64_t*)(x25));
                        goto loc_103788c;
                    }
                    x0 = (int64_t)(x27);
                    loc_103788c:
                    *(int64_t*)((char*)(x26) - 0x10) = x27;
                    operator_delete@plt(x0);
                }
                x26 = (int64_t)(x25);
            } while (x26 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1037990;
        }
        auto v12_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v12_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto call_14_1 = sub_1037a4c(x22, *(int64_t*)(x21), *(int64_t*)((char*)(x21) + 0x8));
                    x0 = (int64_t)(call_14_1);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_1037a28:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_68c714(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x23 = (int64_t)((x23 + 24));
            } while (arg2 != x23);
            goto loc_1037a28;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x22) {
            x21 = (int64_t)(x23);
            do {
                int64_t prev_x21_23 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x24 = (int64_t)(*(int64_t*)((prev_x21_23 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    if (x20 != x24) {
                        do {
                            ((RtObject*)((x20 - 0x40)))->vfunc_2();
                            x20 = (int64_t)((x20 - 0x40));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_1037970;
                    }
                    x0 = (int64_t)(x24);
                    loc_1037970:
                    *(int64_t*)((char*)(x23) - 0x10) = x24;
                    auto call_28_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_28_1);
                }
                x23 = (int64_t)(x21);
            } while (x23 != x22);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_1037a28;
        loc_103798c:
        x0 = (int64_t)(x22);
        loc_1037990:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_10379a4:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_36_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_36_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_36_1);
            if (arg1 != arg2) {
                do {
                    sub_68c714(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_1037a28;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x10377e8..0x1037a4c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1037a4c (560 bytes, 140 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 6));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 6)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 6))) {
            if (x24 == 0) goto loc_1037be0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_1037bc8;
            do {
                ((RtObject*)((x22 - 0x40)))->vfunc_2();
                x22 = (int64_t)((x22 - 0x40));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1037bcc;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v5_1);
        if (x25 != arg1) {
            local_8 = (int64_t)(x9);
            x27 = 0;
            do {
                x26 = (int64_t)((arg1 + x27));
                x28 = (int64_t)((x24 + x27));
                if (arg1 != x24) {
                    auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x8))) & 1) == 0) ? (x26 + 9) : *(int64_t*)((char*)(x26) + 0x18));
                    auto v8_2 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x8)) >> 1) : *(int64_t*)((char*)(x26) + 0x10));
                    sub_5afa28((x28 + 8), v8_1, v8_2);
                    auto v8_4 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x20))) & 1) == 0) ? (x26 + 33) : *(int64_t*)((char*)(x26) + 0x30));
                    auto v8_5 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x20)) >> 1) : *(int64_t*)((char*)(x26) + 0x28));
                    auto call_8_6 = sub_5afa28((x28 + 32), v8_4, v8_5);
                    x0 = (int64_t)(call_8_6);
                }
                *(int32_t*)((char*)(x28) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x38)));
                x27 = (int64_t)((x27 + 64));
            } while ((x26 + 64) != x25);
            x9 = (int64_t)(local_8);
            x24 = (int64_t)((x24 + x27));
        }
        if ((uint64_t)(x23) > (uint64_t)(x9)) {
            if (x25 == arg2) {
                loc_1037c5c:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_68c7f0(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x22 = (int64_t)((x22 + 64));
            } while (arg2 != x22);
            goto loc_1037c5c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_17_1 = ((RtObject*)((x20 - 0x40)))->vfunc_2();
                x0 = (int64_t)(vcall_17_1);
                x20 = (int64_t)((x20 - 0x40));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_1037c5c;
        loc_1037bc8:
        x0 = (int64_t)(x24);
        loc_1037bcc:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_1037be0:
        if (((uint64_t)(x23) >> 58) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_1037c18;
            x8 = (int64_t)(((int64_t)(x8) >> 5));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_1037c1c;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 58) == 0) goto loc_1037c1c;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1037c18:
        x23 = 0x3ffffffffffffff;
        loc_1037c1c:
        auto call_27_1 = operator_new@plt((x23 << 6));
        *(int64_t*)(arg0) = call_27_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_27_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_27_1 + (x23 << 6));
        x0 = (int64_t)(call_27_1);
        if (arg1 != arg2) {
            do {
                sub_68c7f0(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x21 = (int64_t)((x21 + 64));
            } while (arg2 != x21);
        }
        goto loc_1037c5c;
        // 0x1037a4c..0x1037c7c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x1123708 (216 bytes, 54 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x28));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x28)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_112373c;
            goto loc_11237c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x30) != 0) {
            loc_112373c:
            auto v4_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x2 = (int64_t)(v4_1);
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)(x1)) >> 1));
            x11 = (int64_t)(*(uint8_t*)(x1));
            s8 = (float)(0.0f);
            if (x2 != (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(arg0) + 0x30))) {
                loc_11237cc:
                return d8;
            }
            x0 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x38) : (x8 + 1)));
            if ((((int32_t)x11) & 1) == 0) {
                if (x2 == 0) goto loc_11237c8;
                x9 = (int64_t)((x1 + 1));
                x10 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x8)))) goto loc_11237cc;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 1));
                } while (x10 != 0);
                goto loc_11237c8;
            }
            if (x2 != 0) {
                auto call_12_1 = memcmp@plt(x0, x8);
                x0 = (int64_t)(call_12_1);
                if (((int32_t)(x0)) != 0) goto loc_11237cc;
            }
        }
        loc_11237c8:
        s8 = (float)(*(float*)((char*)(arg0) + 0x24));
        goto loc_11237cc;
        // 0x1123708..0x11237e0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1227734 (368 bytes, 92 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 416));
        auto call_0_3 = sub_5d8abc(&local_8);
        x19 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_12277d8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_12277d8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_12277dc;
        }
        s8 = (float)(90.0f);
        loc_1227828:
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        return d8;
        loc_12277d8:
        x21 = 0;
        loc_12277dc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_6_2 = x21->vfunc_9(*(int32_t*)((char*)(arg0) + 0x1e8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
        auto call_6_5 = sub_14049f8(sp, vcall_6_2);
        RtWeakPtr_Reset_0x14d9154(sp);
        d8 = (double)(call_6_5);
        goto loc_1227828;
        // 0x1227734..0x12278a4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0x1227ef4 (236 bytes, 59 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xd0));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d0))) != 0) {
            ((auto(*)(...))(x2))(arg0, 3);
            auto call_1_2 = sub_5d8abc((arg0 + 416));
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_1227734(arg0);
                nzcv = arm64_fcmp_nzcv(fabsf(call_2_1), 0.001f); // 0x1227f4c
                x0 = (int64_t)(call_2_1);
                d8 = (double)(call_2_1);
                if (fabsf(x0) >= 0.001f) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    *(float*)((char*)(arg0) + 0x1c4) = (s8 + ((TimeMgr*)(x20))->m_curTime);
                    auto vcall_5_1 = arg0->vfunc_55(((TimeMgr*)(x20))->m_curTime);
                    *(float*)((char*)(arg0) + 0x94) = ((s8 + ((TimeMgr*)(x20))->m_curTime) - vcall_5_1);
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            return x0;
        }
        return ((auto(*)(...))(x2))(arg0, 2);
        // 0x1227ef4..0x1227fe0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x128ed1c (84 bytes, 21 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ed1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkSelectionDialog + 840)), 1, (&vtable_AdaptorPerkSelectionDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorPerkSelectionDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        return call_0_1;
        // 0x128ed1c..0x128ed70: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x128f42c (208 bytes, 52 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128f42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 272));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_128f480;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_128f49c;
        }
        local_20 = 0;
        loc_128f49c:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_128f4d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_128f4d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_128f4d0:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_128f4d4:
        return x0;
        loc_128f480:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_128f49c;
        // 0x128f42c..0x128f4fc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x128f4fc (208 bytes, 52 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128f4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 320));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_128f550;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_128f56c;
        }
        local_20 = 0;
        loc_128f56c:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_128f5a4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_128f5a0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_128f5a0:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_128f5a4:
        return x0;
        loc_128f550:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_128f56c;
        // 0x128f4fc..0x128f5cc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1361d80 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361d80..0x1361d84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e4b24 (72 bytes, 18 instructions, role=helper_d4, classCallers=39)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        return sub_13e4b6c(arg0, 0);
        // 0x13e4b24..0x13e4b6c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e507c (12 bytes, 3 instructions, role=helper_d4, classCallers=32)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e507c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x13e507c..0x13e5088: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ea604 (768 bytes, 192 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_198 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_13e51b0(&local_50);
        local_50 = 6;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) - 1)))) <= (uint64_t)(1)) {
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea708;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea714;
        }
        if (((int32_t)x22) == 0) {
            sub_ab9dcc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ &local_38);
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) == 0) goto loc_13ea830;
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 43);
            sub_14a4c04(&local_8, "{", &local_38, /* sret_x8= */ &local_20);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea84c;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea858;
        }
        loc_13ea730: // loop header
        sub_5ba964(((char*)(&local_50) + 56), g_data_0x1c48058, 0);
        sub_5ba964(((char*)(&local_50) + 80), g_data_0x1c48058, 0);
        if (*(int64_t*)(arg1) != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = (int64_t)(&local_50);
            if (((char*)(x22) + 216) != arg1) {
                sub_8ca0c4();
            }
            sub_6ee24c((x22 + 240), (arg1 + 24));
        }
        if (*(int64_t*)(arg2) != *(int64_t*)((char*)(arg2) + 0x8)) {
            x21 = (int64_t)(&local_50);
            if (((char*)(x21) + 264) != arg2) {
                sub_8ca0c4();
            }
            sub_6ee24c((x21 + 288), (arg2 + 24));
        }
        *(double*)(&local_198) = 7.63918485034e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_50);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) + 456));
        } else {
            sub_13ed5cc((arg0 + 336), &local_50);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        }
        sub_13e549c(&local_50);
        return (x20 - 456);
        loc_13ea708:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea714:
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_48;
        *(__int128*)(x22) = *(__int128*)(&local_38);
        goto loc_13ea730;
        loc_13ea830:
        sub_5ba964(((char*)(&local_50) + 32), g_data_0x1c48058, 0, /* sret_x8= */ &local_50);
        loc_13ea88c:
        if (((local_38) & 1) == 0) goto loc_13ea730;
        operator_delete@plt(local_48);
        goto loc_13ea730;
        loc_13ea84c:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea858:
        sub_5b5f6c(x22, 0);
        local_20 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_30;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_13ea88c;
        // 0x13ea604..0x13ea904: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x13ea904 (368 bytes, 92 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto call_0_2 = sub_13ea604(arg0, arg1, sp, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(local_48);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ea9c0;
            }
            x0 = (int64_t)(arg1);
            loc_13ea9c0:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x13ea904..0x13eaa74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d4, classCallers=37)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13fdfbc (748 bytes, 187 instructions, role=helper_d5, classCallers=18)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_13fe2a8();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            x26 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb0));
            if (x25 != x26) {
                x27 = (int64_t)((&local_30 | 1));
                do {
                    local_40 = 0;
                    local_30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x25);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13fe1d0;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_30 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x27);
                            if (x20 != 0) goto loc_13fe0ac;
                            goto loc_13fe0bc;
                        }
                        auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_12_1);
                        loc_13fe0ac:
                        memcpy@plt(x22, x21, x20);
                        loc_13fe0bc:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_14cfa48(((((local_30) & 1) == 0) ? x27 : local_40), /* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    if (((local_50) & 1) == 0) {
                        local_50 = 0;
                    } else {
                        *(int32_t*)(local_60) = 0;
                        local_58 = 0;
                    }
                    sub_5b5f6c(&local_50, 0);
                    local_18 = 0;
                    local_60 = (int64_t)(local_28);
                    *(__int128*)(&local_50) = *(__int128*)(&local_18);
                    local_28 = 0;
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_50) & 1) != 0) goto loc_13fe01c;
                        *(int64_t*)((char*)(x0) + 0x10) = local_60;
                        *(__int128*)(x0) = *(__int128*)(&local_50);
                        goto loc_13fe024;
                    }
                    auto call_23_1 = sub_6efb8c(sret_x8, &local_50);
                    x0 = (int64_t)(call_23_1);
                    if (((local_30) & 1) != 0) {
                        loc_13fe17c:
                        auto call_24_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_24_1);
                    }
                    loc_13fe184:
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
                if (((local_50) & 1) != 0) {
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
            }
        }
        return x0;
        loc_13fe01c: // loop header
        auto call_3_1 = sub_5b5b84(x0, local_60, local_58);
        x0 = (int64_t)(call_3_1);
        loc_13fe024: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        if (((local_30) & 1) == 0) {
            goto loc_13fe184;
        }
        goto loc_13fe17c;
        loc_13fe1d0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x13fdfbc..0x13fe2a8: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 54 basic blocks (5 unwind)
    }

    // helper @ 0x14047d0 (460 bytes, 115 instructions, role=helper_d4, classCallers=18)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14047d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6d8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14048e0;
            }
            x0 = (int64_t)(x22);
            loc_14048e0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0x14047d0..0x140499c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 39 basic blocks (1 unwind)
    }

    // helper @ 0x14049f8 (776 bytes, 194 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14049f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = PlantCooldownModifierModule_getRtClass_0x75bdf4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg0);
            auto call_1_3 = sub_75bf3c(x19, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            s8 = (float)((call_1_3 * s8));
        }
        auto call_2_1 = sub_1404d00();
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)(call_2_1);
        if (x0 != 0) {
            local_20 = 0;
            local_30 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (*(int64_t*)((char*)(x21) + 0x78) != *(int64_t*)((char*)(x21) + 0x80)) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
                if (&local_20 != x8) {
                    auto v13_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                    sub_5afa28(&local_20, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v13_1);
                }
            }
            local_0 = 0;
            local_10 = 0;
            if (((local_20) & 1) == 0) {
                local_10 = (int64_t)(local_30);
                *(__int128*)(&local_0) = *(__int128*)(&local_20);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1404c68;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_1404be8;
                    goto loc_1404bf8;
                }
                auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_1404be8:
                memcpy@plt(x22, x21, x20);
                loc_1404bf8:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            auto call_23_1 = sub_1123708(x19, sp);
            x0 = (int64_t)(call_23_1);
            d9 = (double)(call_23_1);
            if (((local_0) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_24_1);
            }
            s9 = (float)((s8 * s9));
            if (((local_20) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_26_1);
            }
            s8 = (float)((s8 - s9));
        }
        return d8;
        loc_1404c68:
        throw_length_error_0x5ac64c(sp);
        // 0x14049f8..0x1404d00: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0x1404d00 (656 bytes, 164 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1404d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 118, /* sret_x8= */ &local_18);
        loc_1404db0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = PennyPerkHeavyWatering_getRtClass_0x1123148();
            auto vcall_8_3 = x19->vfunc_4(call_8_2);
            if (((vcall_8_3) & 1) != 0) goto loc_1404e74;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_1404db0;
        }
        x19 = 0;
        loc_1404ef8:
        sub_14ea1fc(&local_18);
        return x19;
        loc_1404e74:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_16_1 = PennyPerkHeavyWatering_getRtClass_0x1123148();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x19 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_1404ef8;
        // 0x1404d00..0x1404f90: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d2, classCallers=22)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14456ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_14454e0(arg0, &local_10, arg2, farg0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x14456ec..0x14457c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x154f368 (48 bytes, 12 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)((*(int64_t*)(&g_data_0x2599f88) + (*(int32_t*)(arg0) << 3))) + 0x4))) > ((int32_t)(*(int32_t*)((char*)((*(int64_t*)(&g_data_0x2599f88) + (*(int32_t*)(arg1) << 3))) + 0x4)))) ? 1 : (-1));
        return v0_1;
        // 0x154f368..0x154f398: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154f398 (24 bytes, 6 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(double*)(arg0), *(double*)(arg1)); // 0x154f3a4
        return ((*(double*)(arg0) <= *(double*)(arg1)) ? -1 : (0 + 1));
        // 0x154f398..0x154f3b0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154f4e8 (1656 bytes, 414 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(&local_20);
        x28 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_13(arg1, ((int32_t)x21), (arg0 + 40), (arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
                x0 = (int64_t)(vcall_2_1);
                goto loc_154fb1c;
            }
        }
        *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)x21);
        *(int64_t*)(&g_data_0x2599f88) = arg1;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (((int32_t)x21) >= 1) {
            auto v4_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)(x21))) * (unsigned __int128)(uint64_t)(4)) >> 64))) ? (((int64_t)((uint64_t)(x21) << 32)) >> 30) : (~0));
            auto call_4_2 = operator_new_array@plt(v4_1);
            auto v4_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)(x21))) * (unsigned __int128)(uint64_t)(32)) >> 64));
            auto call_4_4 = operator_new_array@plt(((0 == v4_3) ? (((int64_t)((uint64_t)(x21) << 32)) >> 27) : (~0)));
            *(int64_t*)((char*)(arg0) + 0x78) = call_4_4;
            int64_t prev_x8_4 = x8;
            x8 = 0;
            x9 = (int64_t)(((int32_t)x21));
            x20 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)prev_x8_4)))) - 1));
            x22 = (int64_t)(((int32_t)(x21)));
            x27 = (int64_t)(call_4_2);
            if ((uint64_t)(x9) >= (uint64_t)(8)) {
                x8 = (int64_t)((x9 & 0xfffffff8));
                x10 = (int64_t)((x27 + 16));
                x11 = (int64_t)((x9 & 0xfffffff8));
                d0 = (double)(*(__int128*)(&g_data_0x1ba36e0)); /* rodata 0x1ba36e0: i32x4={0, 1, 2, 3} */
                d1 = (double)(simd_splat_imm(0x400000004));
                d2 = (double)(simd_splat_imm(0x800000008));
                do {
                    d3 = (double)(simd_add_4s(d0, d1)); // 0x154f624
                    *(__int128*)((char*)(x10) - 0x10) = d0;
                    *(__int128*)(x10) = d3;
                    d0 = (double)(simd_add_4s(d0, d2)); // 0x154f62c
                    x10 = (int64_t)((x10 + 32));
                    x11 = (int64_t)((x11 - 8));
                } while (x11 != 0);
                if (x8 == x9) goto loc_154f654;
            }
            do {
                *(int32_t*)((char*)(x27) + (x8 << 2)) = ((int32_t)x8);
                x8 = (int64_t)((x8 + 1));
            } while (x9 != x8);
            loc_154f654:
            qsort@plt(x27, x22, 4, g_data_0x154f368);
            *(int32_t*)((char*)(arg0) + 0x80) = 0;
            auto v9_2 = *(int32_t*)((char*)(local_18) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) - 1))))) << 2));
            d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x154f6ac
            d1 = (double)(simd_scvtf(simd_splat_imm(0x2))); // 0x154f6c4
            auto v9_3 = ((((int32_t)x23) < ((int32_t)(((int32_t)ceil(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14))))))))) ? ((int32_t)(((int32_t)ceil(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14)))))))) : ((int32_t)x23));
            auto v9_4 = ((((int32_t)x20) > ((int32_t)(((int32_t)floor(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14))))))))) ? ((int32_t)(((int32_t)floor(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14)))))))) : ((int32_t)x20));
            local_14 = (int64_t)(((int32_t)(v9_4)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
            x18 = (int64_t)(local_18);
            x21 = 0;
            x27 = (int64_t)(v9_3);
            d8 = (double)(-0.5);
            if (((int32_t)(x27)) <= ((int32_t)(v9_4))) {
                x9 = 0;
                x20 = (int64_t)(g_data_0x154f398);
                x21 = 0;
                x22 = 0x100000000;
                x23 = 0;
                int64_t prev_x24_10 = x24;
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)x25)));
                x26 = 12;
                x28 = (int64_t)((((int32_t)((((int32_t)prev_x24_10) + ((int32_t)x25)))) - 1));
                d9 = (double)(0.5);
                d10 = (double)(-1.0);
                if (0 < ((int32_t)x8)) {
                    loc_154f740:
                    x23 = (int64_t)(((int32_t)(x23)));
                    d11 = (double)((((double)((int32_t)x27)) + d9));
                    d12 = (double)((((double)((int32_t)x27)) + d8));
                    loc_154f750: // loop header
                    auto v14_1 = (*(int64_t*)((char*)(x17) + 0xf88) + (((int64_t)(int32_t)(((int32_t)(*(int32_t*)((char*)(x18) + (x23 << 2)))))) << 3));
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v14_1) + 0x4))); // 0x154f764
                    nzcv = arm64_fcmp_nzcv(d11, ((double)((*(float*)((char*)(arg0) + 0x14) + s1)))); // 0x154f770
                    x9 = (int64_t)(*(int64_t*)((char*)(x17) + 0xf88));
                    x26 = (int64_t)(*(int32_t*)((char*)(x18) + (x23 << 2)));
                    s0 = (float)(*(float*)((char*)(arg0) + 0x14));
                    if (d11 >= ((double)((s0 + s1)))) {
                        auto v15_1 = *(int32_t*)((char*)((x9 + ((((int32_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)))) - 1) << 3))) + 0x4);
                        nzcv = arm64_fcmp_nzcv(d12, ((double)((s0 + ((float)((int32_t)(((int32_t)(v15_1))))))))); // 0x154f7a0
                        x10 = (int64_t)((((int32_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)))) - 1));
                        x11 = (int64_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)));
                        x12 = (int64_t)(v15_1);
                        x20 = (int64_t)(((int32_t)(x26)));
                        d1 = (double)(((double)((s0 + ((float)((int32_t)(((int32_t)(v15_1)))))))));
                        if (d12 < ((double)((s0 + ((float)((int32_t)(((int32_t)(x12))))))))) {
                            nzcv = arm64_fcmp_nzcv(d11, d1); // 0x154f7a8
                            if (d11 >= d1) goto loc_154f8c4;
                            auto v17_1 = ((((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)((x9 + (((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) << 3))) + 0x4)))) ? x10 : ((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0));
                            auto v17_2 = ((((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)((x9 + (((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) << 3))) + 0x4)))) ? ((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) : x10);
                            auto v17_3 = (((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_2 << 3)))) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4))));
                            double fv17_4 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((x9 + (v17_2 << 3))))) - ((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))))));
                            double fv17_5 = (d11 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4)))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x8) = (fv17_4 / ((double)((int32_t)(((int32_t)(v17_3))))));
                            double fv17_6 = (((fv17_4 / ((double)((int32_t)(((int32_t)(v17_3)))))) * (fv17_5 - ((double)(s0)))) + ((double)((int32_t)(((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))));
                            double fv17_7 = ((d10 / (fv17_4 / ((double)((int32_t)(((int32_t)(v17_3))))))) * ((double)((int32_t)(((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))));
                            double fv17_8 = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4)))))) + fv17_7);
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x18) = fv17_8;
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x10) = ((int32_t)x10);
                            *(double*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) = (fv17_6 + ((double)(*(float*)((char*)(arg0) + 0x10))));
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
                            goto loc_154f8c4;
                        }
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                        if (((int32_t)(x11)) >= 1) {
                            x2 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x11) - 1)) << 32)) >> 27));
                            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            x13 = 0;
                            x14 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 16));
                            x15 = 0x100000000;
                            loc_154f874: // loop header
                            if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x10)) {
                                x2 = (int64_t)((x2 - 32));
                                x13 = (int64_t)((x13 + 1));
                                x14 = (int64_t)((x14 + 32));
                                x15 = (int64_t)((x15 + x22));
                                if (x13 < x11) goto loc_154f874;
                                goto loc_154f8c4;
                            }
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x11) - 1)));
                            memcpy@plt((x14 - 16), (x12 + ((int64_t)(x15) >> 27)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                            x9 = (int64_t)(*(int64_t*)(&g_data_0x2599f88));
                            x18 = (int64_t)(local_18);
                            s0 = (float)(*(float*)((char*)(arg0) + 0x14));
                        }
                        loc_154f8c4:
                        auto v24_1 = *(int32_t*)((char*)((x9 + (((((int32_t)x26) >= ((int32_t)((((int32_t)x8) - 1)))) ? 0 : (x20 + 1)) << 3))) + 0x4);
                        nzcv = arm64_fcmp_nzcv(d12, ((double)((s0 + ((float)((int32_t)(((int32_t)(v24_1))))))))); // 0x154f8e4
                        x10 = (int64_t)(((((int32_t)x26) >= ((int32_t)((((int32_t)x8) - 1)))) ? 0 : (x20 + 1)));
                        x11 = (int64_t)(v24_1);
                        d1 = (double)(((double)((s0 + ((float)((int32_t)(((int32_t)(v24_1)))))))));
                        if (d12 < ((double)((s0 + ((float)((int32_t)(((int32_t)(x11))))))))) {
                            nzcv = arm64_fcmp_nzcv(d11, d1); // 0x154f8ec
                            if (d11 >= d1) goto loc_154f9f4;
                            auto v26_1 = (x9 + (((((int32_t)(*(int32_t*)((char*)((x9 + (x20 << 3))) + 0x4))) < ((int32_t)x11)) ? x10 : x20) << 3));
                            auto v26_2 = (x9 + (((((int32_t)(*(int32_t*)((char*)((x9 + (x20 << 3))) + 0x4))) < ((int32_t)x11)) ? x20 : x10) << 3));
                            auto v26_3 = (((int32_t)(*(int32_t*)((char*)(v26_1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4))));
                            double fv26_4 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(v26_1))) - ((int32_t)(*(int32_t*)(v26_2)))))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x8) = (fv26_4 / ((double)((int32_t)(((int32_t)(v26_3))))));
                            double fv26_5 = ((d11 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4))))))) - ((double)(s0)));
                            double fv26_6 = (((fv26_4 / ((double)((int32_t)(((int32_t)(v26_3)))))) * fv26_5) + ((double)((int32_t)(((int32_t)(*(int32_t*)(v26_2)))))));
                            double fv26_7 = ((d10 / (fv26_4 / ((double)((int32_t)(((int32_t)(v26_3))))))) * ((double)((int32_t)(((int32_t)(*(int32_t*)(v26_2)))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x18) = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4)))))) + fv26_7);
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x10) = ((int32_t)x26);
                            *(double*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) = (fv26_6 + ((double)(*(float*)((char*)(arg0) + 0x10))));
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
                            goto loc_154f9f4;
                        }
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                        if (((int32_t)(x9)) >= 1) {
                            x2 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x9) - 1)) << 32)) >> 27));
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            x11 = 0;
                            x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 16));
                            x13 = 0x100000000;
                            loc_154f9ac: // loop header
                            if (((int32_t)(*(int32_t*)(x12))) != ((int32_t)x26)) {
                                x2 = (int64_t)((x2 - 32));
                                x11 = (int64_t)((x11 + 1));
                                x12 = (int64_t)((x12 + 32));
                                x13 = (int64_t)((x13 + x22));
                                if (x11 < x9) goto loc_154f9ac;
                                goto loc_154f9f4;
                            }
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x9) - 1)));
                            memcpy@plt((x12 - 16), (x10 + ((int64_t)(x13) >> 27)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                            x18 = (int64_t)(local_18);
                        }
                        loc_154f9f4:
                        x23 = (int64_t)((x23 + 1));
                        if (x23 < ((int64_t)(int32_t)(((int32_t)x8)))) goto loc_154f750;
                    }
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                    x20 = (int64_t)(g_data_0x154f398);
                    x26 = 12;
                }
                loc_154fa10:
                qsort@plt(*(int64_t*)((char*)(arg0) + 0x78), ((int32_t)(x9)), 32, x20);
                x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                if (((int32_t)(x9)) >= 1) {
                    x0 = 1;
                    x8 = 0;
                    x10 = (int64_t)(((int32_t)(x9)));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 32));
                    x16 = (int64_t)(&local_28);
                    x18 = (int64_t)(local_18);
                    do {
                        auto v37_1 = ((((int32_t)x25) > ((int32_t)(((int32_t)ceil((*(double*)((char*)(x11) - 0x20) + d8)))))) ? ((int32_t)x25) : ((int32_t)(((int32_t)ceil((*(double*)((char*)(x11) - 0x20) + d8))))));
                        auto v37_2 = ((((int32_t)x24) > ((int32_t)(((int32_t)floor((*(double*)(x11) + d8)))))) ? ((int32_t)(((int32_t)floor((*(double*)(x11) + d8))))) : ((int32_t)x28));
                        x12 = (int64_t)(v37_1);
                        x13 = (int64_t)(v37_2);
                        d0 = (double)(*(double*)((char*)(x11) - 0x20));
                        d1 = (double)(*(double*)(x11));
                        if (((int32_t)x21) < 8192) {
                            if (((int32_t)x13) >= ((int32_t)x12)) {
                                *(int32_t*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) = ((int32_t)x27);
                                *(int32_t*)((char*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x4) = ((int32_t)x12);
                                *(int32_t*)((char*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x8) = ((int32_t)((((int32_t)((((int32_t)x0) - ((int32_t)x12)))) + ((int32_t)x13))));
                                x21 = (int64_t)((((int32_t)x21) + 1));
                            }
                        }
                        *(double*)((char*)(x11) - 0x20) = (d0 + *(double*)((char*)(x11) - 0x18));
                        *(double*)(x11) = (*(double*)((char*)(x11) + 0x8) + d1);
                        x8 = (int64_t)((x8 + 2));
                        x11 = (int64_t)((x11 + 0x40));
                    } while (x8 < x10);
                    goto loc_154fad0;
                }
                x18 = (int64_t)(local_18);
                loc_154fad0:
                if (((int32_t)x27) < ((int32_t)(local_14))) goto loc_154f730;
                x26 = (int64_t)(&local_20);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_25(&local_28, ((int32_t)x21), (arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50));
            operator_delete_array@plt(x18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (x0 != 0) {
                auto call_46_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_46_1);
            }
        }
        loc_154fb1c:
        return x0;
        loc_154f730: // loop header
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
        x27 = (int64_t)((((int32_t)x27) + 1));
        if (((int32_t)x23) >= ((int32_t)(x8))) goto loc_154fa10;
        goto loc_154f740;
        // 0x154f4e8..0x154fb60: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x23858d0) ---
    //   [0] 0x6877c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6879bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x68b134  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x68b1a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x68833c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x9e5170  inherited, implemented by StandardLevelIntro; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x68b224  own implementation (rendered above); introduced by StandardLevelIntro
    //   [22] 0x68b22c  own implementation (rendered above); introduced by StandardLevelIntro
    //   [23] 0x68ab30  own implementation (rendered above); introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x68b238  own implementation (rendered above); introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x68906c  own implementation (rendered above); introduced by StandardLevelIntro
};
