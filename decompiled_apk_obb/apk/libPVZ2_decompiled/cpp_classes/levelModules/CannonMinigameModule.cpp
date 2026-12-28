// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CannonMinigameModule | VTable: 0x23ac8a0 (19 virtual slots) | type_info 0x23aca00 | sizeof: 0x140 (320 bytes)
// C++ name: CannonMinigameModule
// Inheritance (RTTI primary bases): CannonMinigameModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class CannonMinigameModule : public LevelModule {
public:
    // Member Fields (30 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int32_t m_state; // +0x18 (CannonMinigameModule :: long)
    int64_t m_lanes; // +0x20 (CannonMinigameModule :: std::vector<LaneData>, default=[])
    int64_t m_lanes_end; // +0x28 (CannonMinigameModule::m_lanes.__end_ :: int64_t)
    int64_t m_zombiesKilledSinceLastUpdate; // +0x38 (CannonMinigameModule :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_zombiesKilledSinceLastUpdate_end; // +0x40 (CannonMinigameModule::m_zombiesKilledSinceLastUpdate.__end_ :: int64_t)
    int32_t m_score; // +0x50 (CannonMinigameModule :: long)
    int32_t m_zombiesSpawned; // +0x54 (CannonMinigameModule :: long)
    int32_t m_zombiesKilled; // +0x58 (CannonMinigameModule :: long)
    uint64_t m_scoreDisplay; // +0x60 (CannonMinigameModule :: RtWeakPtr<RtObject>)
    uint64_t m_minScoreDisplay; // +0x68 (CannonMinigameModule :: RtWeakPtr<RtObject>)
    float m_lastScoreChangeTime; // +0x70 (CannonMinigameModule :: float)
    float m_scoreBounceScale; // +0x74 (CannonMinigameModule :: float)
    int32_t m_displayedScore; // +0x78 (CannonMinigameModule :: long)
    float m_outroStartTime; // +0x7c (CannonMinigameModule :: float)
    float m_outroEndTime; // +0x80 (CannonMinigameModule :: float)
    int64_t m_rewardCoinSpewTimeline; // +0x88 (CannonMinigameModule :: TimeLine, default={"m_currTime":0,"m_events":[]})
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t m_outroScoreValue; // +0xc8 (CannonMinigameModule :: TimeLineTrack_Int)
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t m_outroScorePosition; // +0xe8 (CannonMinigameModule :: TimeLineTrack_SexyVector3, default={"m_initialValue":{"x":0,"y":0,"z":0},"m_keyFrames":[]})
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t m_outroMinScorePosition; // +0x110 (CannonMinigameModule :: TimeLineTrack_SexyVector3, default={"m_initialValue":{"x":0,"y":0,"z":0},"m_keyFrames":[]})
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    bool m_playerLost; // +0x138 (CannonMinigameModule :: bool)

    // vtable[0] @ 0x8e943c (104 bytes, 26 instructions)
    // strings: ["CannonMinigameModule"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573110));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573110) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CannonMinigameModule", call_1_2, &CannonMinigameModule_construct_0x8e94a4);
            TargetListEntry_registerClass_0x8e94e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573110));
        }
        return x0;
        // 0x8e943c..0x8e94a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8e9688 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8e9688..0x8e9690: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8ef920 (300 bytes, 75 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_CannonMinigameModule;
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) {
            this->ptr_128 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_f8);
        if (x0 != 0) {
            this->ptr_100 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            this->ptr_d8 = x0;
            operator_delete@plt(x0);
        }
        sub_65c160((this + 144));
        x20 = (int64_t)((this + 144));
        x21 = (int64_t)(this->ptr_98);
        x22 = (int64_t)(this->ptr_a0);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_a0);
            x9 = (int64_t)(this->ptr_98);
            if (x8 != x9) {
                this->ptr_a0 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_minScoreDisplay);
        RtWeakPtr_Reset_0x14d9154(&this->m_scoreDisplay);
        x21 = (int64_t)(this->m_zombiesKilledSinceLastUpdate);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombiesKilledSinceLastUpdate_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombiesKilledSinceLastUpdate);
                goto loc_8efa10;
            }
            x0 = (int64_t)(x21);
            loc_8efa10:
            this->m_zombiesKilledSinceLastUpdate_end = x21;
            operator_delete@plt(x0);
        }
        sub_8ea9dc(&this->m_lanes);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8ef920..0x8efa4c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8efa4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CannonMinigameModule_vfunc_2_0x8ef920(this);
        return operator_delete@plt(this);
        // 0x8efa4c..0x8efa70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x8eadc8 (1228 bytes, 307 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_120 = 0, local_128 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x8eac74);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_120 = (int64_t)(g_data_0x8f169c);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_f8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_f8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_120;
            *(int64_t*)((char*)(x0) + 0x88) = (*(int64_t*)((char*)(x0) + 0x88) + 48);
        } else {
            sub_5c433c((x0 + 128), &local_f8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x8eb294);
        local_c8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_c8);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x8eb768);
        local_98 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_98);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x8eb97c);
        local_68 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_68);
        }
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8eba64);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_38);
        }
        auto call_15_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8eba68);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_30 = (int64_t)(g_data_0x8f16b8);
        x0 = (int64_t)(call_15_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x248));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        if (*(int64_t*)((char*)(x0) + 0x248) != *(int64_t*)((char*)(x0) + 0x250)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x248) = (*(int64_t*)((char*)(x0) + 0x248) + 48);
        } else {
            sub_5f5c04((x0 + 576), &local_8);
        }
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x8eba78);
        local_128 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_150 = (int64_t)(g_data_0x8f16d4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_128);
        local_148 = 1;
        local_140 = (int64_t)(this);
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x8ebb84);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_150 = (int64_t)(g_data_0x8f16f0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_128);
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x8ebd74);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_150 = (int64_t)(g_data_0x8f16f0);
        auto call_18_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_128);
        x0 = (int64_t)(call_18_3);
        return x0;
        // 0x8eadc8..0x8eb294: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x8ebf9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ebf9c..0x8ebfa0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x8eac08 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8eab34(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->m_lanes);
        if (x8_end != x8) {
            x20 = 0;
            x21 = 0;
            x22 = 0xcccccccccccccccd;
            do {
                auto call_2_1 = sub_8ef114((x8 + x20));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(this->m_lanes);
                x20 = (int64_t)((x20 + 80));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((x8_end - x8)) >> 4) * x22)) > (uint64_t)(x21));
        }
        return x0;
        // 0x8eac08..0x8eac74: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x8eaaac (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_8eab34(this);
        this->m_state = 0;
        this->m_displayedScore = 0;
        this->m_score = 0;
        this->m_zombiesKilled = 0;
        this->m_playerLost = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_outroStartTime = simd_splat_gpr(0x7f7fffff);
        this->m_lastScoreChangeTime = ((TimeMgr*)(x20))->m_curTime;
        return simd_splat_gpr(0x7f7fffff);
        // 0x8eaaac..0x8eab34: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fdcf8 (388 bytes, 97 instructions, role=helper_d3, classCallers=2538)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fdcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5fde60;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5fddd0;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5fde58;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5fddd4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5fde40:
        return x0;
        loc_5fddd0:
        x25 = 0x3fffffffffffffff;
        loc_5fddd4:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5fdde0: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5fde40;
        loc_5fde58:
        x23 = 0;
        goto loc_5fdde0;
        loc_5fde60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5fdcf8..0x5fde7c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x650244 (40 bytes, 10 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) | 8)));
            *(int32_t*)((char*)(x0) + 0x144) = 0x7f7fffff;
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) & 0xfffffff7)));
        return x0;
        // 0x650244..0x65026c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x656ee0 (784 bytes, 196 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_656ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) != 0) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (((uint64_t)(v1_1) >> 1) << 3)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x10 = 0x4924924924924925;
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x12 = (int64_t)(((uint64_t)(v1_1) >> 1));
            if (x11 != x8) {
                x1 = (int64_t)((*(int64_t*)(x0) + ((x9 - (x12 * 28)) * 144)));
            } else {
                x1 = 0;
            }
            auto v4_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) + x9)) >> 2)) * (unsigned __int128)(uint64_t)(x10)) >> 64));
            x2 = (int64_t)((x8 + (((uint64_t)(v4_1) >> 1) << 3)));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) + x9));
            x10 = (int64_t)(((uint64_t)(v4_1) >> 1));
            if (x11 != x8) {
                x3 = (int64_t)((*(int64_t*)(x2) + ((x9 - (x10 * 28)) * 144)));
            } else {
                x3 = 0;
            }
            auto call_7_1 = sub_657ab8(x0, x1, x2, x3, &local_10);
            *(uint8_t*)((char*)(arg0) + 0x38) = 0;
            x0 = (int64_t)(call_7_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x656fb4
        if (s8 > 0.0f) {
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b95810) /* rodata 0x1b95810: i32x4={1, 0, -1, -1} */;
            x8 = 0;
            x23 = 0x4924924924924925;
            x24 = 28;
            x25 = 144;
            loc_656fe4: // loop header
            if ((((int32_t)x8) & 255) != 0) {
                auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(x23)) >> 64));
                auto v11_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v11_1) >> 1) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v11_1) >> 1) * x24)) * x25));
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v11_1) >> 1) << 3)));
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v11_1) >> 1) * x24)));
                if ((((int32_t)(*(uint8_t*)((char*)(v11_2) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x20 + (x21 * x25))) + 0x50));
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(((x20 + (x21 * x25)) + 56));
                d0 = (double)(simd_add_2d(*(__int128*)((char*)(arg0) + 0x28), *(__int128*)(&local_0))); // 0x657038
                *(__int128*)((char*)(arg0) + 0x28) = d0;
                x0 = (int64_t)(call_13_1);
                if ((uint64_t)(std::bit_cast<uint64_t>(d0)) >= (uint64_t)(56)) {
                    auto call_14_1 = operator_delete@plt(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x10)));
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                    *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) - 28);
                    x0 = (int64_t)(call_14_1);
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) != 0) {
                auto v16_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(x23)) >> 64));
                float fv16_2 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v16_1) >> 1) << 3))) + ((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v16_1) >> 1) * x24)) * x25));
                nzcv = arm64_fcmp_nzcv((s8 + *(float*)(arg0)), fv16_2); // 0x6570a8
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v16_1) >> 1) << 3)));
                x27 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v16_1) >> 1) * x24)));
                s0 = (float)(*(float*)(arg0));
                s1 = (float)((s8 + *(float*)(arg0)));
                s2 = (float)(fv16_2);
                if ((s8 + s0) < s2) goto loc_657150;
                *(float*)(arg0) = (s0 + (s2 - s0));
                x8 = (int64_t)((x26 + (x27 * x25)));
                s9 = (float)((s2 - s0));
                if (*(int64_t*)((char*)(x8) + 0x20) == 0) {
                    if (*(int64_t*)((char*)((x26 + (x27 * x25))) + 0x10) == 0) goto loc_6570e8;
                }
                ((RtObject*)((x8 + 8)))->vfunc_6();
                loc_6570e8:
                auto call_20_1 = sub_14d9170(((x26 + (x27 * x25)) + 56));
                x0 = (int64_t)(call_20_1);
                x20 = (int64_t)(((x26 + (x27 * x25)) + 56));
                s8 = (float)((s8 - s9));
                if (x0 == 0) goto loc_657194;
                auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_1, x20, /* sret_x8= */ &local_10);
                auto call_21_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x21 = (int64_t)(call_21_1);
                if (((call_21_3) & 1) != 0) goto loc_657168;
                auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_22_1)));
                x0 = (int64_t)(call_22_2);
                if (x0 == 0) goto loc_657168;
                auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_23_1);
                goto loc_65716c;
            }
            s1 = (float)((s8 + *(float*)(arg0)));
            loc_657150:
            *(float*)(arg0) = s1;
            nzcv = arm64_fcmp_nzcv((s8 - s8), 0.0f); // 0x65715c
            x8 = 0;
            s8 = (float)((s8 - s8));
            if (s8 > 0.0f) goto loc_656fe4;
        }
        loc_6571a0:
        return x0;
        loc_657168:
        x21 = 0;
        loc_65716c:
        auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_28_1);
        if (x21 != 0) {
            sub_65c01c(x20);
            auto vcall_29_2 = ((RtObject*)(((x26 + (x27 * x25)) + 88)))->vfunc_16(*(float*)(arg0));
            x0 = (int64_t)(vcall_29_2);
        }
        loc_657194:
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x657198
        x8 = 1;
        if (s8 > 0.0f) goto loc_656fe4;
        goto loc_6571a0;
        // 0x656ee0..0x6571f0: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 17 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x6578c0 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6578c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)(arg1));
        return;
        // 0x6578c0..0x6578c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x657ab8 (6676 bytes, 1669 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_657ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_128 = 0, local_130 = 0, local_28 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_d8 = 0;
        local_68 = (int64_t)(arg4);
        local_70 = (int64_t)(arg2);
        local_98 = (int64_t)(((char*)(&local_a8) + 16));
        local_a0 = (int64_t)(((char*)(&local_a8) + 56));
        local_88 = (int64_t)(((char*)(&local_a8) + 96));
        local_90 = (int64_t)(((char*)(&local_a8) + 64));
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x28 = (int64_t)(arg3);
        loc_657b34: // loop header
        local_28 = (int64_t)((x22 + 64));
        local_50 = (int64_t)((x22 + 96));
        x25 = (int64_t)((x22 + 144));
        if (x28 != x22) {
            loc_657b68: // loop header
            auto v3_1 = ((int64_t)(((__int128)(int64_t)((x22 - *(int64_t*)(x23))) * (__int128)0xf1c71c71c71c71c7) >> 64));
            auto v3_2 = ((((int64_t)((local_70 - x23)) >> 3) * 28) + (((int64_t)((x28 - *(int64_t*)(local_70))) >> 4) * 0x8e38e38e38e38e39));
            x2 = (int64_t)(local_70);
            x9 = (int64_t)((x22 - *(int64_t*)(x23)));
            x10 = (int64_t)((v3_2 + (((int64_t)(v3_1) >> 3) + ((uint64_t)(v3_1) >> 63))));
            if ((uint64_t)(x10) > (uint64_t)(5)) {
                if (x10 <= 6) goto loc_658e90;
                x11 = (int64_t)(x28);
                x28 = (int64_t)(x2);
                if (*(int64_t*)(x28) == x11) {
                    x11 = (int64_t)((*(int64_t*)((x2 - 0x8)) + 4032));
                    x28 = (int64_t)((x2 - 0x8));
                }
                x8 = (int64_t)(x23);
                x12 = (int64_t)(((uint64_t)(x10) >> 1));
                x27 = (int64_t)(x22);
                if (x12 != 0) {
                    x13 = (int64_t)((x12 + (((int64_t)(x9) >> 4) * 0x8e38e38e38e38e39)));
                    if (x13 >= 1) {
                        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x13) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x8 = (int64_t)((x23 + (((uint64_t)(v9_1) >> 1) << 3)));
                        x12 = (int64_t)(*(int64_t*)((x23 + (((uint64_t)(v9_1) >> 1) << 3))));
                        x13 = (int64_t)((x13 - (((uint64_t)(v9_1) >> 1) * 28)));
                    } else {
                        auto v10_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v10_2 = (v10_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v10_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v10_4 = (v10_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x8 = (int64_t)((x23 + (v10_2 << 3)));
                        x12 = (int64_t)(*(int64_t*)((x23 + (v10_2 << 3))));
                        x13 = (int64_t)((27 - ((27 - x13) - (v10_4 * 28))));
                    }
                    x27 = (int64_t)((x12 + (x13 * 144)));
                }
                x19 = (int64_t)((x11 - 144));
                if (x10 >= 1000) {
                    x2 = (int64_t)(x23);
                    x3 = (int64_t)(x22);
                    x10 = (int64_t)(((uint64_t)(x10) >> 2));
                    if (x10 == 0) goto loc_657e60;
                    x11 = (int64_t)((x10 + (((int64_t)(x9) >> 4) * 0x8e38e38e38e38e39)));
                    if (x11 < 1) goto loc_657d50;
                    auto v15_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x11) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                    x2 = (int64_t)((x23 + (((uint64_t)(v15_1) >> 1) << 3)));
                    x9 = (int64_t)(*(int64_t*)((x23 + (((uint64_t)(v15_1) >> 1) << 3))));
                    x11 = (int64_t)((x11 - (((uint64_t)(v15_1) >> 1) * 28)));
                    goto loc_657da4;
                }
                auto call_16_1 = sub_6594cc(x23, x22, x8, x27, x28, x19, local_68);
                x0 = (int64_t)(call_16_1);
                loc_657e80:
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x27)); // 0x657e94
                x24 = (int64_t)(((int32_t)x0));
                s0 = (float)(*(float*)(x22));
                s1 = (float)(*(float*)(x27));
                if (s0 >= s1) {
                    x8 = (int64_t)(*(int64_t*)(x28));
                    do {
                        if (x19 != x8) {
                            x20 = (int64_t)(x19);
                        } else {
                            x8 = (int64_t)(*(int64_t*)((x28 - 0x8)));
                            x20 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                            x28 = (int64_t)((x28 - 0x8));
                        }
                        x19 = (int64_t)((x20 - 144));
                        if (x19 == x22) goto loc_658810;
                        nzcv = arm64_fcmp_nzcv(*(float*)(x19), s1); // 0x657ec8
                    } while (*(float*)(x19) >= s1);
                    local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                    *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0xc);
                    *(__int128*)(local_98) = *(__int128*)(x24);
                    local_d8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                    sub_14d90ec(local_a0, x26);
                    *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(local_28) + 0x10);
                    *(__int128*)(local_90) = *(__int128*)(local_28);
                    *(int64_t*)((char*)(local_28) + 0x8) = 0;
                    *(int64_t*)((char*)(local_28) + 0x10) = 0;
                    *(int64_t*)(local_28) = 0;
                    *(__int128*)(local_88) = *(__int128*)(local_50);
                    *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(local_50) + 0xc);
                    local_128 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
                    local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x22) + 0x88))));
                    *(int32_t*)(x22) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x90)));
                    *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(x20) - 0x74);
                    *(__int128*)(x24) = *(__int128*)((char*)(x20) - 0x80);
                    *(int64_t*)((char*)(x22) + 0x30) = *(int64_t*)((char*)(x20) - 0x60);
                    sub_14d91c8(x26, (x20 - 88));
                    x23 = (int64_t)(x27);
                    int64_t prev_x24_30 = x24;
                    x24 = (int64_t)((x20 - 88));
                    x26 = (int64_t)(local_28);
                    x27 = (int64_t)(((int32_t)prev_x24_30));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        *(uint16_t*)(x26) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x50)) = 0;
                        *(int64_t*)((char*)(x22) + 0x48) = 0;
                    }
                    sub_5c4644(x26, 0);
                    *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x20 - 80)) + 0x10);
                    *(__int128*)(x26) = *(__int128*)((x20 - 80));
                    *(int64_t*)((char*)((x20 - 80)) + 0x8) = 0;
                    *(int64_t*)((char*)((x20 - 80)) + 0x10) = 0;
                    *(int64_t*)((x20 - 80)) = 0;
                    *(__int128*)((char*)(local_50) + 0xc) = *(__int128*)((char*)(x20) - 0x24);
                    *(__int128*)(local_50) = *(__int128*)((char*)(x20) - 0x30);
                    *(int64_t*)((char*)(x22) + 0x80) = *(int64_t*)((char*)(x20) - 0x10);
                    *(uint8_t*)((char*)(x22) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x20) - 0x8)));
                    *(int32_t*)((char*)(x20) - 0x90) = ((int32_t)(local_a8));
                    *(__int128*)((char*)((x20 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                    *(__int128*)((x20 - 128)) = *(__int128*)(local_98);
                    *(int64_t*)((char*)(x20) - 0x60) = local_d8;
                    sub_14d91c8(x24, local_a0);
                    x21 = (int64_t)((x20 - 80));
                    x24 = (int64_t)(((int32_t)x27));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint16_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) - 0x40)) = 0;
                        *(int64_t*)((char*)(x20) - 0x48) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(local_90);
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = 0;
                    *(int64_t*)(local_90) = 0;
                    *(__int128*)((char*)((x20 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                    *(__int128*)((x20 - 48)) = *(__int128*)(local_88);
                    *(int64_t*)((char*)(x20) - 0x10) = local_128;
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(local_130));
                    RtWeakPtr_Reset_0x14d9154(local_a0);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    x27 = (int64_t)(x23);
                }
                bool cond_37 = ((x25 - *(int64_t*)(x23)) != 4032);
                int64_t prev_x25_37 = x25;
                x25 = (int64_t)(x23);
                x26 = (int64_t)(prev_x25_37);
                if (!cond_37) {
                    x26 = (int64_t)(*(int64_t*)(x25));
                }
                if ((uint64_t)(x28) <= (uint64_t)(x25)) {
                    if ((uint64_t)(x19) <= (uint64_t)(x26)) goto loc_658368;
                    if (x28 != x25) {
                        goto loc_658368;
                    }
                }
                loc_6580f8: // loop header
                nzcv = arm64_fcmp_nzcv(*(float*)(x26), *(float*)(x27)); // 0x658100
                s0 = (float)(*(float*)(x27));
                if (*(float*)(x26) < s0) {
                    do {
                        x26 = (int64_t)((x26 + 144));
                        if ((x26 - *(int64_t*)(x25)) == 4032) {
                            int64_t prev_x25_46 = x25;
                            x25 = (int64_t)((x25 + 0x8));
                            x26 = (int64_t)(*(int64_t*)((prev_x25_46 + 0x8)));
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)(x26), s0); // 0x658124
                    } while (*(float*)(x26) < s0);
                }
                x8 = (int64_t)(*(int64_t*)(x28));
                x23 = (int64_t)(x27);
                do {
                    if (x19 != x8) {
                        x20 = (int64_t)(x19);
                    } else {
                        x8 = (int64_t)(*(int64_t*)((x28 - 0x8)));
                        x19 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                        x20 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                        x28 = (int64_t)((x28 - 0x8));
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((x19 - 0x90)), s0); // 0x658154
                    x19 = (int64_t)((x19 - 0x90));
                } while (*(float*)(x19) >= s0);
                if ((uint64_t)(x28) >= (uint64_t)(x25)) {
                    if ((nzcv & 4u) != 0u) {
                        if ((uint64_t)(x19) < (uint64_t)(x26)) goto loc_658360;
                    }
                    local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
                    *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x26) + 0x1c);
                    *(__int128*)(local_98) = *(__int128*)((char*)(x26) + 0x10);
                    local_d8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x30));
                    sub_14d90ec(local_a0, (x26 + 56));
                    *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x26) + 0x50);
                    *(__int128*)(local_90) = *(__int128*)((char*)(x26) + 0x40);
                    *(int64_t*)((char*)(x26) + 0x48) = 0;
                    *(int64_t*)((char*)(x26) + 0x50) = 0;
                    *(int64_t*)((char*)(x26) + 0x40) = 0;
                    *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x26) + 0x6c);
                    *(__int128*)(local_88) = *(__int128*)((char*)(x26) + 0x60);
                    local_128 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
                    local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x26) + 0x88))));
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x90)));
                    *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x20) - 0x74);
                    *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x20) - 0x80);
                    *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x20) - 0x60);
                    sub_14d91c8((x26 + 56), (x20 - 88));
                    x22 = (int64_t)((x26 + 64));
                    int64_t prev_x24_56 = x24;
                    x24 = (int64_t)((x20 - 88));
                    x27 = (int64_t)(((int32_t)prev_x24_56));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        *(uint16_t*)(x22) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                    }
                    sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x20 - 80)) + 0x10);
                    *(__int128*)(x22) = *(__int128*)((x20 - 80));
                    *(int64_t*)((char*)((x20 - 80)) + 0x8) = 0;
                    *(int64_t*)((char*)((x20 - 80)) + 0x10) = 0;
                    *(int64_t*)((x20 - 80)) = 0;
                    *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(x20) - 0x24);
                    *(__int128*)((x26 + 96)) = *(__int128*)((char*)(x20) - 0x30);
                    *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x20) - 0x10);
                    *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x20) - 0x8)));
                    *(int32_t*)((char*)(x20) - 0x90) = ((int32_t)(local_a8));
                    *(__int128*)((char*)((x20 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                    *(__int128*)((x20 - 128)) = *(__int128*)(local_98);
                    *(int64_t*)((char*)(x20) - 0x60) = local_d8;
                    sub_14d91c8(x24, local_a0);
                    x21 = (int64_t)((x20 - 80));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint16_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) - 0x40)) = 0;
                        *(int64_t*)((char*)(x20) - 0x48) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(local_90);
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = 0;
                    *(int64_t*)(local_90) = 0;
                    *(__int128*)((char*)((x20 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                    *(__int128*)((x20 - 48)) = *(__int128*)(local_88);
                    *(int64_t*)((char*)(x20) - 0x10) = local_128;
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(local_130));
                    RtWeakPtr_Reset_0x14d9154(local_a0);
                    x24 = (int64_t)((((int32_t)x27) + 1));
                    int64_t prev_x26_62 = x26;
                    x26 = (int64_t)((x26 + 144));
                    x27 = (int64_t)(((prev_x26_62 == x23) ? x19 : x23));
                    if ((x26 - *(int64_t*)(x25)) != 4032) goto loc_6580f8;
                    goto loc_6580f4;
                }
                loc_658360:
                x27 = (int64_t)(x23);
                loc_658368:
                if (x26 != x27) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x27), *(float*)(x26)); // 0x65837c
                    if (*(float*)(x27) < *(float*)(x26)) {
                        local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
                        *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x26) + 0x1c);
                        *(__int128*)(local_98) = *(__int128*)((char*)(x26) + 0x10);
                        local_d8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x30));
                        sub_14d90ec(local_a0, (x26 + 56));
                        *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x26) + 0x50);
                        *(__int128*)(local_90) = *(__int128*)((char*)(x26) + 0x40);
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                        *(int64_t*)((char*)(x26) + 0x50) = 0;
                        *(int64_t*)((char*)(x26) + 0x40) = 0;
                        *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x26) + 0x6c);
                        *(__int128*)(local_88) = *(__int128*)((char*)(x26) + 0x60);
                        local_128 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
                        local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x26) + 0x88))));
                        *(int32_t*)(x26) = ((int32_t)(*(int32_t*)(x27)));
                        *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x27) + 0x1c);
                        *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x27) + 0x10);
                        *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x27) + 0x30);
                        sub_14d91c8((x26 + 56), (x27 + 56));
                        x19 = (int64_t)((x27 + 56));
                        x22 = (int64_t)((x26 + 64));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                            *(uint16_t*)(x22) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                            *(int64_t*)((char*)(x26) + 0x48) = 0;
                        }
                        sub_5c4644(x22, 0);
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
                        *(__int128*)(x22) = *(__int128*)((x27 + 64));
                        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
                        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
                        *(int64_t*)((x27 + 64)) = 0;
                        *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(x27) + 0x6c);
                        *(__int128*)((x26 + 96)) = *(__int128*)((char*)(x27) + 0x60);
                        *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x27) + 0x80);
                        *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) + 0x88)));
                        *(int32_t*)(x27) = ((int32_t)(local_a8));
                        *(__int128*)((char*)((x27 + 16)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                        *(__int128*)((x27 + 16)) = *(__int128*)(local_98);
                        *(int64_t*)((char*)(x27) + 0x30) = local_d8;
                        sub_14d91c8(x19, local_a0);
                        x21 = (int64_t)((x27 + 64));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(uint16_t*)(x21) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x27) + 0x50)) = 0;
                            *(int64_t*)((char*)(x27) + 0x48) = 0;
                        }
                        sub_5c4644(x21, 0);
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(local_90);
                        *(int64_t*)((char*)(local_90) + 0x8) = 0;
                        *(int64_t*)((char*)(local_90) + 0x10) = 0;
                        *(int64_t*)(local_90) = 0;
                        *(__int128*)((char*)((x27 + 96)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                        *(__int128*)((x27 + 96)) = *(__int128*)(local_88);
                        *(int64_t*)((char*)(x27) + 0x80) = local_128;
                        *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(local_130));
                        RtWeakPtr_Reset_0x14d9154(local_a0);
                        x24 = (int64_t)((((int32_t)x24) + 1));
                    }
                }
                if (((int32_t)x24) == 0) {
                    auto call_75_1 = sub_65b390(x23, x22, x25, x26, local_68);
                    x8 = (int64_t)((((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    x19 = (int64_t)(((int32_t)(call_75_1)));
                    if ((x26 - *(int64_t*)(x25)) >= -143) {
                        auto v76_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x0 = (int64_t)((x25 + (((uint64_t)(v76_1) >> 1) << 3)));
                        int64_t prev_x8_76 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (((uint64_t)(v76_1) >> 1) << 3))));
                        x9 = (int64_t)(((prev_x8_76 + 1) - (((uint64_t)(v76_1) >> 1) * 28)));
                    } else {
                        auto v77_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v77_2 = (v77_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v77_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v77_4 = (v77_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x0 = (int64_t)((x25 + (v77_2 << 3)));
                        int64_t prev_x8_77 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (v77_2 << 3))));
                        x9 = (int64_t)((27 - ((26 - prev_x8_77) - (v77_4 * 28))));
                    }
                    auto call_78_1 = sub_65b390(x0, (x8 + (x9 * 144)), x20, x28, local_68);
                    x0 = (int64_t)(call_78_1);
                    if (((x0) & 1) != 0) goto loc_658d3c;
                    if ((((int32_t)x19) & 1) != 0) goto loc_658d58;
                }
                if (x26 != x22) {
                    auto v81_1 = ((int64_t)(((__int128)(int64_t)((x22 - *(int64_t*)(x23))) * (__int128)0xf1c71c71c71c71c7) >> 64));
                    auto v81_2 = ((((int64_t)((x25 - x23)) >> 3) * 28) + (((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    x8 = (int64_t)((v81_2 + (((int64_t)(v81_1) >> 3) + ((uint64_t)(v81_1) >> 63))));
                    if (x26 == x28) goto loc_658720;
                    loc_6586b0: // loop header
                    auto v82_1 = ((int64_t)(((__int128)(int64_t)((x26 - *(int64_t*)(x25))) * (__int128)0xf1c71c71c71c71c7) >> 64));
                    auto v82_2 = ((((int64_t)((x20 - x25)) >> 3) * 28) + (((int64_t)((x28 - *(int64_t*)(x20))) >> 4) * 0x8e38e38e38e38e39));
                    if (x8 >= (v82_2 + (((int64_t)(v82_1) >> 3) + ((uint64_t)(v82_1) >> 63)))) goto loc_65872c;
                    goto loc_658d08;
                }
                x8 = 0;
                if (x26 != x28) goto loc_6586b0;
                loc_658720:
                if (x8 >= 0) {
                    loc_65872c:
                    x8 = (int64_t)((((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    if ((x26 - *(int64_t*)(x25)) >= -143) {
                        auto v87_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x0 = (int64_t)((x25 + (((uint64_t)(v87_1) >> 1) << 3)));
                        int64_t prev_x8_87 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (((uint64_t)(v87_1) >> 1) << 3))));
                        x9 = (int64_t)(((prev_x8_87 + 1) - (((uint64_t)(v87_1) >> 1) * 28)));
                    } else {
                        auto v88_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v88_2 = (v88_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v88_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v88_4 = (v88_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x0 = (int64_t)((x25 + (v88_2 << 3)));
                        int64_t prev_x8_88 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (v88_2 << 3))));
                        x9 = (int64_t)((27 - ((26 - prev_x8_88) - (v88_4 * 28))));
                    }
                    auto call_89_1 = sub_657ab8(x0, (x8 + (x9 * 144)), x20, x28, local_68);
                    x0 = (int64_t)(call_89_1);
                    x28 = (int64_t)(x26);
                    if (x28 != x22) goto loc_657b68;
                    goto loc_658ea4;
                }
                loc_658d08:
                auto call_139_1 = sub_657ab8(x23, x22, x25, x26, local_68);
                x0 = (int64_t)(call_139_1);
                x22 = (int64_t)((x26 + 144));
                x23 = (int64_t)(x25);
                if ((x22 - *(int64_t*)(x23)) != 4032) goto loc_657b34;
                goto loc_657b2c;
            }
            return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1b95848) + (x10 << 2)) + g_data_0x1b95848)))(x0);
        }
        loc_658ea4: // loop header
        return x0;
        loc_657b2c: // loop header
        x22 = (int64_t)(*(int64_t*)((x25 + 0x8)));
        x23 = (int64_t)((x25 + 0x8));
        goto loc_657b34;
        loc_657d50:
        auto v17_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v17_2 = (v17_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v17_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v17_4 = (v17_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x2 = (int64_t)((x23 + (v17_2 << 3)));
        x9 = (int64_t)(*(int64_t*)((x23 + (v17_2 << 3))));
        x11 = (int64_t)((27 - ((27 - x11) - (v17_4 * 28))));
        loc_657da4:
        x3 = (int64_t)((x9 + (x11 * 144)));
        x10 = (int64_t)((x10 + (((int64_t)((x27 - *(int64_t*)(x8))) >> 4) * 0x8e38e38e38e38e39)));
        if (x10 >= 1) {
            auto v19_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x10) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x9 = (int64_t)(*(int64_t*)((x8 + (((uint64_t)(v19_1) >> 1) << 3))));
            x10 = (int64_t)((x10 - (((uint64_t)(v19_1) >> 1) * 28)));
        } else {
            auto v20_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v20_2 = (v20_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v20_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v20_4 = (v20_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x9 = (int64_t)(*(int64_t*)((x8 + (v20_2 << 3))));
            x10 = (int64_t)((27 - ((27 - x10) - (v20_4 * 28))));
        }
        loc_657e60:
        auto call_22_1 = sub_65a5b0(x23, x22, x2, x3, x8, x27);
        x0 = (int64_t)(call_22_1);
        goto loc_657e80;
        loc_6580f4: // loop header
        int64_t prev_x25_43 = x25;
        x25 = (int64_t)((x25 + 0x8));
        x26 = (int64_t)(*(int64_t*)((prev_x25_43 + 0x8)));
        goto loc_6580f8;
        loc_658810:
        x24 = (int64_t)((x22 + 144));
        if ((x24 - *(int64_t*)(x23)) == 4032) {
            int64_t prev_x23_92 = x23;
            x23 = (int64_t)((x23 + 0x8));
            x24 = (int64_t)(*(int64_t*)((prev_x23_92 + 0x8)));
        }
        x25 = (int64_t)(local_70);
        if (*(int64_t*)(x25) != x28) {
            x27 = (int64_t)(x28);
        } else {
            int64_t prev_x25_95 = x25;
            x25 = (int64_t)((x25 - 0x8));
            x27 = (int64_t)((*(int64_t*)((prev_x25_95 - 0x8)) + 4032));
        }
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((x27 - 0x90))); // 0x658858
        x26 = (int64_t)((x27 - 0x90));
        if (s0 < *(float*)(x26)) {
            loc_658860: // loop header
            if (x26 != x24) goto loc_658a8c;
            goto loc_658ea4;
        }
        loc_658870: // loop header
        if (x26 != x24) {
            nzcv = arm64_fcmp_nzcv(s0, *(float*)(x24)); // 0x65887c
            if (s0 >= *(float*)(x24)) {
                x24 = (int64_t)((x24 + 144));
                if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658870;
                goto loc_65886c;
            }
            local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
            *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0x1c);
            *(__int128*)(local_98) = *(__int128*)((char*)(x24) + 0x10);
            local_d8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
            sub_14d90ec(local_a0, (x24 + 56));
            *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x24) + 0x50);
            *(__int128*)(local_90) = *(__int128*)((char*)(x24) + 0x40);
            *(int64_t*)((char*)(x24) + 0x48) = 0;
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            *(int64_t*)((char*)(x24) + 0x40) = 0;
            *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x24) + 0x6c);
            *(__int128*)(local_88) = *(__int128*)((char*)(x24) + 0x60);
            local_128 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
            local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x24) + 0x88))));
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x90)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x27) - 0x74);
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x27) - 0x80);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x27) - 0x60);
            sub_14d91c8((x24 + 56), (x27 - 88));
            x20 = (int64_t)(&vtable_Sexy_Delegate1_float);
            x21 = (int64_t)((x27 - 88));
            x22 = (int64_t)((x24 + 64));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x50)) = 0;
                *(int64_t*)((char*)(x24) + 0x48) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 - 80)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((x27 - 80));
            *(int64_t*)((char*)((x27 - 80)) + 0x8) = 0;
            *(int64_t*)((char*)((x27 - 80)) + 0x10) = 0;
            *(int64_t*)((x27 - 80)) = 0;
            *(__int128*)((char*)((x24 + 96)) + 0xc) = *(__int128*)((char*)(x27) - 0x24);
            *(__int128*)((x24 + 96)) = *(__int128*)((char*)(x27) - 0x30);
            *(int64_t*)((char*)(x24) + 0x80) = *(int64_t*)((char*)(x27) - 0x10);
            *(uint8_t*)((char*)(x24) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
            *(int32_t*)((char*)(x27) - 0x90) = ((int32_t)(local_a8));
            *(__int128*)((char*)((x27 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
            *(__int128*)((x27 - 128)) = *(__int128*)(local_98);
            *(int64_t*)((char*)(x27) - 0x60) = local_d8;
            sub_14d91c8(x21, local_a0);
            x19 = (int64_t)((x27 - 80));
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                *(uint16_t*)(x19) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x27) - 0x40)) = 0;
                *(int64_t*)((char*)(x27) - 0x48) = 0;
            }
            sub_5c4644(x19, 0);
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
            *(__int128*)(x19) = *(__int128*)(local_90);
            *(int64_t*)((char*)(local_90) + 0x8) = 0;
            *(int64_t*)((char*)(local_90) + 0x10) = 0;
            *(int64_t*)(local_90) = 0;
            *(__int128*)((char*)((x27 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
            *(__int128*)((x27 - 48)) = *(__int128*)(local_88);
            *(int64_t*)((char*)(x27) - 0x10) = local_128;
            *(uint8_t*)((char*)(x27) - 0x8) = ((int32_t)(local_130));
            auto call_110_2 = RtWeakPtr_Reset_0x14d9154(local_a0);
            x0 = (int64_t)(call_110_2);
            x24 = (int64_t)((x24 + 144));
            if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658860;
            int64_t prev_x23_111 = x23;
            x23 = (int64_t)((x23 + 0x8));
            x24 = (int64_t)(*(int64_t*)((prev_x23_111 + 0x8)));
            if (x26 == *(int64_t*)(x23)) {
            } else {
                loc_658a8c: // loop header
                s0 = (float)(*(float*)(x22));
                loc_658a98: // loop header
                nzcv = arm64_fcmp_nzcv(s0, *(float*)(x24)); // 0x658a9c
                if (s0 >= *(float*)(x24)) {
                    x24 = (int64_t)((x24 + 144));
                    if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658a98;
                    goto loc_658a94;
                }
                x8 = (int64_t)(*(int64_t*)(x25));
                do {
                    if (x26 != x8) {
                        x27 = (int64_t)(x26);
                    } else {
                        x8 = (int64_t)(*(int64_t*)((x25 - 0x8)));
                        int64_t prev_x25_122 = x25;
                        x25 = (int64_t)((x25 - 0x8));
                        x26 = (int64_t)((*(int64_t*)((prev_x25_122 - 0x8)) + 4032));
                        x27 = (int64_t)((*(int64_t*)((prev_x25_122 - 0x8)) + 4032));
                    }
                    nzcv = arm64_fcmp_nzcv(s0, *(float*)((x26 - 0x90))); // 0x658ae0
                    x26 = (int64_t)((x26 - 0x90));
                } while (s0 < *(float*)(x26));
                if ((uint64_t)(x25) <= (uint64_t)(x23)) {
                    x8 = 4;
                    if ((nzcv & 4u) == 0u) goto loc_658ce0;
                    if ((uint64_t)(x26) <= (uint64_t)(x24)) goto loc_658ce0;
                }
                local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
                *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0x1c);
                *(__int128*)(local_98) = *(__int128*)((char*)(x24) + 0x10);
                local_d8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
                sub_14d90ec(local_a0, (x24 + 56));
                *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x24) + 0x50);
                *(__int128*)(local_90) = *(__int128*)((char*)(x24) + 0x40);
                *(int64_t*)((char*)(x24) + 0x48) = 0;
                *(int64_t*)((char*)(x24) + 0x50) = 0;
                *(int64_t*)((char*)(x24) + 0x40) = 0;
                *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x24) + 0x6c);
                *(__int128*)(local_88) = *(__int128*)((char*)(x24) + 0x60);
                local_128 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
                local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x24) + 0x88))));
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x90)));
                *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x27) - 0x74);
                *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x27) - 0x80);
                *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x27) - 0x60);
                sub_14d91c8((x24 + 56), (x27 - 88));
                x20 = (int64_t)(&vtable_Sexy_Delegate1_float);
                x21 = (int64_t)((x27 - 88));
                x22 = (int64_t)((x24 + 64));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                    *(uint16_t*)(x22) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x50)) = 0;
                    *(int64_t*)((char*)(x24) + 0x48) = 0;
                }
                sub_5c4644(x22, 0);
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 - 80)) + 0x10);
                *(__int128*)(x22) = *(__int128*)((x27 - 80));
                *(int64_t*)((char*)((x27 - 80)) + 0x8) = 0;
                *(int64_t*)((char*)((x27 - 80)) + 0x10) = 0;
                *(int64_t*)((x27 - 80)) = 0;
                *(__int128*)((char*)((x24 + 96)) + 0xc) = *(__int128*)((char*)(x27) - 0x24);
                *(__int128*)((x24 + 96)) = *(__int128*)((char*)(x27) - 0x30);
                *(int64_t*)((char*)(x24) + 0x80) = *(int64_t*)((char*)(x27) - 0x10);
                *(uint8_t*)((char*)(x24) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
                *(int32_t*)((char*)(x27) - 0x90) = ((int32_t)(local_a8));
                *(__int128*)((char*)((x27 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                *(__int128*)((x27 - 128)) = *(__int128*)(local_98);
                *(int64_t*)((char*)(x27) - 0x60) = local_d8;
                sub_14d91c8(x21, local_a0);
                x19 = (int64_t)((x27 - 80));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                    *(uint16_t*)(x19) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x27) - 0x40)) = 0;
                    *(int64_t*)((char*)(x27) - 0x48) = 0;
                }
                sub_5c4644(x19, 0);
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                *(__int128*)(x19) = *(__int128*)(local_90);
                *(int64_t*)((char*)(local_90) + 0x8) = 0;
                *(int64_t*)((char*)(local_90) + 0x10) = 0;
                *(int64_t*)(local_90) = 0;
                *(__int128*)((char*)((x27 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                *(__int128*)((x27 - 48)) = *(__int128*)(local_88);
                *(int64_t*)((char*)(x27) - 0x10) = local_128;
                *(uint8_t*)((char*)(x27) - 0x8) = ((int32_t)(local_130));
                auto call_133_2 = RtWeakPtr_Reset_0x14d9154(local_a0);
                x0 = (int64_t)(call_133_2);
                x24 = (int64_t)((x24 + 144));
                if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658a8c;
                goto loc_658a88;
            }
        }
        goto loc_658ea4;
        loc_65886c: // loop header
        int64_t prev_x23_99 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_99 + 0x8)));
        goto loc_658870;
        loc_658a88: // loop header
        int64_t prev_x23_113 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_113 + 0x8)));
        goto loc_658a8c;
        loc_658a94: // loop header
        int64_t prev_x23_115 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_115 + 0x8)));
        goto loc_658a98;
        loc_658ce0:
        x22 = (int64_t)(x24);
        loc_658ce4: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_657b34;
        }
        goto loc_658ea4;
        loc_658d3c:
        x8 = (int64_t)((((((int32_t)x19) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x19) & 1) != 0) ? x20 : x25));
        x28 = (int64_t)((((((int32_t)x19) & 1) != 0) ? x28 : x26));
        goto loc_658ce4;
        loc_658d58:
        x22 = (int64_t)((x26 + 144));
        if ((x22 - *(int64_t*)(x25)) == 4032) {
            x22 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x25 = (int64_t)((x25 + 0x8));
        }
        x8 = 2;
        x23 = (int64_t)(x25);
        goto loc_658ce4;
        loc_658e90:
        auto call_151_1 = sub_65ae48(x23, x22, x2, x28, local_68);
        x0 = (int64_t)(call_151_1);
        goto loc_658ea4;
        // 0x657ab8..0x6594cc: 1669 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 47 stack-frame save/restore/adjust; 195 basic blocks (14 unwind)
    }

    // helper @ 0x6594cc (2640 bytes, 660 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6594cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_84 = 0, local_98 = 0, local_a0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x659510
        x19 = (int64_t)(arg5);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        x26 = (int64_t)(__tp_idr_el0());
        s0 = (float)(*(float*)(arg3));
        s1 = (float)(*(float*)(arg5));
        if (*(float*)(x20) < *(float*)(x21)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x659518
            if (s1 >= s0) goto loc_6596bc;
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg1 + 56), (arg5 + 56));
            x20 = (int64_t)(((char*)(&local_18) + 56));
            x22 = (int64_t)((arg5 + 56));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_659790;
            *(uint16_t*)(x24) = 0;
            goto loc_65979c;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x6595e8
        if (s1 < s0) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg3) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg3) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg3 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg3) + 0x40);
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
            *(int64_t*)((char*)(arg3) + 0x50) = 0;
            *(int64_t*)((char*)(arg3) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg3) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg3) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg3 + 56), (arg5 + 56));
            x22 = (int64_t)((arg3 + 56));
            x23 = (int64_t)((arg3 + 64));
            x24 = (int64_t)(((char*)(&local_18) + 56));
            x25 = (int64_t)((arg5 + 56));
            x27 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_65982c;
            *(uint16_t*)(x23) = 0;
            goto loc_659838;
        }
        x0 = 0;
        loc_659e44:
        return x0;
        loc_6596bc:
        local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
        local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
        sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
        local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        *(int64_t*)((char*)(arg1) + 0x50) = 0;
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
        *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
        local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
        *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(arg3) + 0x1c);
        *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(arg3) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
        sub_14d91c8((arg1 + 56), (arg3 + 56));
        x22 = (int64_t)((arg3 + 56));
        x24 = (int64_t)(((char*)(&local_18) + 56));
        x25 = (int64_t)((arg1 + 64));
        x26 = (int64_t)(&vtable_Sexy_Delegate1_float);
        x27 = (int64_t)(&local_18);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
        }
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg3 + 64)) + 0x10);
        *(__int128*)(x25) = *(__int128*)((arg3 + 64));
        *(int64_t*)((char*)((arg3 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg3 + 64)) + 0x10) = 0;
        *(int64_t*)((arg3 + 64)) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(arg3) + 0x6c);
        *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(arg3) + 0x60);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg3 + 16)) + 0xc) = *(__int128*)((char*)((x27 + 16)) + 0xc);
        *(__int128*)((arg3 + 16)) = *(__int128*)((x27 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_48;
        sub_14d91c8(x22, x24);
        x23 = (int64_t)((arg3 + 64));
        x28 = (int64_t)((arg3 + 16));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x27 + 64));
        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
        *(int64_t*)((x27 + 64)) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)((x27 + 96)) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)((x27 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x24);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x659b78
        x27 = (int64_t)((arg3 + 96));
        if (*(float*)(arg5) < *(float*)(arg3)) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(x28) + 0xc);
            *(__int128*)(&local_28) = *(__int128*)(x28);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), x22);
            local_68 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            *(__int128*)(&local_58) = *(__int128*)(x23);
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(x27) + 0xc);
            *(__int128*)(&local_78) = *(__int128*)(x27);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)(x28) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8(x22, (arg5 + 56));
            x21 = (int64_t)(((char*)(&local_18) + 56));
            x24 = (int64_t)((arg5 + 56));
            x25 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_659cd4;
            *(uint16_t*)(x23) = 0;
            goto loc_659ce0;
        }
        loc_659c38:
        x0 = 1;
        loc_659dd0:
        goto loc_659e44;
        loc_659790:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_65979c:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x22, x20);
        x23 = (int64_t)((arg5 + 64));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x20);
        x0 = 1;
        goto loc_659e44;
        loc_65982c:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_659838:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)((arg3 + 96)) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x27 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x27 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x25, x24);
        x26 = (int64_t)((arg5 + 64));
        x28 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(uint16_t*)(x26) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
        *(__int128*)(x26) = *(__int128*)((x27 + 64));
        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
        *(int64_t*)((x27 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x27 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x27 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x24);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x659a3c
        if (*(float*)(arg3) < *(float*)(arg1)) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((arg1 + 56), x22);
            x19 = (int64_t)(((char*)(&local_18) + 56));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_18);
            x26 = (int64_t)((arg3 + 16));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_659c40;
            *(uint16_t*)(x24) = 0;
            goto loc_659c4c;
        }
        goto loc_659c38;
        loc_659c40:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_659c4c:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
        *(__int128*)(x24) = *(__int128*)(x23);
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        *(int64_t*)(x23) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x28) + 0xc);
        *(__int128*)((arg1 + 96)) = *(__int128*)(x28);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_18));
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_48;
        sub_14d91c8(x22, x19);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x19);
        x0 = 2;
        goto loc_659dd0;
        loc_659cd4:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_659ce0:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)(x27) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)(x27) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x24, x21);
        x22 = (int64_t)((arg5 + 64));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x21);
        x0 = 2;
        goto loc_659e44;
        // 0x6594cc..0x659f1c: 660 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 57 basic blocks (5 unwind)
    }

    // helper @ 0x659f1c (1684 bytes, 421 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_659f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_120 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_94 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_6594cc(arg0, arg1, arg2, arg3, arg4, arg5, local_120);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg7), *(float*)(arg5)); // 0x659f68
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg5);
        x25 = (int64_t)(arg7);
        if (*(float*)(x25) < *(float*)(x22)) {
            local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg5))));
            *(__int128*)(&local_44) = *(__int128*)((char*)(arg5) + 0x1c);
            local_14 = (int64_t)(((int32_t)x0));
            *(__int128*)(&local_38) = *(__int128*)((char*)(arg5) + 0x10);
            local_58 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x30));
            sub_14d90ec(((char*)(&local_28) + 56), (arg5 + 56));
            local_78 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x50));
            *(__int128*)(&local_68) = *(__int128*)((char*)(arg5) + 0x40);
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
            *(int64_t*)((char*)(arg5) + 0x50) = 0;
            *(int64_t*)((char*)(arg5) + 0x40) = 0;
            *(__int128*)(&local_94) = *(__int128*)((char*)(arg5) + 0x6c);
            *(__int128*)(&local_88) = *(__int128*)((char*)(arg5) + 0x60);
            local_a8 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x80));
            local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88))));
            *(int32_t*)(arg5) = ((int32_t)(*(int32_t*)(arg7)));
            *(__int128*)((char*)(arg5) + 0x1c) = *(__int128*)((char*)(arg7) + 0x1c);
            *(__int128*)((char*)(arg5) + 0x10) = *(__int128*)((char*)(arg7) + 0x10);
            *(int64_t*)((char*)(arg5) + 0x30) = *(int64_t*)((char*)(arg7) + 0x30);
            sub_14d91c8((arg5 + 56), (arg7 + 56));
            x23 = (int64_t)(&local_28);
            x24 = (int64_t)((arg5 + 64));
            x26 = (int64_t)(((char*)(&local_28) + 56));
            x27 = (int64_t)((arg7 + 56));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
                *(int64_t*)((char*)(arg5) + 0x48) = 0;
            }
            sub_5c4644(x24, 0);
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg7 + 64)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((arg7 + 64));
            *(int64_t*)((char*)((arg7 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((arg7 + 64)) + 0x10) = 0;
            *(int64_t*)((arg7 + 64)) = 0;
            *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)(arg7) + 0x6c);
            *(__int128*)((arg5 + 96)) = *(__int128*)((char*)(arg7) + 0x60);
            *(int64_t*)((char*)(arg5) + 0x80) = *(int64_t*)((char*)(arg7) + 0x80);
            *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88)));
            *(int32_t*)(arg7) = ((int32_t)(local_28));
            *(__int128*)((char*)((arg7 + 16)) + 0xc) = *(__int128*)((char*)((x23 + 16)) + 0xc);
            *(__int128*)((arg7 + 16)) = *(__int128*)((x23 + 16));
            *(int64_t*)((char*)(arg7) + 0x30) = local_58;
            sub_14d91c8(x27, x26);
            x19 = (int64_t)((arg5 + 96));
            x28 = (int64_t)((arg7 + 64));
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                *(uint16_t*)(x28) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
                *(int64_t*)((char*)(arg7) + 0x48) = 0;
            }
            sub_5c4644(x28, 0);
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)((x23 + 64)) + 0x10);
            *(__int128*)(x28) = *(__int128*)((x23 + 64));
            *(int64_t*)((char*)((x23 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + 64)) + 0x10) = 0;
            *(int64_t*)((x23 + 64)) = 0;
            *(__int128*)((char*)((arg7 + 96)) + 0xc) = *(__int128*)((char*)((x23 + 96)) + 0xc);
            *(__int128*)((arg7 + 96)) = *(__int128*)((x23 + 96));
            *(int64_t*)((char*)(arg7) + 0x80) = local_a8;
            *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(local_b0));
            RtWeakPtr_Reset_0x14d9154(x26);
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x65a14c
            if (*(float*)(arg5) < *(float*)(arg3)) {
                local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
                *(__int128*)(&local_44) = *(__int128*)((char*)(arg3) + 0x1c);
                *(__int128*)(&local_38) = *(__int128*)((char*)(arg3) + 0x10);
                local_58 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
                sub_14d90ec(((char*)(&local_28) + 56), (arg3 + 56));
                local_78 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
                *(__int128*)(&local_68) = *(__int128*)((char*)(arg3) + 0x40);
                *(int64_t*)((char*)(arg3) + 0x48) = 0;
                *(int64_t*)((char*)(arg3) + 0x50) = 0;
                *(int64_t*)((char*)(arg3) + 0x40) = 0;
                *(__int128*)(&local_94) = *(__int128*)((char*)(arg3) + 0x6c);
                *(__int128*)(&local_88) = *(__int128*)((char*)(arg3) + 0x60);
                local_a8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
                local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
                *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
                *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)((arg5 + 16)) + 0xc);
                *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((arg5 + 16));
                *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
                sub_14d91c8((arg3 + 56), local_20);
                x23 = (int64_t)(&local_28);
                x25 = (int64_t)((arg5 + 16));
                x26 = (int64_t)((arg3 + 64));
                x27 = (int64_t)(((char*)(&local_28) + 56));
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) goto loc_65a22c;
                *(uint16_t*)(x26) = 0;
                goto loc_65a238;
            }
            x0 = (int64_t)((((int32_t)(local_14)) + 1));
            loc_65a504:
        }
        return x0;
        loc_65a22c:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_65a238:
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x26) = *(__int128*)(x24);
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_28));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)((x23 + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)((x23 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_58;
        sub_14d91c8(local_20, x27);
        x28 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x23 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((x23 + 64));
        *(int64_t*)((char*)((x23 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 64)) + 0x10) = 0;
        *(int64_t*)((x23 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x23 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x23 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_a8;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_b0));
        RtWeakPtr_Reset_0x14d9154(x27);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x65a328
        if (*(float*)(arg3) < *(float*)(arg1)) {
            local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_44) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_38) = *(__int128*)((char*)(arg1) + 0x10);
            local_58 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_28) + 56), (arg1 + 56));
            local_78 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_68) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_94) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_88) = *(__int128*)((char*)(arg1) + 0x60);
            local_a8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((arg1 + 56), &vtable_Sexy_Delegate1_float);
            x19 = (int64_t)(&local_28);
            x22 = (int64_t)(((char*)(&local_28) + 56));
            x23 = (int64_t)((arg1 + 64));
            x24 = (int64_t)((arg3 + 16));
            x25 = (int64_t)(&vtable_Sexy_Delegate1_float);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_65a408;
            *(uint16_t*)(x23) = 0;
            goto loc_65a414;
        }
        x0 = (int64_t)((((int32_t)(local_14)) + 2));
        goto loc_65a504;
        loc_65a408:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_65a414:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x26);
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        *(int64_t*)((char*)(x26) + 0x10) = 0;
        *(int64_t*)(x26) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x28) + 0xc);
        *(__int128*)((arg1 + 96)) = *(__int128*)(x28);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_28));
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)((x19 + 16)) + 0xc);
        *(__int128*)(x24) = *(__int128*)((x19 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_58;
        sub_14d91c8(x25, x22);
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(uint16_t*)(x26) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x19 + 64)) + 0x10);
        *(__int128*)(x26) = *(__int128*)((x19 + 64));
        *(int64_t*)((char*)((x19 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 64)) + 0x10) = 0;
        *(int64_t*)((x19 + 64)) = 0;
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x19 + 96)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x19 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_a8;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_b0));
        RtWeakPtr_Reset_0x14d9154(x22);
        x0 = (int64_t)((((int32_t)(local_14)) + 3));
        goto loc_65a504;
        // 0x659f1c..0x65a5b0: 421 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0x65a5b0 (2200 bytes, 550 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65a5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_138 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a4 = 0, local_b8 = 0, local_c0 = 0;
        auto call_0_1 = sub_659f1c();
        nzcv = arm64_fcmp_nzcv(*(float*)(local_138), *(float*)(arg7)); // 0x65a600
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(local_138);
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg7);
        if (*(float*)(x21) < *(float*)(x23)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg7))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg7) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg7) + 0x10);
            local_24 = (int64_t)(((int32_t)x0));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (arg7 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg7) + 0x40);
            *(int64_t*)((char*)(arg7) + 0x48) = 0;
            *(int64_t*)((char*)(arg7) + 0x50) = 0;
            *(int64_t*)((char*)(arg7) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(arg7) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(arg7) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88))));
            *(int32_t*)(arg7) = ((int32_t)(*(int32_t*)(x21)));
            *(__int128*)((char*)(arg7) + 0x1c) = *(__int128*)((char*)(x21) + 0x1c);
            *(__int128*)((char*)(arg7) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
            *(int64_t*)((char*)(arg7) + 0x30) = *(int64_t*)((char*)(x21) + 0x30);
            sub_14d91c8((arg7 + 56), (x21 + 56));
            x24 = (int64_t)(&local_38);
            x25 = (int64_t)((arg7 + 64));
            x26 = (int64_t)(((char*)(&local_38) + 56));
            x27 = (int64_t)((x21 + 56));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                *(uint16_t*)(x25) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
                *(int64_t*)((char*)(arg7) + 0x48) = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((x21 + 64));
            *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
            *(int64_t*)((x21 + 64)) = 0;
            *(__int128*)((char*)((arg7 + 96)) + 0xc) = *(__int128*)((char*)(x21) + 0x6c);
            *(__int128*)((arg7 + 96)) = *(__int128*)((char*)(x21) + 0x60);
            *(int64_t*)((char*)(arg7) + 0x80) = *(int64_t*)((char*)(x21) + 0x80);
            *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x88)));
            *(int32_t*)(x21) = ((int32_t)(local_38));
            *(__int128*)((char*)((x21 + 16)) + 0xc) = *(__int128*)((char*)((x24 + 16)) + 0xc);
            *(__int128*)((x21 + 16)) = *(__int128*)((x24 + 16));
            *(int64_t*)((char*)(x21) + 0x30) = local_68;
            sub_14d91c8(x27, x26);
            x19 = (int64_t)((arg7 + 96));
            x28 = (int64_t)((x21 + 64));
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                *(uint16_t*)(x28) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                *(int64_t*)((char*)(x21) + 0x48) = 0;
            }
            sub_5c4644(x28, 0);
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)((x24 + 64)) + 0x10);
            *(__int128*)(x28) = *(__int128*)((x24 + 64));
            *(int64_t*)((char*)((x24 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 64)) + 0x10) = 0;
            *(int64_t*)((x24 + 64)) = 0;
            *(__int128*)((char*)((x21 + 96)) + 0xc) = *(__int128*)((char*)((x24 + 96)) + 0xc);
            *(__int128*)((x21 + 96)) = *(__int128*)((x24 + 96));
            *(int64_t*)((char*)(x21) + 0x80) = local_b8;
            *(uint8_t*)((char*)(x21) + 0x88) = ((int32_t)(local_c0));
            RtWeakPtr_Reset_0x14d9154(x26);
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), *(float*)(arg5)); // 0x65a7e8
            if (*(float*)(arg7) < *(float*)(arg5)) {
                local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg5))));
                *(__int128*)(&local_54) = *(__int128*)((char*)(arg5) + 0x1c);
                *(__int128*)(&local_48) = *(__int128*)((char*)(arg5) + 0x10);
                local_68 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x30));
                sub_14d90ec(((char*)(&local_38) + 56), (arg5 + 56));
                local_88 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x50));
                *(__int128*)(&local_78) = *(__int128*)((char*)(arg5) + 0x40);
                *(int64_t*)((char*)(arg5) + 0x48) = 0;
                *(int64_t*)((char*)(arg5) + 0x50) = 0;
                *(int64_t*)((char*)(arg5) + 0x40) = 0;
                *(__int128*)(&local_a4) = *(__int128*)((char*)(arg5) + 0x6c);
                *(__int128*)(&local_98) = *(__int128*)((char*)(arg5) + 0x60);
                local_b8 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x80));
                local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88))));
                *(int32_t*)(arg5) = ((int32_t)(*(int32_t*)(arg7)));
                *(__int128*)((char*)(arg5) + 0x1c) = *(__int128*)((char*)((arg7 + 16)) + 0xc);
                *(__int128*)((char*)(arg5) + 0x10) = *(__int128*)((arg7 + 16));
                *(int64_t*)((char*)(arg5) + 0x30) = *(int64_t*)((char*)(arg7) + 0x30);
                sub_14d91c8((arg5 + 56), local_30);
                x21 = (int64_t)(&local_38);
                x24 = (int64_t)((arg7 + 16));
                x27 = (int64_t)((arg5 + 64));
                x28 = (int64_t)(((char*)(&local_38) + 56));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) goto loc_65a8c8;
                *(uint16_t*)(x27) = 0;
                goto loc_65a8d4;
            }
            x0 = (int64_t)((((int32_t)(local_24)) + 1));
            loc_65ad78:
        }
        return x0;
        loc_65a8c8:
        *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
        *(int64_t*)((char*)(arg5) + 0x48) = 0;
        loc_65a8d4:
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
        *(__int128*)(x27) = *(__int128*)(x25);
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        *(int64_t*)(x25) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(arg5) + 0x80) = *(int64_t*)((char*)(arg7) + 0x80);
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88)));
        *(int32_t*)(arg7) = ((int32_t)(local_38));
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x24) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg7) + 0x30) = local_68;
        sub_14d91c8(local_30, x28);
        x26 = (int64_t)((arg5 + 96));
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
            *(int64_t*)((char*)(arg7) + 0x48) = 0;
        }
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x25) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg7) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x28);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x65a9c4
        if (*(float*)(arg5) < *(float*)(arg3)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg3) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg3) + 0x10);
            local_68 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (arg3 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg3) + 0x40);
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
            *(int64_t*)((char*)(arg3) + 0x50) = 0;
            *(int64_t*)((char*)(arg3) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(arg3) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(arg3) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)((arg5 + 16)) + 0xc);
            *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((arg5 + 16));
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg3 + 56), local_10);
            x21 = (int64_t)(&local_38);
            x23 = (int64_t)((arg3 + 56));
            x24 = (int64_t)((arg3 + 64));
            x25 = (int64_t)(((char*)(&local_38) + 56));
            x28 = (int64_t)((arg5 + 16));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_65aaa0;
            *(uint16_t*)(x24) = 0;
            goto loc_65aaac;
        }
        x0 = (int64_t)((((int32_t)(local_24)) + 2));
        goto loc_65ad78;
        loc_65aaa0:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_65aaac:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
        *(__int128*)(x24) = *(__int128*)(x27);
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        *(int64_t*)(x27) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(x26) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)(x26);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_38));
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_68;
        sub_14d91c8(local_10, x25);
        x19 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
            *(uint16_t*)(x27) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x27) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x25);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(x28)); // 0x65aba0
        if (*(float*)(arg3) < *(float*)(x28)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(x28) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(x28) + 0x10);
            local_68 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (x28 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(x28) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(x28) + 0x40);
            *(int64_t*)((char*)(x28) + 0x48) = 0;
            *(int64_t*)((char*)(x28) + 0x50) = 0;
            *(int64_t*)((char*)(x28) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(x28) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(x28) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x28) + 0x88))));
            *(int32_t*)(x28) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(x28) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(x28) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(x28) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((x28 + 56), x23);
            x21 = (int64_t)(&local_38);
            x22 = (int64_t)(((char*)(&local_38) + 56));
            x25 = (int64_t)((x28 + 64));
            x26 = (int64_t)((arg3 + 16));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) goto loc_65ac7c;
            *(uint16_t*)(x25) = 0;
            goto loc_65ac88;
        }
        x0 = (int64_t)((((int32_t)(local_24)) + 3));
        goto loc_65ad78;
        loc_65ac7c:
        *(uint8_t*)(*(int64_t*)((char*)(x28) + 0x50)) = 0;
        *(int64_t*)((char*)(x28) + 0x48) = 0;
        loc_65ac88:
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x25) = *(__int128*)(x24);
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(__int128*)((char*)((x28 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((x28 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(x28) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(x28) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_38));
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_68;
        sub_14d91c8(x23, x22);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x22);
        x0 = (int64_t)((((int32_t)(local_24)) + 4));
        goto loc_65ad78;
        // 0x65a5b0..0x65ae48: 550 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 48 basic blocks (7 unwind)
    }

    // helper @ 0x65ae48 (1352 bytes, 338 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ae48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_30 = 0, local_38 = 0, local_68 = 0, local_b8 = 0, local_c0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg4);
        x9 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x10 = (int64_t)((arg1 - *(int64_t*)(arg0)));
        x24 = (int64_t)(arg3);
        if ((arg1 - *(int64_t*)(x0)) > -288) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_2 = (*(int64_t*)((x0 + (((uint64_t)(v1_1) >> 1) << 3))) + (((x9 + 2) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            x11 = 0x4924924924924925;
            x21 = (int64_t)((x0 + (((uint64_t)(v1_1) >> 1) << 3)));
            x23 = (int64_t)(v1_2);
            if (x10 < -143) goto loc_65af70;
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(x11)) >> 64));
            x2 = (int64_t)((x0 + (((uint64_t)(v2_1) >> 1) << 3)));
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v2_1) >> 1) << 3))));
            x10 = (int64_t)(((prev_x9_2 + 1) - (((uint64_t)(v2_1) >> 1) * 28)));
            goto loc_65afc8;
        }
        auto v3_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v3_2 = (v3_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v3_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v3_4 = (v3_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x21 = (int64_t)((x0 + (v3_2 << 3)));
        x23 = (int64_t)((*(int64_t*)((x0 + (v3_2 << 3))) + ((27 - ((25 - x9) - (v3_4 * 28))) * 144)));
        loc_65af70:
        auto v4_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v4_2 = (v4_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v4_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v4_4 = (v4_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x2 = (int64_t)((x0 + (v4_2 << 3)));
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)(*(int64_t*)((x0 + (v4_2 << 3))));
        x10 = (int64_t)((27 - ((26 - prev_x9_4) - (v4_4 * 28))));
        loc_65afc8:
        auto call_5_1 = sub_6594cc(x0, arg1, x2, (x9 + (x10 * 144)), x21, x23, x8);
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((((int64_t)((x23 - *(int64_t*)(x21))) >> 4) * 0x8e38e38e38e38e39));
        if ((x23 - *(int64_t*)(x21)) >= -143) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)((x21 + (((uint64_t)(v6_1) >> 1) << 3)));
            x9 = (int64_t)(*(int64_t*)((x21 + (((uint64_t)(v6_1) >> 1) << 3))));
            x10 = (int64_t)(((prev_x8_6 + 1) - (((uint64_t)(v6_1) >> 1) * 28)));
        } else {
            auto v7_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v7_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v7_4 = (v7_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            int64_t prev_x8_7 = x8;
            x8 = (int64_t)((x21 + (v7_2 << 3)));
            x9 = (int64_t)(*(int64_t*)((x21 + (v7_2 << 3))));
            x10 = (int64_t)((27 - ((26 - prev_x8_7) - (v7_4 * 28))));
        }
        x9 = (int64_t)((x9 + (x10 * 144)));
        if (x9 != arg3) {
            local_30 = (int64_t)(((char*)(&local_38) + 16));
            x25 = (int64_t)(((char*)(&local_38) + 96));
            x26 = (int64_t)(((char*)(&local_38) + 56));
            x28 = (int64_t)(((char*)(&local_38) + 64));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)(x9), *(float*)(x23)); // 0x65b0e4
                x19 = (int64_t)(x9);
                x22 = (int64_t)(x8);
                if (*(float*)(x19) < *(float*)(x23)) {
                    local_38 = (int64_t)(((int32_t)(*(int32_t*)(x9))));
                    *(__int128*)((char*)(local_30) + 0xc) = *(__int128*)((char*)(x19) + 0x1c);
                    *(__int128*)(local_30) = *(__int128*)((char*)(x19) + 0x10);
                    local_68 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                    sub_14d90ec(x26, (x19 + 56));
                    *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x19) + 0x50);
                    *(__int128*)(x28) = *(__int128*)((char*)(x19) + 0x40);
                    *(int64_t*)((char*)(x19) + 0x48) = 0;
                    *(int64_t*)((char*)(x19) + 0x50) = 0;
                    *(int64_t*)((char*)(x19) + 0x40) = 0;
                    *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(x19) + 0x6c);
                    *(__int128*)(x25) = *(__int128*)((char*)(x19) + 0x60);
                    local_b8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x80));
                    local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x19) + 0x88))));
                    x26 = (int64_t)(x19);
                    loc_65b160: // loop header
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)(x23)));
                    *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x23) + 0x1c);
                    *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x23) + 0x10);
                    *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x23) + 0x30);
                    sub_14d91c8((x26 + 56), (x23 + 56));
                    int64_t prev_x23_12 = x23;
                    x23 = (int64_t)((x26 + 0x40));
                    x24 = (int64_t)((prev_x23_12 + 56));
                    x27 = (int64_t)(prev_x23_12);
                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                        *(uint16_t*)(x23) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                    }
                    sub_5c4644(x23, 0);
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
                    *(__int128*)(x23) = *(__int128*)((x27 + 64));
                    *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
                    *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
                    *(int64_t*)((x27 + 64)) = 0;
                    *(__int128*)((char*)(x26) + 0x6c) = *(__int128*)((char*)(x27) + 0x6c);
                    *(__int128*)((char*)(x26) + 0x60) = *(__int128*)((char*)(x27) + 0x60);
                    *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x27) + 0x80);
                    *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) + 0x88)));
                    x25 = (int64_t)((x27 + 64));
                    if (x27 != arg1) {
                        if (x27 != *(int64_t*)(x21)) {
                            x23 = (int64_t)(x27);
                        } else {
                            int64_t prev_x21_18 = x21;
                            x21 = (int64_t)((x21 - 0x8));
                            x23 = (int64_t)((*(int64_t*)((prev_x21_18 - 0x8)) + 4032));
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_38), *(float*)((x23 - 0x90))); // 0x65b22c
                        x23 = (int64_t)((x23 - 0x90));
                        x26 = (int64_t)(x27);
                        s0 = (float)(*(float*)(&local_38));
                        if (s0 < *(float*)(x23)) goto loc_65b160;
                        x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
                        x21 = (int64_t)(x27);
                        goto loc_65b248;
                    }
                    x8 = (int64_t)(local_38);
                    x21 = (int64_t)(arg1);
                    loc_65b248:
                    *(int32_t*)(x27) = ((int32_t)x8);
                    *(__int128*)((char*)((x27 + 16)) + 0xc) = *(__int128*)((char*)(local_30) + 0xc);
                    *(__int128*)((x27 + 16)) = *(__int128*)(local_30);
                    *(int64_t*)((char*)(x27) + 0x30) = local_68;
                    sub_14d91c8(x24, x26);
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(uint16_t*)(x25) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                        *(int64_t*)((char*)(x21) + 0x48) = 0;
                    }
                    sub_5c4644(x25, 0);
                    *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                    *(__int128*)(x25) = *(__int128*)(x28);
                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                    *(int64_t*)((char*)(x28) + 0x10) = 0;
                    *(int64_t*)(x28) = 0;
                    *(__int128*)((char*)((x27 + 96)) + 0xc) = *(__int128*)((char*)(x25) + 0xc);
                    *(__int128*)((x27 + 96)) = *(__int128*)(x25);
                    *(int64_t*)((char*)(x27) + 0x80) = local_b8;
                    *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(local_c0));
                    auto call_25_2 = RtWeakPtr_Reset_0x14d9154(x26);
                    x0 = (int64_t)(call_25_2);
                }
                x8 = (int64_t)(x22);
                x9 = (int64_t)((x19 + 144));
                if ((x9 - *(int64_t*)(x8)) == 4032) {
                    x8 = (int64_t)((x22 + 0x8));
                    x9 = (int64_t)(*(int64_t*)((x22 + 0x8)));
                }
                x21 = (int64_t)(x22);
                x23 = (int64_t)(x19);
            } while (x9 != x24);
        }
        return x0;
        // 0x65ae48..0x65b390: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x65b390 (3212 bytes, 803 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65b390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_24 = 0, local_3c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_84 = 0, local_98 = 0, local_a8 = 0, local_c8 = 0, local_d4 = 0, local_e8 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg4);
        x9 = (int64_t)(arg2);
        x19 = (int64_t)(arg3);
        x26 = (int64_t)(__tp_idr_el0());
        if (x19 != arg1) {
            auto v1_1 = ((int64_t)(((__int128)(int64_t)((arg1 - *(int64_t*)(x0))) * (__int128)0xf1c71c71c71c71c7) >> 64));
            auto v1_2 = (((((int64_t)((x9 - x0)) >> 3) * 28) + (((int64_t)((arg3 - *(int64_t*)(x9))) >> 4) * 0x8e38e38e38e38e39)) + (((int64_t)(v1_1) >> 3) + ((uint64_t)(v1_1) >> 63)));
            x10 = (int64_t)((arg1 - *(int64_t*)(x0)));
            x11 = 0x8e38e38e38e38e39;
            x12 = (int64_t)(v1_2);
            if ((uint64_t)(x12) <= (uint64_t)(5)) {
                x11 = 1;
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b95860) + (x12 << 2)) + g_data_0x1b95860)))))) { // jump table @ 0x1b95860
                    case 0: case 1: goto loc_65bf8c;
                    case 2: goto loc_65b44c;
                    case 3: goto loc_65b538;
                    case 4: goto loc_65b65c;
                    case 5: goto loc_65b600;
                    default: goto loc_65b58c;
                }
                loc_65bf8c:
                return (((int32_t)x11) & 1);
            }
            loc_65b58c:
            x9 = (int64_t)((((int64_t)(x10) >> 4) * x11));
            if (x10 > -288) {
                auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                auto v11_2 = (*(int64_t*)((x0 + (((uint64_t)(v11_1) >> 1) << 3))) + (((x9 + 2) - (((uint64_t)(v11_1) >> 1) * 28)) * 144));
                x11 = 0x4924924924924925;
                x21 = (int64_t)((x0 + (((uint64_t)(v11_1) >> 1) << 3)));
                x23 = (int64_t)(v11_2);
                if (x10 < -143) goto loc_65b7a4;
                auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(x11)) >> 64));
                x2 = (int64_t)((x0 + (((uint64_t)(v12_1) >> 1) << 3)));
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v12_1) >> 1) << 3))));
                x10 = (int64_t)(((prev_x9_12 + 1) - (((uint64_t)(v12_1) >> 1) * 28)));
                goto loc_65b7fc;
            }
            auto v21_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v21_2 = (v21_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v21_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v21_4 = (v21_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x21 = (int64_t)((x0 + (v21_2 << 3)));
            x23 = (int64_t)((*(int64_t*)((x0 + (v21_2 << 3))) + ((27 - ((25 - x9) - (v21_4 * 28))) * 144)));
            loc_65b7a4:
            auto v22_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v22_2 = (v22_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v22_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v22_4 = (v22_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x2 = (int64_t)((x0 + (v22_2 << 3)));
            int64_t prev_x9_22 = x9;
            x9 = (int64_t)(*(int64_t*)((x0 + (v22_2 << 3))));
            x10 = (int64_t)((27 - ((26 - prev_x9_22) - (v22_4 * 28))));
            loc_65b7fc:
            sub_6594cc(x0, arg1, x2, (x9 + (x10 * 144)), x21, x23, x8);
            x8 = (int64_t)((((int64_t)((x23 - *(int64_t*)(x21))) >> 4) * 0x8e38e38e38e38e39));
            if ((x23 - *(int64_t*)(x21)) >= -143) {
                auto v24_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                int64_t prev_x8_24 = x8;
                x8 = (int64_t)(*(int64_t*)((x21 + (((uint64_t)(v24_1) >> 1) << 3))));
                x9 = (int64_t)(((prev_x8_24 + 1) - (((uint64_t)(v24_1) >> 1) * 28)));
                x24 = (int64_t)((x21 + (((uint64_t)(v24_1) >> 1) << 3)));
            } else {
                auto v31_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                auto v31_2 = (v31_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                auto v31_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                auto v31_4 = (v31_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                int64_t prev_x8_31 = x8;
                x8 = (int64_t)(*(int64_t*)((x21 + (v31_2 << 3))));
                x9 = (int64_t)((27 - ((26 - prev_x8_31) - (v31_4 * 28))));
                x24 = (int64_t)((x21 + (v31_2 << 3)));
            }
            x28 = (int64_t)((x8 + (x9 * 144)));
            if (x28 != arg3) {
                local_60 = (int64_t)(((char*)(&local_68) + 16));
                local_50 = (int64_t)(((char*)(&local_68) + 96));
                local_58 = (int64_t)(((char*)(&local_68) + 64));
                x22 = (int64_t)(x28);
                x25 = 0;
                x27 = (int64_t)(((char*)(&local_68) + 56));
                do {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x28), *(float*)(x23)); // 0x65ba20
                    if (*(float*)(x28) < *(float*)(x23)) {
                        local_68 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                        local_3c = (int64_t)(((int32_t)x25));
                        *(__int128*)((char*)(local_60) + 0xc) = *(__int128*)((char*)(x28) + 0x1c);
                        *(__int128*)(local_60) = *(__int128*)((char*)(x28) + 0x10);
                        local_98 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
                        sub_14d90ec(x27, (x28 + 56));
                        *(int64_t*)((char*)(local_58) + 0x10) = *(int64_t*)((char*)(x28) + 0x50);
                        *(__int128*)(local_58) = *(__int128*)((char*)(x28) + 0x40);
                        *(int64_t*)((char*)(x28) + 0x48) = 0;
                        *(int64_t*)((char*)(x28) + 0x50) = 0;
                        *(int64_t*)((char*)(x28) + 0x40) = 0;
                        *(__int128*)((char*)(local_50) + 0xc) = *(__int128*)((char*)(x28) + 0x6c);
                        *(__int128*)(local_50) = *(__int128*)((char*)(x28) + 0x60);
                        local_e8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x80));
                        local_f0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x28) + 0x88))));
                        x27 = (int64_t)(x28);
                        do {
                            *(int32_t*)(x27) = ((int32_t)(*(int32_t*)(x23)));
                            *(__int128*)((char*)(x27) + 0x1c) = *(__int128*)((char*)(x23) + 0x1c);
                            *(__int128*)((char*)(x27) + 0x10) = *(__int128*)((char*)(x23) + 0x10);
                            *(int64_t*)((char*)(x27) + 0x30) = *(int64_t*)((char*)(x23) + 0x30);
                            sub_14d91c8((x27 + 56), (x23 + 56));
                            int64_t prev_x23_36 = x23;
                            x23 = (int64_t)((x27 + 0x40));
                            x24 = (int64_t)((prev_x23_36 + 56));
                            x26 = (int64_t)(prev_x23_36);
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                                *(uint16_t*)(x23) = 0;
                            } else {
                                *(uint8_t*)(*(int64_t*)((char*)(x27) + 0x50)) = 0;
                                *(int64_t*)((char*)(x27) + 0x48) = 0;
                            }
                            sub_5c4644(x23, 0);
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x26 + 64)) + 0x10);
                            *(__int128*)(x23) = *(__int128*)((x26 + 64));
                            *(int64_t*)((char*)((x26 + 64)) + 0x8) = 0;
                            *(int64_t*)((char*)((x26 + 64)) + 0x10) = 0;
                            *(int64_t*)((x26 + 64)) = 0;
                            *(__int128*)((char*)(x27) + 0x6c) = *(__int128*)((char*)(x26) + 0x6c);
                            *(__int128*)((char*)(x27) + 0x60) = *(__int128*)((char*)(x26) + 0x60);
                            *(int64_t*)((char*)(x27) + 0x80) = *(int64_t*)((char*)(x26) + 0x80);
                            *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x26) + 0x88)));
                            x25 = (int64_t)((x26 + 64));
                            if (x26 == arg1) goto loc_65bb98;
                            if (x26 != *(int64_t*)(x21)) {
                                x23 = (int64_t)(x26);
                            } else {
                                int64_t prev_x21_42 = x21;
                                x21 = (int64_t)((x21 - 0x8));
                                x23 = (int64_t)((*(int64_t*)((prev_x21_42 - 0x8)) + 4032));
                            }
                            nzcv = arm64_fcmp_nzcv(*(float*)(&local_68), *(float*)((x23 - 0x90))); // 0x65bb7c
                            x23 = (int64_t)((x23 - 0x90));
                            x27 = (int64_t)(x26);
                            s0 = (float)(*(float*)(&local_68));
                        } while (s0 < *(float*)(x23));
                        x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
                        x21 = (int64_t)(x26);
                        goto loc_65bba0;
                    }
                    x21 = (int64_t)(x24);
                    loc_65bca8:
                    x28 = (int64_t)((x22 + 144));
                    if ((x28 - *(int64_t*)(x21)) == 4032) {
                        x24 = (int64_t)((x21 + 0x8));
                        x28 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    }
                    x11 = 1;
                    int64_t prev_x22_58 = x22;
                    x22 = (int64_t)(x28);
                    x23 = (int64_t)(prev_x22_58);
                } while (x23 != arg3);
                goto loc_65bf8c;
            }
        }
        loc_65bf88:
        x11 = 1;
        goto loc_65bf8c;
        loc_65b44c:
        if (*(int64_t*)(x9) == arg3) {
            x19 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4032));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x90), *(float*)(arg1)); // 0x65b468
        if (*(float*)((char*)(x19) - 0x90) < *(float*)(arg1)) {
            local_68 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x10);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_68) + 56), (arg1 + 56));
            *(__int128*)(&local_a8) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_d4) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_c8) = *(__int128*)((char*)(arg1) + 0x60);
            local_e8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_f0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x90)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(x19) - 0x74);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(x19) - 0x80);
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(x19) - 0x60);
            sub_14d91c8((arg1 + 56), (x19 - 88));
            x21 = (int64_t)(((char*)(&local_68) + 56));
            x23 = (int64_t)((x19 - 88));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_68);
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
                *(int64_t*)((char*)(arg1) + 0x48) = 0;
            }
            sub_5c4644(x24, 0);
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x19 - 80)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((x19 - 80));
            *(int64_t*)((char*)((x19 - 80)) + 0x8) = 0;
            *(int64_t*)((char*)((x19 - 80)) + 0x10) = 0;
            *(int64_t*)((x19 - 80)) = 0;
            *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x19) - 0x24);
            *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(x19) - 0x30);
            *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(x19) - 0x10);
            *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x19) - 0x8)));
            *(int32_t*)((char*)(x19) - 0x90) = ((int32_t)(local_68));
            *(__int128*)((char*)((x19 - 128)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
            *(__int128*)((x19 - 128)) = *(__int128*)((x25 + 16));
            *(int64_t*)((char*)(x19) - 0x60) = local_98;
            sub_14d91c8(x23, x21);
            x22 = (int64_t)((x19 - 80));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) - 0x40)) = 0;
                *(int64_t*)((char*)(x19) - 0x48) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((x25 + 64));
            *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
            *(int64_t*)((x25 + 64)) = 0;
            *(__int128*)((char*)((x19 - 48)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
            *(__int128*)((x19 - 48)) = *(__int128*)((x25 + 96));
            *(int64_t*)((char*)(x19) - 0x10) = local_e8;
            *(uint8_t*)((char*)(x19) - 0x8) = ((int32_t)(local_f0));
            RtWeakPtr_Reset_0x14d9154(x21);
        }
        goto loc_65bf88;
        loc_65b538:
        bool cond_8 = (x10 < -143);
        x10 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
        if (!cond_8) {
            auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x10 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x2 = (int64_t)((x0 + (((uint64_t)(v9_1) >> 1) << 3)));
            int64_t prev_x10_9 = x10;
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v9_1) >> 1) << 3))));
            x11 = (int64_t)(((prev_x10_9 + 1) - (((uint64_t)(v9_1) >> 1) * 28)));
        } else {
            auto v17_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v17_2 = (v17_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v17_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v17_4 = (v17_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x2 = (int64_t)((x0 + (v17_2 << 3)));
            int64_t prev_x10_17 = x10;
            x10 = (int64_t)(*(int64_t*)((x0 + (v17_2 << 3))));
            x11 = (int64_t)((27 - ((26 - prev_x10_17) - (v17_4 * 28))));
        }
        x3 = (int64_t)((x10 + (x11 * 144)));
        if (*(int64_t*)(x9) == arg3) {
            int64_t prev_x9_19 = x9;
            x9 = (int64_t)((x9 - 0x8));
            x19 = (int64_t)((*(int64_t*)((prev_x9_19 - 0x8)) + 4032));
        }
        sub_6594cc(x0, arg1, x2, x3, x9, (x19 - 144), x8);
        goto loc_65bf88;
        loc_65b600:
        x11 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
        if (x10 >= -143) {
            auto v14_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v14_2 = (*(int64_t*)((x0 + (((uint64_t)(v14_1) >> 1) << 3))) + (((x11 + 1) - (((uint64_t)(v14_1) >> 1) * 28)) * 144));
        } else {
            auto v25_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v25_2 = (v25_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v25_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v25_4 = (v25_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x12 = 0xb6db6db6db6db6db;
            x13 = 0x4924924924924925;
            if (x10 < -287) goto loc_65bd78;
        }
        auto v26_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        auto v26_2 = (*(int64_t*)((x0 + (((uint64_t)(v26_1) >> 1) << 3))) + (((x11 + 2) - (((uint64_t)(v26_1) >> 1) * 28)) * 144));
        do {
            auto v27_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 3)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v27_1) >> 1) << 3))));
            x11 = (int64_t)(((x11 + 3) - (((uint64_t)(v27_1) >> 1) * 28)));
            loc_65b944: // loop header
            if (*(int64_t*)(x9) == arg3) {
                int64_t prev_x9_29 = x9;
                x9 = (int64_t)((x9 - 0x8));
                x19 = (int64_t)((*(int64_t*)((prev_x9_29 - 0x8)) + 4032));
            }
            local_0 = (int64_t)(x9);
            sub_65a5b0(x0, arg1);
            goto loc_65bf88;
            loc_65b65c:
            x11 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
            if (x10 >= -143) {
                auto v16_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                auto v16_2 = (*(int64_t*)((x0 + (((uint64_t)(v16_1) >> 1) << 3))) + (((x11 + 1) - (((uint64_t)(v16_1) >> 1) * 28)) * 144));
                x2 = (int64_t)((x0 + (((uint64_t)(v16_1) >> 1) << 3)));
                x3 = (int64_t)(v16_2);
            } else {
                auto v60_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                auto v60_2 = (v60_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                auto v60_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                auto v60_4 = (v60_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                x2 = (int64_t)((x0 + (v60_2 << 3)));
                x3 = (int64_t)((*(int64_t*)((x0 + (v60_2 << 3))) + ((27 - ((26 - x11) - (v60_4 * 28))) * 144)));
                x12 = 0x4924924924924925;
                x13 = 0xb6db6db6db6db6db;
                if (x10 < -287) goto loc_65be1c;
            }
            auto v61_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x4 = (int64_t)((x0 + (((uint64_t)(v61_1) >> 1) << 3)));
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v61_1) >> 1) << 3))));
            x11 = (int64_t)(((x11 + 2) - (((uint64_t)(v61_1) >> 1) * 28)));
            loc_65be54:
            x5 = (int64_t)((x10 + (x11 * 144)));
            if (*(int64_t*)(x9) == arg3) {
                int64_t prev_x9_66 = x9;
                x9 = (int64_t)((x9 - 0x8));
                x19 = (int64_t)((*(int64_t*)((prev_x9_66 - 0x8)) + 4032));
            }
            local_0 = (int64_t)(x8);
            sub_659f1c(x0, arg1, x2, x3, x4, x5, x9);
            goto loc_65bf88;
            loc_65bb98:
            x8 = (int64_t)(local_68);
            x21 = (int64_t)(arg1);
            loc_65bba0:
            *(int32_t*)(x26) = ((int32_t)x8);
            *(__int128*)((char*)((x26 + 16)) + 0xc) = *(__int128*)((char*)(local_60) + 0xc);
            *(__int128*)((x26 + 16)) = *(__int128*)(local_60);
            *(int64_t*)((char*)(x26) + 0x30) = local_98;
            sub_14d91c8(x24, x27);
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                *(uint16_t*)(x25) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                *(int64_t*)((char*)(x21) + 0x48) = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(local_58) + 0x10);
            *(__int128*)(x25) = *(__int128*)(local_58);
            *(int64_t*)((char*)(local_58) + 0x8) = 0;
            *(int64_t*)((char*)(local_58) + 0x10) = 0;
            *(int64_t*)(local_58) = 0;
            *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(local_50) + 0xc);
            *(__int128*)((x26 + 96)) = *(__int128*)(local_50);
            *(int64_t*)((char*)(x26) + 0x80) = local_e8;
            *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(local_f0));
            x25 = (int64_t)((((int32_t)(local_3c)) + 1));
            if (((int32_t)(x25)) == 8) {
                x22 = (int64_t)((x28 + 144));
                if ((x22 - *(int64_t*)(x24)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x24 + 0x8)));
                    x24 = (int64_t)((x24 + 0x8));
                }
                x23 = 0;
                x28 = (int64_t)((x22 == arg3));
                goto loc_65bc90;
            }
            x23 = 1;
            x28 = (int64_t)(local_24);
            loc_65bc90:
            RtWeakPtr_Reset_0x14d9154(x27);
            local_24 = (int64_t)(((int32_t)x28));
            x11 = (int64_t)(((int32_t)x28));
            x21 = (int64_t)(x24);
            if (((int32_t)x23) == 0) goto loc_65bf8c;
            goto loc_65bca8;
            loc_65bd78:
            auto v62_1 = (((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 63));
            auto v62_2 = (((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 63));
        } while (x10 >= -431);
        auto v63_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v63_2 = (v63_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v63_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v63_4 = (v63_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x10 = (int64_t)(*(int64_t*)((x0 + (v63_2 << 3))));
        x11 = (int64_t)((27 - ((24 - x11) - (v63_4 * 28))));
        goto loc_65b944;
        loc_65be1c:
        auto v64_1 = (((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 63));
        auto v64_2 = (((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 63));
        x4 = (int64_t)((x0 + (v64_1 << 3)));
        x10 = (int64_t)(*(int64_t*)((x0 + (v64_1 << 3))));
        x11 = (int64_t)((27 - ((25 - x11) - (v64_2 * 28))));
        goto loc_65be54;
        // 0x65b390..0x65c01c: 803 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 85 basic blocks (4 unwind)
    }

    // helper @ 0x65c01c (324 bytes, 81 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_65c08c;
            }
        }
        x20 = 0;
        loc_65c08c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_65c11c;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_65c11c;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_65c11c:
        return x0;
        // 0x65c01c..0x65c160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x65c160 (316 bytes, 79 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_3 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_1) >> 1) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x20) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            auto v1_4 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_2) >> 1) << 3)) + (((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)) - (((uint64_t)(v1_2) >> 1) * 28)) * 144));
            x10 = (int64_t)(((uint64_t)(v1_1) >> 1));
            x20 = (int64_t)((arg0 + 0x28));
            x21 = (int64_t)(v1_4);
            x22 = (int64_t)(v1_3);
            if (x21 == x22) goto loc_65c230;
            x23 = (int64_t)((x8 + (x10 << 3)));
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) + 0x50));
                }
                auto call_5_1 = RtWeakPtr_Reset_0x14d9154((x22 + 56));
                x0 = (int64_t)(call_5_1);
                x22 = (int64_t)((x22 + 144));
                if ((x22 - *(int64_t*)(x23)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
            } while (x21 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_65c230;
        }
        x20 = (int64_t)((arg0 + 40));
        loc_65c230:
        *(int64_t*)(x20) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_11_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 2) {
            if (x9 != 1) {
                loc_65c288:
                return x0;
            }
            x8 = 14;
            goto loc_65c284;
        }
        x8 = 28;
        loc_65c284:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_65c288;
        // 0x65c160..0x65c29c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x65c29c (500 bytes, 125 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 28) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20)));
        if (v0_1 == x9) {
            sub_65c490(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28)));
        }
        auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x9) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        auto v2_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v2_1) >> 1) << 3)) + ((x9 - (((uint64_t)(v2_1) >> 1) * 28)) * 144));
        *(int32_t*)(v2_2) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((char*)(v2_2) + 0x8) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(v2_2) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
        *(int64_t*)((char*)(v2_2) + 0x8) = &vtable_Sexy_Delegate1_float;
        *(__int128*)((char*)(v2_2) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(v2_2) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        auto call_2_3 = sub_14d90fc((v2_2 + 56), (arg1 + 56));
        *(int64_t*)((v2_2 + 0x40)) = 0;
        *(int64_t*)((char*)((v2_2 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((v2_2 + 0x40)) + 0x10) = 0;
        x0 = (int64_t)(call_2_3);
        int64_t prev_x8_2 = x8;
        x8 = (int64_t)((arg1 + 0x40));
        x21 = (int64_t)((v2_2 + 0x40));
        x25 = (int64_t)(&vtable_Sexy_DelegateBase);
        x26 = (int64_t)(*(int64_t*)((char*)(prev_x8_2) + (((uint64_t)(v2_1) >> 1) << 3)));
        x27 = (int64_t)((x9 - (((uint64_t)(v2_1) >> 1) * 28)));
        x28 = (int64_t)(&vtable_Sexy_Delegate1_float);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_65c474;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_65c400;
                goto loc_65c410;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x48) = x22;
            *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x50) = call_8_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_8_1);
            x25 = (int64_t)(&vtable_Sexy_DelegateBase);
            loc_65c400:
            auto call_9_1 = memcpy@plt(x21, x24, x22);
            x0 = (int64_t)(call_9_1);
            loc_65c410:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x58) = (x25 + 16);
        *(__int128*)((char*)((x26 + (x27 * 144))) + 0x6c) = *(__int128*)((char*)(arg1) + 0x6c);
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x58) = (x28 + 16);
        *(__int128*)((char*)((x26 + (x27 * 144))) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
        *(uint8_t*)((char*)((x26 + (x27 * 144))) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88)));
        *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
        return *(__int128*)((char*)(arg1) + 0x60);
        loc_65c474:
        throw_length_error_0x5ac64c(x21);
        // 0x65c29c..0x65c490: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x65c490 (1328 bytes, 332 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 28));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_65c818;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_65c608;
            loc_65c4f4: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_65c6d4;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_65c6d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0xfc0;
            if (x9 != x8) goto loc_65c5f0;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_65cbc4(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_65c818;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_65c4f4;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_65c7b4;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_65c930;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_65c7b8;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_65c8d4;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_65c630;
        }
        x0 = 0;
        loc_65c630:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        operator_new@plt(0xfc0);
        sub_65cddc(&local_10, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x8) {
            do {
                sub_65cfe0(&local_10, (x20 - 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_65c828:
        return x0;
        loc_65c5f0:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_65c9c0(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_65c828;
        loc_65c608:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_65c8f0;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_65c6e8;
        }
        x0 = 0;
        loc_65c6e8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_65c794;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_65c7a4;
            }
            loc_65c794: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_65c794;
            loc_65c7a4: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_65c800;
        }
        loc_65c7fc:
        x24 = (int64_t)(x9);
        loc_65c800:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_65c818:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_65c828;
        loc_65c6d4:
        x8 = (int64_t)(x21);
        loc_65c6d8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_65c818;
        loc_65c7b4:
        x0 = 0;
        loc_65c7b8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_65c854;
            x12 = (int64_t)(x9);
            goto loc_65c8bc;
        }
        goto loc_65c7fc;
        loc_65c854:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_65c8bc;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_65c7a4;
        loc_65c8bc: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_65c8bc;
        goto loc_65c7a4;
        loc_65c8d4:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_65c908: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_65c8f0:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_65c908;
        loc_65c930:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_65c908;
        // 0x65c490..0x65c9c0: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x65c9c0 (516 bytes, 129 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_65ca5c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_65ca60;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_65cb70;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_65ca70;
            }
            x0 = 0;
            loc_65ca70:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_65cab4;
                x11 = (int64_t)(x9);
                goto loc_65cb18;
            }
            x23 = (int64_t)(x9);
            loc_65cb30:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_65cb48:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_65ca5c:
        x8 = (int64_t)(x22);
        loc_65ca60:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_65cb48;
        loc_65cab4:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_65cb18;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_65cb18: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cb18;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_65cb30;
        loc_65cb70:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65c9c0..0x65cbc4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x65cbc4 (536 bytes, 134 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_65cc70;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_65cc74;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_65cd88;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_65cc80;
            }
            x0 = 0;
            loc_65cc80:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_65ccc8;
                x10 = (int64_t)(x22);
                goto loc_65cd2c;
            }
            x9 = (int64_t)(x22);
            loc_65cd44:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_65cd5c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_65cc70:
        x22 = (int64_t)(x8);
        loc_65cc74:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_65cd5c;
        loc_65ccc8:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_65cd2c;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_65cd2c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cd2c;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_65cd44;
        loc_65cd88:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cbc4..0x65cddc: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x65cddc (516 bytes, 129 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_65ce78;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_65ce7c;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_65cf8c;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_65ce8c;
            }
            x0 = 0;
            loc_65ce8c:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_65ced0;
                x11 = (int64_t)(x9);
                goto loc_65cf34;
            }
            x23 = (int64_t)(x9);
            loc_65cf4c:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_65cf64:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_65ce78:
        x8 = (int64_t)(x22);
        loc_65ce7c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_65cf64;
        loc_65ced0:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_65cf34;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_65cf34: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cf34;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_65cf4c;
        loc_65cf8c:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cddc..0x65cfe0: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x65cfe0 (536 bytes, 134 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_65d08c;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_65d090;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_65d1a4;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_65d09c;
            }
            x0 = 0;
            loc_65d09c:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_65d0e4;
                x10 = (int64_t)(x22);
                goto loc_65d148;
            }
            x9 = (int64_t)(x22);
            loc_65d160:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_65d178:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_65d08c:
        x22 = (int64_t)(x8);
        loc_65d090:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_65d178;
        loc_65d0e4:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_65d148;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_65d148: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65d148;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_65d160;
        loc_65d1a4:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cfe0..0x65d1f8: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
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

    // helper @ 0x6dec28 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dec28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dec28..0x6dec2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6dec2c (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dec2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dec2c..0x6dec30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71a84c (32 bytes, 8 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(double*)((char*)(arg0) + 0x30) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        return;
        // 0x71a84c..0x71a86c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71aae8 (300 bytes, 75 instructions, role=helper_d5, classCallers=10)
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

    // helper @ 0x71ac14 (20 bytes, 5 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ac14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x44) = farg0;
        *(float*)((char*)(arg0) + 0x48) = farg1;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        *(uint8_t*)((char*)(arg0) + 0x41) = 1;
        return;
        // 0x71ac14..0x71ac28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x880aa0 (324 bytes, 81 instructions, role=helper_d3, classCallers=2535)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_880aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_880bc0;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_880b4c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_880b4c:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_880b58: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_880bc0:
        x23 = 0;
        goto loc_880b58;
        // 0x880aa0..0x880be4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8d3750 (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d3750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) == 4);
        // 0x8d3750..0x8d3760: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e93d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto CannonMinigameModule_getRtClass_0x8e93d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573110));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573110) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CannonMinigameModule", call_1_2, &CannonMinigameModule_construct_0x8e94a4);
            TargetListEntry_registerClass_0x8e94e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573110));
        }
        return x0;
        // 0x8e93d4..0x8e943c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e94a4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto CannonMinigameModule_construct_0x8e94a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_8ea88c();
        return call_0_1;
        // 0x8e94a4..0x8e94e4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8e94e4 (420 bytes, 105 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto TargetListEntry_registerClass_0x8e94e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TargetListEntry";
                x0->vfunc_5(sp, &TargetListEntry_buildSymbols_0x8e9690, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                x0->vfunc_5(sp, &LaneData_buildSymbols_0x8e989c, 80, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "CannonMinigameModule";
                auto vcall_10_1 = x0->vfunc_5(sp, &CannonMinigameModule_buildSymbols_0x8e99ec, 320, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x8e94e4..0x8e9688: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8e9690 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto TargetListEntry_buildSymbols_0x8e9690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 12;
        local_0 = 0;
        local_0 = 38;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_30, 8, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8e9690..0x8e989c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x8e989c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto LaneData_buildSymbols_0x8e989c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "TargetList";
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("std::vector<TargetListEntry>") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<TargetListEntry>");
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        auto call_0_2 = sub_8f07c8(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &sso_20, 48, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x8e989c..0x8e99ec: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8e99ec (3744 bytes, 936 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto CannonMinigameModule_buildSymbols_0x8e99ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573110));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x110) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CannonMinigameModule", call_1_2, &CannonMinigameModule_construct_0x8e94a4);
            TargetListEntry_registerClass_0x8e94e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x110));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x110));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x110) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("CannonMinigameModule", call_3_2, &CannonMinigameModule_construct_0x8e94a4);
            TargetListEntry_registerClass_0x8e94e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x110));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        local_71 = 0x65746174735f6d;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 24, vcall_6_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_71 = 0x73656e616c5f6d;
        local_50 = 0;
        local_58 = 0;
        local_50 = 42;
        local_70 = 14;
        local_80 = 0;
        std::string sso_50 = "std::vector<LaneData>";
        auto call_8_1 = sub_8f0d44(arg0, &sso_50);
        arg0->vfunc_13(arg1, &local_70, 32, call_8_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_12_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("m_zombiesKilledSinceLastUpdate") + 0xe);
        *(__int128*)(call_12_1) = *(__int128*)("m_zombiesKilledSinceLastUpdate");
        local_60 = 0;
        auto call_12_2 = operator_new@plt(48);
        local_60 = (int64_t)(call_12_2);
        *(uint8_t*)((char*)(call_12_2) + 0x20) = 62;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_12_2) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_12_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_12_2) + 0x21) = 0;
        auto call_12_3 = sub_63fcbc(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 56, call_12_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 14;
        local_71 = 0x65726f63735f6d;
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 80, vcall_16_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "m_zombiesSpawned";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 84, vcall_18_1);
        sso_70 = "m_zombiesKilled";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 88, vcall_20_1);
        local_38 = 0;
        local_40 = 0;
        local_38 = 38;
        local_50 = 28;
        local_60 = 0;
        local_48 = 0;
        local_49 = 0x3e7463;
        sso_50 = "m_scoreDisplay";
        std::string sso_38 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_20) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_38, /* sret_x8= */ &local_70);
        auto call_22_2 = sub_161b22c(arg0, &local_70);
        auto vcall_22_3 = arg0->vfunc_10(3, call_22_2, 0);
        x21 = (int64_t)(vcall_22_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_50, 96, x21);
        sso_50 = "m_minScoreDisplay";
        local_38 = 0;
        local_40 = 0;
        local_38 = 38;
        local_48 = 0;
        local_49 = 0x3e7463;
        *(__int128*)(&local_39) = *(__int128*)(&local_20);
        sub_161b388(&local_38, /* sret_x8= */ &local_70);
        auto call_28_2 = sub_161b22c(arg0, &local_70);
        auto vcall_28_3 = arg0->vfunc_10(3, call_28_2, 0);
        x21 = (int64_t)(vcall_28_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_50, 104, x21);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        sso_70 = "m_lastScoreChangeTime";
        auto vcall_34_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 112, vcall_34_1);
        sso_70 = "m_scoreBounceScale";
        auto vcall_36_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 116, vcall_36_1);
        sso_70 = "m_displayedScore";
        auto vcall_38_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 120, vcall_38_1);
        sso_70 = "m_outroStartTime";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 124, vcall_40_1);
        sso_70 = "m_outroEndTime";
        auto vcall_42_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 128, vcall_42_1);
        auto call_44_1 = operator_new@plt(32);
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        local_50 = 16;
        local_80 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x18) = 0;
        local_60 = 0;
        *(int64_t*)((char*)(call_44_1) + 0x10) = *(int64_t*)((char*)("m_rewardCoinSpewTimeline") + 0x10);
        *(__int128*)(call_44_1) = *(__int128*)("m_rewardCoinSpewTimeline");
        auto call_44_2 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 136, call_44_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "m_outroScoreValue";
        local_70 = 34;
        sso_50 = "TimeLineTrack_Int";
        auto call_48_1 = sub_161b22c(arg0, &sso_50);
        arg0->vfunc_13(arg1, &local_70, 200, call_48_1);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "m_outroScorePosition";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_52_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_52_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("TimeLineTrack_SexyVector3") + 0x9);
        *(__int128*)((char*)(call_52_1) + 0x9) = *(__int128*)((char*)("TimeLineTrack_SexyVector3") + 0x9);
        *(__int128*)(&local_0) = *(__int128*)("TimeLineTrack_SexyVector3");
        *(__int128*)(call_52_1) = *(__int128*)("TimeLineTrack_SexyVector3");
        *(uint8_t*)((char*)(call_52_1) + 0x19) = 0;
        auto call_52_2 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 232, call_52_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_56_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_56_1);
        *(uint8_t*)((char*)(call_56_1) + 0x17) = 0;
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_56_1) + 0xf) = *(int64_t*)((char*)("m_outroMinScorePosition") + 0xf);
        *(__int128*)(call_56_1) = *(__int128*)("m_outroMinScorePosition");
        local_60 = 0;
        auto call_56_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_56_2);
        *(uint8_t*)((char*)(call_56_2) + 0x19) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_56_2) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_56_2) = *(__int128*)(&local_0);
        auto call_56_3 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 272, call_56_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "m_playerLost";
        auto vcall_60_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_70, 312, vcall_60_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2573148), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_8ea528: // loop header
            sso_70 = "spewGoldCoin";
            auto vcall_63_1 = arg0->vfunc_7(2, 0);
            auto vcall_63_2 = arg0->vfunc_7(8, 4);
            auto call_63_3 = sub_161be6c(arg0, 6, arg1, vcall_63_1, 1, vcall_63_2);
            arg0->vfunc_15(arg1, &sso_70, g_data_0x2573118, call_63_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2573180), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_8ea724;
            loc_8ea5ec: // loop header
            sso_70 = "spewSilverCoin";
            auto vcall_66_1 = arg0->vfunc_7(2, 0);
            auto vcall_66_2 = arg0->vfunc_7(8, 4);
            auto call_66_3 = sub_161be6c(arg0, 6, arg1, vcall_66_1, 1, vcall_66_2);
            auto vcall_66_4 = arg0->vfunc_15(arg1, &sso_70, g_data_0x2573150, call_66_3, 0);
            x0 = (int64_t)(vcall_66_4);
            return x0;
        }
        auto call_70_1 = __cxa_guard_acquire@plt(g_data_0x2573148);
        if (((int32_t)(call_70_1)) == 0) goto loc_8ea528;
        *(int32_t*)((char*)(g_data_0x2573118) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2573118) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2573118) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x8eece0);
        *(int64_t*)(g_data_0x2573118) = &vtable_Sexy_Delegate1_float;
        *(int64_t*)((char*)(g_data_0x2573118) + 0x28) = g_data_0x8f1060;
        __cxa_guard_release@plt(g_data_0x2573148);
        goto loc_8ea528;
        loc_8ea724:
        auto call_72_1 = __cxa_guard_acquire@plt(g_data_0x2573180);
        if (((int32_t)(call_72_1)) == 0) goto loc_8ea5ec;
        *(int32_t*)((char*)(g_data_0x2573150) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2573150) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2573150) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x8eea6c);
        *(int64_t*)(g_data_0x2573150) = &vtable_Sexy_Delegate1_float;
        *(int64_t*)((char*)(g_data_0x2573150) + 0x28) = g_data_0x8f1060;
        __cxa_guard_release@plt(g_data_0x2573180);
        goto loc_8ea5ec;
        // 0x8e99ec..0x8ea88c: 936 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 116 basic blocks (22 unwind)
    }

    // helper @ 0x8ea88c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ea88c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_CannonMinigameModule;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(uint8_t*)((char*)(arg0) + 0xc0) = 0;
        *(__int128*)((char*)(arg0) + 0xa0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xb0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x90) = 0.0;
        *(__int128*)((arg0 + 296)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe0) = 0.0;
        *(int32_t*)((char*)(arg0) + 0xf0) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(__int128*)((char*)(arg0) + 0xf8) = 0.0;
        *(__int128*)((arg0 + 264)) = 0.0;
        return call_0_4;
        // 0x8ea88c..0x8ea9dc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0x8ea9dc (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ea9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_8eaa90;
            do {
                x23 = (int64_t)((x22 - 80));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x24 != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 16));
                            x20 = (int64_t)((x20 - 16));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                        goto loc_8eaa40;
                    }
                    x0 = (int64_t)(x24);
                    loc_8eaa40:
                    *(int64_t*)((char*)(x22) - 0x18) = x24;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)(x23));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x48) = x0;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8eaa94;
        }
        return x0;
        loc_8eaa90:
        x0 = (int64_t)(x21);
        loc_8eaa94:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x8ea9dc..0x8eaaac: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8eab34 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8eab34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)((this + 0x20)) + 0x8) - *(int64_t*)((this + 0x20)))) >> 4) * 0xcccccccccccccccd);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 0x20));
        x20 = (int64_t)(call_0_1);
        if (v0_2 != ((int64_t)((*(int64_t*)((char*)(g_data_0x25730f0) + 0x8) - *(int64_t*)(g_data_0x25730f0))) >> 4)) {
            auto call_1_1 = sub_8eacdc(this);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
        if (x9 != x8) {
            x21 = 0;
            x22 = 0;
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                x0 = (int64_t)((this->vtable + x21));
                x10 = (int64_t)((x8 + x22));
                if (x10 != x0) {
                    auto call_5_1 = sub_8f1544(x0, *(int64_t*)(x10), *(int64_t*)((char*)(x10) + 0x8));
                    x0 = (int64_t)(call_5_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
                }
                x21 = (int64_t)((x21 + 80));
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x24)) > (uint64_t)(x23));
        }
        return x0;
        // 0x8eab34..0x8eac08: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x8eac74 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eac74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x20)) {
            x20 = 0;
            x21 = 0;
            x22 = 0xcccccccccccccccd;
            do {
                auto call_2_1 = sub_8ef114((x8 + x20));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x20 = (int64_t)((x20 + 80));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 4) * x22)) > (uint64_t)(x21));
        }
        return x0;
        // 0x8eac74..0x8eacdc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x8eacdc (236 bytes, 59 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eacdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xcccccccccccccccd));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0xcccccccccccccccd)) < (uint64_t)(x1)) {
            return sub_8f1254(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x22 = (int64_t)((x8 + (x1 * 80)));
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x21 - 80));
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                                x20 = (int64_t)((x20 - 16));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                            goto loc_8ead7c;
                        }
                        x0 = (int64_t)(x24);
                        loc_8ead7c:
                        *(int64_t*)((char*)(x21) - 0x18) = x24;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)(x23));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x48) = x0;
                        auto call_13_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_13_1);
                    }
                    x21 = (int64_t)(x23);
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
        }
        return x0;
        // 0x8eacdc..0x8eadc8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8eb294 (1236 bytes, 309 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eb294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x23 = 0x2593760;
        if (x0 != 0) {
            sub_5bfbbc(x0, 0);
        }
        auto call_2_1 = sub_5f5ebc(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(call_2_1) + 0xb9))) == 0) {
            auto call_3_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2573188));
            auto call_3_2 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x257318c), *(float*)(&g_data_0x257318c));
            *(float*)(&local_18) = call_3_1;
            *(float*)(&local_1c) = call_3_2;
            auto call_3_3 = Effect_FloatingText_getRtClass_0x9b66e8();
            auto call_3_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_3_3);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_3_4 + 8));
            sub_14d90fc(&local_20, &local_10);
            sub_14d91c8((arg0 + 96), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)(call_3_11);
            x24 = 0x25a4618;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            sub_ac46c4(x21, &local_18, 900000);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x21->vfunc_13(g_data_0x2573060);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_9b7718(x20, 3);
            auto call_15_3 = sub_6d0e88(*(int64_t*)(x24), *(float*)(&g_data_0x2573190));
            auto call_15_4 = sub_6d0e88(*(int64_t*)(x24), *(float*)(&g_data_0x2573194), *(float*)(&g_data_0x2573194));
            *(float*)(&local_10) = call_15_3;
            *(float*)(&local_14) = call_15_4;
            auto call_15_5 = Effect_FloatingText_getRtClass_0x9b66e8();
            auto call_15_6 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_15_5);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_15_6 + 8));
            sub_14d90fc(&local_20, &local_8);
            sub_14d91c8((arg0 + 104), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)(call_15_13);
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
            sub_ac46c4(x20, &local_10, 900000);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x20->vfunc_13(g_data_0x2573070);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_9b7718(x19, 5);
        }
        auto call_28_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
        x0 = (int64_t)(call_28_1);
        x19 = (int64_t)(call_28_1);
        if (x0 != 0) {
            auto call_29_1 = PirateStage_getRtClass_0x11db640();
            auto vcall_29_2 = x19->vfunc_4(call_29_1);
            x0 = (int64_t)(vcall_29_2);
            if (((x0) & 1) != 0) {
                auto call_30_1 = sub_11ddc00(x19, 1);
                x0 = (int64_t)(call_30_1);
            }
        }
        return x0;
        // 0x8eb294..0x8eb768: 309 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 52 basic blocks (14 unwind)
    }

    // helper @ 0x8eb768 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eb768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) != 1) {
            *(int32_t*)((char*)(x0) + 0x18) = 1;
        }
        auto call_2_1 = sub_5f5ebc();
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        x19 = (int64_t)(call_2_1);
        x24 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x9a8)) + 0xdc))) >= 1) {
            x20 = 0;
            x21 = 0x2513080;
            x23 = (int64_t)((&local_8 | 1));
            x25 = 1;
            x27 = 26;
            x28 = (int64_t)("coconutcannon");
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa0));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0xa8) - x9)) >> 2)) > (uint64_t)(x20)) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + (x20 << 2)))) < 1) goto loc_8eb8b8;
                }
                local_20 = (int64_t)(((int32_t)x25));
                x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                }
                auto call_8_1 = sub_9b9d04(x0, &local_20);
                if (((call_8_1) & 1) == 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                    if (x0 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd20));
                    }
                    local_8 = 0;
                    local_18 = 0;
                    local_8 = (int64_t)(((int32_t)x27));
                    *(int64_t*)((char*)(x23) + 0x5) = *(int64_t*)((char*)(x28) + 0x5);
                    *(int64_t*)(x23) = *(int64_t*)(x28);
                    auto call_11_1 = sub_9bb46c(x0, 1, ((int32_t)x20), &local_8, x21);
                    x22 = (int64_t)(call_11_1);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    sub_eb5de8(*(int64_t*)((char*)(x22) + 0x80), 1);
                }
                x8 = (int64_t)(*(int64_t*)(x24));
                loc_8eb8b8:
                x20 = (int64_t)((x20 + 1));
            } while (x20 < *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x9a8)) + 0xdc));
        }
        std::string sso_8 = "UIPowerupHolder";
        auto call_16_1 = sub_5beb44(&sso_8);
        auto call_16_2 = sub_5bfbbc(call_16_1, 0);
        x0 = (int64_t)(call_16_2);
        return x0;
        // 0x8eb768..0x8eb97c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x8eb97c (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eb97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) != 3) {
            if (((int32_t)x8) == 2) goto loc_8eba50;
            if (((int32_t)x8) != 1) {
                loc_8eba40:
                return x0;
            }
            sub_8ebfb4(arg0);
            return sub_8ec850(arg0);
        }
        auto call_4_1 = sub_aa4748(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            auto call_5_1 = sub_ce4d8c();
            auto call_5_2 = OutroModule_getRtClass_0x105f848();
            auto call_5_3 = sub_a84a1c(*(int64_t*)((char*)(call_5_1) + 0x3e0), call_5_2);
            x0 = (int64_t)(call_5_3);
            x20 = (int64_t)(call_5_3);
            if (x0 != 0) {
                auto call_6_1 = ZombiesAteYourBrainsOutro_getRtClass_0x6567d8();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                x0 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x20 : 0));
            }
            auto call_7_1 = sub_6578c0(x0, 1);
            x0 = (int64_t)(call_7_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 4) {
            *(int32_t*)((char*)(arg0) + 0x18) = 4;
        }
        goto loc_8eba40;
        loc_8eba50:
        return sub_8ece5c(arg0);
        // 0x8eb97c..0x8eba64: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x8eba64 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eba64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8eba64..0x8eba68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8eba68 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) == 4);
        // 0x8eba68..0x8eba78: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8eba78 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eba78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) + 1)));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x48))) {
                sub_14d90ec(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x40) + 8);
            } else {
                sub_6a1bd8((arg0 + 56), &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_2);
        }
        return x0;
        // 0x8eba78..0x8ebb84: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x8ebb84 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ebb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x9 != x8) {
                x11 = 80;
                x12 = 0xcccccccccccccccd;
                x24 = 0;
                do {
                    x23 = (int64_t)((((x8 + (x24 * x11)) + 0x30) + 0x8));
                    x25 = (int64_t)(*(int64_t*)(((x8 + (x24 * x11)) + 0x30)));
                    x27 = (int64_t)(((x8 + (x24 * x11)) + 0x30));
                    if (*(int64_t*)(x23) != x25) goto loc_8ebbf4;
                    loc_8ebca4:
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)((((int64_t)((x9 - x8)) >> 4) * x12)) > (uint64_t)(x24));
            }
        }
        loc_8ebd28:
        return x0;
        loc_8ebbf4: // loop header
        x26 = 0;
        x28 = 0;
        loc_8ebbfc: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x28));
        x0 = (int64_t)(call_8_1);
        if (x21 != x19) {
            x25 = (int64_t)(*(int64_t*)(x27));
            x26 = (int64_t)((x26 + 1));
            x28 = (int64_t)((x28 + 16));
            if ((uint64_t)(((int64_t)((*(int64_t*)(x23) - x25)) >> 4)) > (uint64_t)(x26)) goto loc_8ebbfc;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            x11 = 80;
            x12 = 0xcccccccccccccccd;
            goto loc_8ebca4;
        }
        x19 = (int64_t)((*(int64_t*)(x27) + x28));
        x20 = (int64_t)(((*(int64_t*)(x27) + x28) + 16));
        x24 = (int64_t)(*(int64_t*)(x23));
        if ((x19 + 16) != x24) {
            do {
                auto call_15_1 = sub_14d91c8(x19, (x19 + 16));
                *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x18)));
                bool cond_15 = ((x19 + 32) != x24);
                x0 = (int64_t)(call_15_1);
                int64_t prev_x19_15 = x19;
                x19 = (int64_t)((x19 + 16));
                x21 = (int64_t)((prev_x19_15 + 16));
            } while (cond_15);
            x19 = (int64_t)(x21);
            x20 = (int64_t)(*(int64_t*)(x23));
            if (x20 == x19) goto loc_8ebd24;
        }
        do {
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154((x20 - 16));
            x0 = (int64_t)(call_17_1);
            x20 = (int64_t)((x20 - 16));
        } while (x19 != x20);
        loc_8ebd24:
        *(int64_t*)(x23) = x19;
        goto loc_8ebd28;
        // 0x8ebb84..0x8ebd74: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x8ebd74 (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ebd74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) == 1) {
                auto call_2_1 = sub_5f5ebc(arg0);
                x20 = (int64_t)(call_2_1);
                if (arg1 != 0) {
                    auto call_3_1 = ZombiePirateSeagull_getRtClass_0xbcfb58();
                    auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        *(uint8_t*)((char*)(arg1) + 0x448) = 1;
                    }
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
                sub_14d90fc(&local_10, &local_8);
                sub_14d91c8(&local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10, ((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), 76.0f);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto v5_8 = (*(int64_t*)((char*)(arg0) + 0x20) + (((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))) * 80));
                x8 = (int64_t)(((v5_8 + 0x38) - 0x8));
                x21 = (int64_t)(*(int64_t*)((v5_8 + 0x38)));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x24 = (int64_t)((v5_8 + 0x38));
                x25 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))));
                if (x21 == *(int64_t*)(x8)) {
                    s0 = (float)((-*(float*)((char*)(x20) + 0x84)));
                } else {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) - 0x8), 0.0f); // 0x8ebeac
                    s0 = (float)(((*(float*)((char*)(x21) - 0x8) < 0.0f) ? (*(float*)((char*)(x21) - 0x8) - *(float*)((char*)(x20) + 0x84)) : (*(float*)((char*)(x20) + 0x84) * -3.0f))); // 0x8ebeb0
                }
                *(float*)(&local_20) = s0;
                if (*(int64_t*)((char*)((x23 + (x25 * 80))) + 0x40) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, &local_18);
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
                    *(int64_t*)(x24) = (*(int64_t*)(x24) + 16);
                } else {
                    sub_8f1cb0(x8, &local_18);
                }
                *(int32_t*)((char*)(arg0) + 0x54) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))) + 1)));
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        // 0x8ebd74..0x8ebf9c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x8ebfb4 (2204 bytes, 551 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ebfb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_78 = 0;
        sub_8ed328(arg0);
        x22 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(arg0) + 0x40) != *(int64_t*)((char*)(arg0) + 0x38)) {
            auto call_1_1 = sub_5f5ebc(arg0);
            x28 = (int64_t)(call_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(x28) + 0xb9))) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0xc0));
                x10 = (int64_t)((*(int64_t*)((char*)(x28) + 0xc8) - *(int64_t*)((char*)(x28) + 0xc0)));
                x20 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38))) >> 3));
                if ((*(int64_t*)((char*)(x28) + 0xc8) - x8) == 0) {
                    x21 = -1;
                } else {
                    x9 = 0;
                    x10 = (int64_t)((((int64_t)(x10) >> 3) * 0x8e38e38e38e38e39));
                    x11 = 72;
                    x12 = (int64_t)(x8);
                    x21 = -1;
                    do {
                        x13 = (int64_t)(*(int32_t*)(x12));
                        if (((int32_t)(x13)) <= ((int32_t)x20)) {
                            if (((int32_t)x21) != -1) {
                                if (((int32_t)x13) <= ((int32_t)(*(int32_t*)((char*)(x8) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x11))))))) goto loc_8ec088;
                            }
                            x21 = (int64_t)(((int32_t)x9));
                        }
                        loc_8ec088:
                        x9 = (int64_t)((x9 + 1));
                        x12 = (int64_t)((x12 + 72));
                    } while ((uint64_t)(x10) > (uint64_t)(x9));
                }
                sub_153bc90(&local_78, 1);
                if ((((int32_t)x21) & (1ULL << 31)) == 0) {
                    float fv11_1 = *(float*)((char*)((*(int64_t*)((char*)(x28) + 0xc0) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(72)))) + 0x4);
                    s8 = (float)(fv11_1);
                } else {
                    s8 = (float)(1.0f);
                }
                s0 = (float)(simd_scvtf(*(float*)((char*)(x28) + 0xd8))); // 0x8ec0d4
                auto v13_1 = (*(int32_t*)((char*)(arg0) + 0x50) + ((int64_t)(int32_t)(((int32_t)((((int32_t)(((int32_t)((s8 * s0))))) * ((int32_t)x20)))))));
                local_2c = (int64_t)(((int32_t)(((int32_t)((s8 * s0))))));
                *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(v13_1));
                auto vcall_13_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6dec2c, (s8 * s0));
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)((((int32_t)(((int32_t)((s8 * s0))))) * ((int32_t)x20)));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_13_2) + 0x8));
                x23 = (int64_t)(*(int64_t*)(0x2513070));
                x24 = (int64_t)(v13_1);
                x25 = (int64_t)(*(int64_t*)(vcall_13_2));
                if (x25 != x22) {
                    do {
                        x25->vfunc_5(x24, d8);
                        x25 = (int64_t)((x25 + 48));
                    } while (x22 != x25);
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                }
                *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x23);
                }
                nzcv = arm64_fcmp_nzcv((((float)((int32_t)x20)) / 2500.0f), 0.0f); // 0x8ec174
                s0 = (float)((((float)((int32_t)x20)) / 2500.0f));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x8ec180
                    if (s0 >= 1.0f) goto loc_8ec1b0;
                    auto call_20_1 = sub_7ca638(1);
                    s0 = (float)(((call_20_1 * 0.54999995f) + *(float*)((char*)(x20) + 0xcb0)));
                    goto loc_8ec1b4;
                }
                s0 = (float)(*(float*)((char*)(x20) + 0xcb0));
                loc_8ec1b4:
                *(float*)((char*)(arg0) + 0x74) = s0;
                x23 = (int64_t)TimeMgr::GetInstance();
                *(int32_t*)((char*)(arg0) + 0x70) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime)));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                s0 = (float)(0.0f);
                s10 = (float)(0.0f);
                s11 = (float)(0.0f);
                if (*(int64_t*)((char*)(arg0) + 0x40) != x25) goto loc_8ec4f0;
                if ((((int32_t)x21) & (1ULL << 31)) == 0) {
                    loc_8ec218: // loop header
                    auto call_27_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s10 * (1.0f / s0)), (1.0f / s0));
                    auto call_27_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s11 * (1.0f / s0)));
                    *(float*)(&local_68) = call_27_1;
                    *(float*)(&local_6c) = call_27_2;
                    auto call_27_3 = Effect_FloatingText_getRtClass_0x9b66e8();
                    auto call_27_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_27_3);
                    auto call_27_5 = sub_ac46c4(call_27_4, &local_68, 900000);
                    sub_8ed770(call_27_5, local_10, /* sret_x8= */ &local_50);
                    sub_9b76d0(call_27_4, &local_50);
                    x20 = 0x25a4618;
                    x22 = (int64_t)(call_27_4);
                    x24 = 0x2593760;
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    sub_9b7718(x22, 3);
                    auto v29_2 = (*(int64_t*)((char*)(x28) + 0xc0) + ((((int32_t)(x21)) + (((int64_t)(int32_t)(((int32_t)x21))) << 3)) << 3));
                    x22->vfunc_13((v29_2 + 8));
                    sub_9b7724(x22, 1.5f);
                    sub_9b7774(x22, 1.5f);
                    x22->vfunc_14(1.25f);
                    *(float*)(&local_38) = 2.5f;
                    *(float*)(&local_3c) = 2.5f;
                    sub_9b7880(x22, &local_38);
                    sub_ac4cb8(x22, 0);
                    auto call_29_9 = Effect_FloatingText_getRtClass_0x9b66e8();
                    auto call_29_10 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_29_9);
                    auto call_29_11 = sub_6d0e88(*(int64_t*)(x20), 50.0f);
                    *(float*)(&local_50) = (0.0f + *(float*)(&local_68));
                    *(float*)(&local_54) = (call_29_11 + *(float*)(&local_6c));
                    auto call_29_12 = sub_ac46c4(call_29_10, &local_50, 900000, simd_pack_f32x2((0.0f + *(float*)(&local_68)), (call_29_11 + *(float*)(&local_6c))), *(double*)(&local_68), simd_pack_f32x2(0.0f, call_29_11));
                    auto v29_13 = (*(int64_t*)((char*)(x28) + 0xc0) + ((((int32_t)(x21)) + (((int64_t)(int32_t)(((int32_t)x21))) << 3)) << 3));
                    sub_8ed8ac(call_29_12, v29_13, /* sret_x8= */ &local_50);
                    sub_9b76d0(call_29_10, &local_50);
                    int64_t prev_x21_29 = x21;
                    x21 = (int64_t)(call_29_10);
                    x23 = (int64_t)(((int32_t)(prev_x21_29)));
                    if (((local_50) & 1) != 0) {
                        operator_delete@plt(local_60);
                    }
                    sub_9b7718(x21, 5);
                    x21->vfunc_13(((*(int64_t*)((char*)(x28) + 0xc0) + (x23 * 72)) + 8));
                    sub_9b7724(x21, 2.0f);
                    sub_9b7774(x21, 1.75f);
                    x21->vfunc_14(1.1f);
                    *(float*)(&local_30) = 2.75f;
                    *(float*)(&local_34) = 2.75f;
                    sub_9b7880(x21, &local_30);
                    sub_ac4cb8(x21, 0);
                }
                loc_8ec434: // loop header
            }
        }
        auto call_33_1 = sub_ce4d8c();
        auto call_33_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_33_3 = sub_a84a1c(*(int64_t*)((char*)(call_33_1) + 0x3e0), call_33_2);
        x0 = (int64_t)(call_33_3);
        if (x0 != 0) {
            auto call_34_1 = sub_8d3750((x0 + 24));
            x20 = (int64_t)(((int32_t)(call_34_1)));
        } else {
            x20 = 1;
        }
        auto call_36_1 = sub_aa1398(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_36_1);
        if ((((int32_t)x20) & 1) != 0) {
            if (((int32_t)x0) == 0) {
                auto call_38_1 = sub_8ed9a0(arg0);
                x0 = (int64_t)(call_38_1);
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 != x21) {
            do {
                auto call_40_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_40_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x40) = x21;
        return x0;
        loc_8ec1b0:
        s0 = (float)(1.75f);
        goto loc_8ec1b4;
        loc_8ec4f0:
        x21 = 0xd20d20d20d20d21;
        x23 = 0;
        x28 = 0;
        s8 = (float)(0.8f);
        s9 = (float)(0.0f);
        s10 = (float)(0.0f);
        s11 = (float)(0.0f);
        s12 = (float)(100.0f);
        s13 = (float)(2.3283064e-10f);
        s14 = (float)(0.4f);
        do {
            x24 = (int64_t)RtWeakPtr_Resolve((x25 + x28));
            local_68 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            *(float*)(&local_70) = (*(float*)((char*)(x24) + 0x20) + s12);
            auto call_48_2 = Effect_FloatingText_getRtClass_0x9b66e8();
            auto call_48_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_48_2);
            sub_ac46dc(call_48_3, &local_68, -1);
            sub_14d5764("%d", local_2c, /* sret_x8= */ &local_50);
            sub_9b7634(call_48_3, &local_50);
            x25 = (int64_t)(call_48_3);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sub_9b7718(x25, 4);
            x25->vfunc_13(&local_78);
            auto call_50_3 = sub_14ceebc();
            auto v50_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_50_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
            auto v50_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_50_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
            auto v50_6 = *(int64_t*)((char*)(call_50_3) + (((*(int64_t*)((char*)(call_50_3) + 0x1380) + 1) - (((uint64_t)(v50_4) >> 1) * 624)) << 3));
            auto v50_7 = *(int64_t*)((char*)(call_50_3) + (((*(int64_t*)((char*)(call_50_3) + 0x1380) + 397) - (((uint64_t)(v50_5) >> 1) * 624)) << 3));
            auto v50_8 = ((v50_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_50_3) + (*(int64_t*)((char*)(call_50_3) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_50_3) + (*(int64_t*)((char*)(call_50_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v50_6)) & 1)))) & 0x9908b0df) ^ v50_7) ^ ((uint64_t)(v50_8) >> 1));
            *(int64_t*)((char*)(call_50_3) + 0x1380) = ((*(int64_t*)((char*)(call_50_3) + 0x1380) + 1) - (((uint64_t)(v50_4) >> 1) * 624));
            auto v50_9 = (((uint64_t)(*(int64_t*)((char*)(call_50_3) + (*(int64_t*)((char*)(call_50_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v50_10 = (0x9d2c5680 & ((v50_9 ^ *(int64_t*)((char*)(call_50_3) + (*(int64_t*)((char*)(call_50_3) + 0x1380) << 3))) << 7));
            auto v50_11 = (0xefc60000 & ((v50_10 ^ (v50_9 ^ *(int64_t*)((char*)(call_50_3) + (*(int64_t*)((char*)(call_50_3) + 0x1380) << 3)))) << 15));
            auto v50_12 = (v50_11 ^ (v50_10 ^ (v50_9 ^ *(int64_t*)((char*)(call_50_3) + (*(int64_t*)((char*)(call_50_3) + 0x1380) << 3)))));
            sub_9b7724(x25, ((((((float)((uint64_t)((v50_12 ^ ((uint64_t)(v50_12) >> 18))))) * s13) * s14) + s9) + 1.0f), 1.0f);
            auto call_50_14 = sub_14ceebc();
            auto v50_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_50_14) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
            auto v50_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_50_14) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
            auto v50_17 = *(int64_t*)((char*)(call_50_14) + (((*(int64_t*)((char*)(call_50_14) + 0x1380) + 1) - (((uint64_t)(v50_15) >> 1) * 624)) << 3));
            auto v50_18 = *(int64_t*)((char*)(call_50_14) + (((*(int64_t*)((char*)(call_50_14) + 0x1380) + 397) - (((uint64_t)(v50_16) >> 1) * 624)) << 3));
            auto v50_19 = (*(int64_t*)((char*)(call_50_14) + (*(int64_t*)((char*)(call_50_14) + 0x1380) << 3)) & 0xffffffff80000000);
            auto v50_20 = ((((-((int32_t)((((int32_t)(v50_17)) & 1)))) & 0x9908b0df) ^ v50_18) ^ ((uint64_t)(((v50_17 & 0x7ffffffe) | v50_19)) >> 1));
            *(int64_t*)((char*)(call_50_14) + (*(int64_t*)((char*)(call_50_14) + 0x1380) << 3)) = v50_20;
            *(int64_t*)((char*)(call_50_14) + 0x1380) = ((*(int64_t*)((char*)(call_50_14) + 0x1380) + 1) - (((uint64_t)(v50_15) >> 1) * 624));
            local_40 = 0;
            auto v50_21 = (((uint64_t)(*(int64_t*)((char*)(call_50_14) + (*(int64_t*)((char*)(call_50_14) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v50_22 = (0x9d2c5680 & ((v50_21 ^ *(int64_t*)((char*)(call_50_14) + (*(int64_t*)((char*)(call_50_14) + 0x1380) << 3))) << 7));
            auto v50_23 = (v50_22 ^ (v50_21 ^ *(int64_t*)((char*)(call_50_14) + (*(int64_t*)((char*)(call_50_14) + 0x1380) << 3))));
            auto v50_24 = (((0xefc60000 & (v50_23 << 15)) ^ v50_23) ^ ((uint64_t)(((0xefc60000 & (v50_23 << 15)) ^ v50_23)) >> 18));
            *(float*)(&local_50) = ((((((float)((uint64_t)(v50_24))) * s13) * 4.0f) + s9) + -2.0f);
            sub_9b7784(x25, &local_50, &local_40, ((((((float)((uint64_t)(v50_24))) * s13) * 4.0f) + s9) + -2.0f), -2.0f);
            sub_9b7774(x25, d8);
            sub_ac4cb8(x25, 0);
            x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38))) >> 3));
            x22 = 0x9d2c5680;
            x23 = (int64_t)((x23 + 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x28 = (int64_t)((x28 + 8));
            s10 = (float)((s10 + *(float*)((char*)(x24) + 0x18)));
            s11 = (float)((s11 + *(float*)((char*)(x24) + 0x1c)));
        } while ((uint64_t)(x8) > (uint64_t)(x23));
        s0 = (float)(((float)((uint64_t)(x8))));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) goto loc_8ec218;
        goto loc_8ec434;
        // 0x8ebfb4..0x8ec850: 551 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 31 stack-frame save/restore/adjust; 59 basic blocks (1 unwind)
    }

    // helper @ 0x8ec850 (1548 bytes, 387 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ec850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0xe4));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x78));
            x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x78)))));
            if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(x22))) != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                if ((nzcv & 8u) == 0u) {
                    if (x21 == 0) {
                        auto call_4_1 = operator_new@plt(104);
                        memset@plt(call_4_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_4_1;
                        *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                        x21 = (int64_t)(call_4_1);
                    }
                    x8 = (int64_t)(((int32_t)((*(float*)((char*)(x21) + 0x28) * 2000.0f))));
                    x9 = (int64_t)((((int32_t)x24) < ((int32_t)(((int32_t)((*(float*)((char*)(x21) + 0x28) * 2000.0f)))))));
                    goto loc_8ec94c;
                }
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_7_1);
                }
                x8 = (int64_t)((-((int32_t)(((int32_t)((*(float*)((char*)(x21) + 0x28) * 8000.0f)))))));
                x9 = (int64_t)((((int32_t)x24) > ((int32_t)((-((int32_t)(((int32_t)((*(float*)((char*)(x21) + 0x28) * 8000.0f))))))))));
                loc_8ec94c:
                *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)((((int32_t)(((((int32_t)x9) != 0) ? ((int32_t)x24) : ((int32_t)x8)))) + ((int32_t)x22))));
            }
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            sub_5b5b84(&local_50, "[", 14);
            sub_14d2960(*(int32_t*)((char*)(arg0) + 0x78), /* sret_x8= */ &local_18);
            sub_14a4c04(&local_50, "{", &local_18, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(int32_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5b5f6c(&local_50, 0);
            local_30 = 0;
            local_38 = 0;
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            local_40 = 0;
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x22 = (int64_t)(call_15_1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            sub_9b76d0(x22, &local_50);
            x22 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x22))->m_curTime - *(float*)((char*)(arg0) + 0x70)), 0.3f); // 0x8ecaa8
            s8 = (float)(*(float*)((char*)(arg0) + 0x70));
            s9 = (float)(0.3f);
            if ((((TimeMgr*)(x22))->m_curTime - s8) < s9) {
                if (x22 == 0) {
                    auto call_23_1 = operator_new@plt(104);
                    memset@plt(call_23_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_23_1;
                    *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                    x22 = (int64_t)(call_23_1);
                }
                nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x22))->m_curTime - s8) / s9), 0.0f); // 0x8ecaf0
                s0 = (float)(((((TimeMgr*)(x22))->m_curTime - s8) / s9));
                if (s0 <= 0.0f) goto loc_8ecb2c;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x8ecafc
                s1 = (float)(1.0f);
                if (s0 >= s1) goto loc_8ecb30;
                auto call_26_1 = sub_7ca638(3);
                s1 = (float)((*(float*)((char*)(arg0) + 0x74) + (call_26_1 * (1.0f - *(float*)((char*)(arg0) + 0x74)))));
                goto loc_8ecb30;
            }
            s8 = (float)(1.5f);
            loc_8ecb38:
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x21->vfunc_14(d8);
            if (((int32_t)x20) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) < ((int32_t)x20)) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    sub_5b5b84(&local_30, "[", 17);
                    sub_14d2960(((int32_t)x20), /* sret_x8= */ sp);
                    sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
                    if (((local_30) & 1) != 0) goto loc_8ecc7c;
                    local_30 = 0;
                    goto loc_8ecc88;
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_42_2 = sub_9b7634(x19, &local_30);
            x0 = (int64_t)(call_42_2);
            loc_8ecd20:
            if (((local_30) & 1) != 0) {
                auto call_52_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_52_1);
            }
            if (((local_50) & 1) != 0) {
                auto call_54_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_54_1);
            }
        }
        return x0;
        loc_8ecb2c:
        s1 = (float)(*(float*)((char*)(arg0) + 0x74));
        loc_8ecb30:
        s8 = (float)((s1 * 1.5f));
        goto loc_8ecb38;
        loc_8ecc7c:
        *(int32_t*)(local_40) = 0;
        local_38 = 0;
        loc_8ecc88:
        sub_5b5f6c(&local_30, 0);
        local_18 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
        auto call_50_2 = sub_9b76d0(x19, &local_30);
        x0 = (int64_t)(call_50_2);
        goto loc_8ecd20;
        // 0x8ec850..0x8ece5c: 387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 89 basic blocks (16 unwind)
    }

    // helper @ 0x8ece5c (1228 bytes, 307 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ece5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_5f5ebc(arg0, ((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x7c));
        x0 = (int64_t)(call_2_1);
        int64_t prev_x20_2 = x20;
        x20 = (int64_t)(call_2_1);
        s8 = (float)((*(float*)((char*)(prev_x20_2) + 0x24) - *(float*)((char*)(arg0) + 0x7c)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) == 0) goto loc_8ed104;
            loc_8eceec: // loop header
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            if (x20 == 0) goto loc_8ed298;
            loc_8ecef4: // loop header
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x80)); // 0x8ecefc
            if (((TimeMgr*)(x20))->m_curTime <= *(float*)((char*)(arg0) + 0x80)) goto loc_8ed17c;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) == 0) goto loc_8ed168;
            auto call_7_1 = sub_8eef30(arg0);
            x0 = (int64_t)(call_7_1);
            goto loc_8ed17c;
        }
        auto call_8_1 = sub_8eeb84((arg0 + 232), d8);
        x22 = (int64_t)(call_8_2);
        d9 = (double)(d2);
        d10 = (double)(call_8_1);
        d11 = (double)(d1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(float*)(&local_0) = s10;
        *(float*)(&local_4) = s11;
        sub_ac46c4(x22, sp, 900000);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x21->vfunc_14((s9 * 1.5f));
        auto call_16_3 = sub_8eeb84((arg0 + 272), d8);
        x22 = (int64_t)(call_16_4);
        d9 = (double)(d2);
        d10 = (double)(call_16_3);
        d11 = (double)(d1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
        *(float*)(&local_0) = s10;
        *(float*)(&local_4) = s11;
        sub_ac46c4(x22, sp, 900000);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto vcall_24_2 = x21->vfunc_14(d9);
        x0 = (int64_t)(vcall_24_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) != 0) goto loc_8eceec;
        loc_8ed104:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xb9))) == 0) {
            auto call_26_1 = sub_8eedf4((arg0 + 200), d8);
            x21 = (int64_t)(((int32_t)(call_26_1)));
            x22 = (int64_t)(call_26_2);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            sub_14d5764("%d", ((int32_t)x21), /* sret_x8= */ sp);
            sub_9b7634(x22, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((int32_t)x21) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_ac4638(x20, 0);
            }
        }
        x20 = (int64_t)((arg0 + 136));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_44_1 = sub_656ee0(x20, ((TimeMgr*)(x21))->m_deltaTime);
        x0 = (int64_t)(call_44_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x20 != 0) goto loc_8ecef4;
        loc_8ed298:
        auto call_45_1 = operator_new@plt(104);
        auto call_45_2 = memset@plt(call_45_1, 0, 104);
        *(int64_t*)(&g_data_0x256a010) = call_45_1;
        *(int64_t*)(call_45_1) = &vtable_TimeMgr;
        x0 = (int64_t)(call_45_2);
        x20 = (int64_t)(call_45_1);
        goto loc_8ecef4;
        loc_8ed168:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 4) {
            *(int32_t*)((char*)(arg0) + 0x18) = 4;
        }
        loc_8ed17c:
        return x0;
        // 0x8ece5c..0x8ed328: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // helper @ 0x8ed328 (1096 bytes, 274 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ed328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        local_30 = 0;
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(call_0_1);
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(__tp_idr_el0());
        if (x11 == x10) {
            loc_8ed37c: // loop header
            return x0;
        }
        local_10 = (int64_t)(&vtable_TimeMgr);
        x12 = 80;
        x13 = 0xcccccccccccccccd;
        x21 = 0;
        s8 = (float)(0.001f);
        s9 = (float)(1.0f);
        do {
            x8 = (int64_t)(*(int64_t*)(((x10 + (x21 * x12)) + 0x30)));
            x9 = (int64_t)(*(int64_t*)((((x10 + (x21 * x12)) + 0x30) + 0x8)));
            x25 = (int64_t)((((x10 + (x21 * x12)) + 0x30) + 0x8));
            x28 = (int64_t)(((x10 + (x21 * x12)) + 0x30));
            if (x9 != x8) {
                x22 = 0;
                x24 = (int64_t)(((x10 + (x21 * x12)) + 72));
                x26 = 0;
                loc_8ed418: // loop header
                if (x22 != 0) {
                    nzcv = arm64_fcmp_nzcv((*(float*)((char*)((x8 + x26)) - 0x8) - *(float*)((char*)((x8 + x26)) + 0x8)), *(float*)((char*)(x20) + 0x84)); // 0x8ed430
                    if ((*(float*)((char*)((x8 + x26)) - 0x8) - *(float*)((char*)((x8 + x26)) + 0x8)) < *(float*)((char*)(x20) + 0x84)) {
                        sub_8ef3d4(x19, ((int32_t)x21), ((int32_t)x22), 0.0f);
                        goto loc_8ed698;
                    }
                }
                nzcv = arm64_fcmp_nzcv(fabsf(*(float*)(x24)), s8); // 0x8ed458
                s0 = (float)(*(float*)(x24));
                if (fabsf(s0) < s8) {
                    loc_8ed460: // loop header
                    s10 = (float)(*(float*)((char*)(x20) + 0x7c));
                } else {
                    nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)((x8 + x26)) + 0x8)) / s0), 0.0f); // 0x8ed478
                    s0 = (float)(((s0 - *(float*)((char*)((x8 + x26)) + 0x8)) / s0));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, s9); // 0x8ed480
                        if (s0 >= s9) goto loc_8ed460;
                        auto call_13_1 = sub_7ca638(4);
                        float fv13_2 = (*(float*)((char*)(x20) + 0x80) + (call_13_1 * (*(float*)((char*)(x20) + 0x7c) - *(float*)((char*)(x20) + 0x80))));
                        x8 = (int64_t)(*(int64_t*)(x28));
                        x9 = (int64_t)(*(int64_t*)(x25));
                        s10 = (float)(fv13_2);
                        goto loc_8ed4b0;
                    }
                    s10 = (float)(*(float*)((char*)(x20) + 0x80));
                }
                loc_8ed4b0:
                if (x22 == (((int64_t)((x9 - x8)) >> 4) - 1)) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if (x23 == 0) {
                        auto call_17_1 = operator_new@plt(104);
                        memset@plt(call_17_1, 0, 104);
                        *(int64_t*)((char*)(x27) + 0x10) = call_17_1;
                        *(int64_t*)(call_17_1) = local_10;
                        x23 = (int64_t)(call_17_1);
                    }
                    auto call_18_1 = sub_8ef3d4(x19, ((int32_t)x21), ((int32_t)x22), (s10 * *(float*)((char*)(x23) + 0x28)));
                    x0 = (int64_t)(call_18_1);
                    goto loc_8ed580;
                }
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)((x8 + x26)) + 0x8) - *(float*)((char*)((x8 + x26)) + 0x18)), *(float*)((char*)(x20) + 0x84)); // 0x8ed524
                if ((*(float*)((char*)((x8 + x26)) + 0x8) - *(float*)((char*)((x8 + x26)) + 0x18)) > *(float*)((char*)(x20) + 0x84)) {
                    if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) goto loc_8ed698;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if (x23 == 0) {
                        auto call_22_1 = operator_new@plt(104);
                        memset@plt(call_22_1, 0, 104);
                        *(int64_t*)((char*)(x27) + 0x10) = call_22_1;
                        *(int64_t*)(call_22_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_22_1);
                    }
                    auto call_23_1 = sub_8ef3d4(x19, ((int32_t)x21), ((int32_t)x22), (s10 * *(float*)((char*)(x23) + 0x28)));
                    x0 = (int64_t)(call_23_1);
                    loc_8ed580: // loop header
                    if ((((int32_t)x0) & 1) == 0) goto loc_8ed698;
                    auto call_25_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_1, (*(int64_t*)(x28) + x26), /* sret_x8= */ &local_40);
                    auto call_25_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    int64_t prev_x19_25 = x19;
                    x19 = (int64_t)(x24);
                    int64_t prev_x20_25 = x20;
                    x20 = (int64_t)(x25);
                    x21 = (int64_t)(prev_x20_25);
                    x23 = (int64_t)(call_25_1);
                    x24 = (int64_t)(x27);
                    x25 = (int64_t)(prev_x19_25);
                    if (((call_25_3) & 1) == 0) {
                        auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                        auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_26_1)));
                        x0 = (int64_t)(call_26_2);
                        if (x0 != 0) {
                            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                            x23 = (int64_t)(call_27_1);
                            goto loc_8ed5f0;
                        }
                    }
                    x23 = 0;
                    loc_8ed5f0:
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    x8 = (int64_t)(local_30);
                    if ((uint64_t)(x8) >= (uint64_t)(local_38)) goto loc_8ed674;
                    *(int64_t*)(x8) = x23;
                    local_30 = (int64_t)((local_30 + 8));
                    goto loc_8ed680;
                }
                x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                s10 = (float)(*(float*)((char*)(x20) + 0x7c));
                if (x23 == 0) {
                    auto call_32_1 = operator_new@plt(104);
                    memset@plt(call_32_1, 0, 104);
                    *(int64_t*)((char*)(x27) + 0x10) = call_32_1;
                    *(int64_t*)(call_32_1) = &vtable_TimeMgr;
                    x23 = (int64_t)(call_32_1);
                }
                auto call_33_1 = sub_8ef3d4(x19, ((int32_t)x21), ((int32_t)x22), (s10 * *(float*)((char*)(x23) + 0x28)));
                x0 = (int64_t)(call_33_1);
                goto loc_8ed580;
            }
            loc_8ed6c8:
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)((((int64_t)((x11 - x10)) >> 4) * x13)) > (uint64_t)(x21));
        x0 = (int64_t)(local_28);
        if (local_30 != x0) {
            x19 = 0;
            do {
                sub_8aeb28(*(int64_t*)((char*)(x0) + (x19 << 3)));
                x0 = (int64_t)(local_28);
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(((int64_t)((local_30 - x0)) >> 3)) > (uint64_t)(x19));
        }
        if (x0 == 0) goto loc_8ed37c;
        local_30 = (int64_t)(x0);
        auto call_43_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_43_1);
        goto loc_8ed37c;
        loc_8ed674:
        sub_8f1edc(&local_28, &local_20);
        loc_8ed680:
        int64_t prev_x19_35 = x19;
        x19 = (int64_t)(x25);
        int64_t prev_x20_35 = x20;
        x20 = (int64_t)(x21);
        int64_t prev_x24_35 = x24;
        x24 = (int64_t)(prev_x19_35);
        x25 = (int64_t)(prev_x20_35);
        x27 = (int64_t)(prev_x24_35);
        loc_8ed698:
        x8 = (int64_t)(*(int64_t*)(x28));
        x9 = (int64_t)(*(int64_t*)(x25));
        x22 = (int64_t)((x22 + 1));
        x26 = (int64_t)((x26 + 16));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 4)) > (uint64_t)(x22)) goto loc_8ed418;
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        x11 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        x12 = 80;
        x13 = 0xcccccccccccccccd;
        goto loc_8ed6c8;
        // 0x8ed328..0x8ed770: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 24 stack-frame save/restore/adjust; 54 basic blocks (4 unwind)
    }

    // helper @ 0x8ed770 (316 bytes, 79 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ed770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_5b5b84(sret_x8, "[", 14);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_3_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_3_1);
        if (((local_8) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x8ed770..0x8ed8ac: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x8ed8ac (244 bytes, 61 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ed8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x38) - *(int64_t*)((char*)(arg1) + 0x30)));
        if (x9 != 0) {
            local_18 = 0;
            auto call_1_1 = sub_14ceebc();
            auto call_1_2 = sub_5ccfd0(&local_18, call_1_1, &local_18);
            sub_14cfa34((*(int64_t*)((char*)(arg1) + 0x30) + (call_1_2 * 24)), /* sret_x8= */ sp);
            auto call_1_4 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_4);
            if (((local_0) & 1) == 0) goto loc_8ed95c;
            auto call_2_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_2_1);
            goto loc_8ed95c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_3_1 = sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        x0 = (int64_t)(call_3_1);
        loc_8ed95c:
        return x0;
        // 0x8ed8ac..0x8ed9a0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8ed9a0 (3152 bytes, 788 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ed9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_74 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x18))) != 2) {
            *(int32_t*)((char*)(arg0) + 0x18) = 2;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x54) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        *(int32_t*)((char*)((arg0 + 0xd0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((arg0 + 0xd0)) - 0x80)));
        *(float*)((char*)((arg0 + 0xd0)) - 0x50) = (((((((TimeMgr*)(x21))->m_curTime + 1.5f) + 1.5f) + 2.5f) + 0.5f) + 2.0f);
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = *(int64_t*)((arg0 + 0xd0));
        sub_8f170c((arg0 + 0xd0), 1, (((((((TimeMgr*)(x21))->m_curTime + 1.5f) + 1.5f) + 2.5f) + 0.5f) + 2.0f), 2.0f);
        *(int32_t*)((char*)(*(int64_t*)((char*)((arg0 + 0xd0)) + 0x8)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((arg0 + 0xd0)) - 0x80)));
        *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + 0xd0)) + 0x8)) - 0x8) = 0x240400000;
        x8 = (int64_t)(*(int64_t*)((arg0 + 0xd0)));
        x20 = (int64_t)((arg0 + 0xd0));
        s10 = (float)(2.5f);
        s11 = (float)(1.5f);
        s12 = (float)(0.5f);
        if ((*(int64_t*)((char*)(x20) + 0x8) - x8) == -12) {
            *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            x9 = (int64_t)(x8);
        } else {
            sub_8f170c(x20, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        }
        *(int64_t*)((char*)((x8 + (x9 - x8))) - 0xc) = 0x40b0000000000000;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 1;
        auto call_7_1 = sub_5f5ebc(arg0);
        x20 = (int64_t)(call_7_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xb9))) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x21 == 0) {
                auto call_9_1 = operator_new@plt(104);
                memset@plt(call_9_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_9_1;
                *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_9_1);
            }
            *(float*)((char*)(arg0) + 0x80) = (((TimeMgr*)(x21))->m_curTime + s11);
            auto call_10_1 = sub_ce4d8c();
            auto call_10_2 = LevelScoringSubsystem_getRtClass_0x6dec30();
            auto call_10_3 = sub_aab864(call_10_1, call_10_2);
            x0 = (int64_t)(call_10_3);
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x18)) >= (uint64_t)(*(int32_t*)((char*)(x20) + 0xe4))) goto loc_8edc64;
            *(uint8_t*)((char*)(arg0) + 0x138) = 1;
            goto loc_8ee448;
        }
        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6dec28);
        sub_8f1884(*(int64_t*)(0x2513070), 0x6dec28, vcall_12_1, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))), g_data_0x1c7dc30, 1.0f);
        auto call_12_3 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2573188));
        auto call_12_4 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x257318c), *(float*)(&g_data_0x257318c));
        *(float*)((char*)((arg0 + 0xf8)) - 0x10) = call_12_3;
        *(float*)((char*)((arg0 + 0xf8)) - 0xc) = call_12_4;
        *(int32_t*)((char*)((arg0 + 0xf8)) - 0x8) = 0x3f800000;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) = *(int64_t*)((arg0 + 0xf8));
        sub_8f19f8((arg0 + 0xf8), 1);
        *(float*)((char*)(*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8)) - 0x14) = call_12_3;
        *(float*)((char*)(*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8)) - 0x10) = call_12_4;
        *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8)) - 0xc) = 0x3fc000003f800000;
        *(int32_t*)((char*)(*(int64_t*)((char*)((arg0 + 0xf8)) + 0x8)) - 0x4) = 4;
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0x8edc38
        auto call_12_6 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(&g_data_0x2573198), s1);
        x8 = (int64_t)(*(int64_t*)((arg0 + 0xf8)));
        x21 = (int64_t)((arg0 + 0xf8));
        x22 = 0x25a4618;
        x23 = 0x2593760;
        d8 = (double)(call_12_6);
        s9 = (float)((s1 * s12));
        if ((*(int64_t*)((char*)(x21) + 0x8) - x8) == -20) {
            *(int64_t*)((char*)(arg0) + 0x100) = x8;
            x9 = (int64_t)(x8);
        } else {
            sub_8f19f8(x21, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        }
        *(float*)((char*)((x9 + (x8 - x9))) - 0x14) = s9;
        *(float*)((char*)((x9 + (x8 - x9))) - 0x10) = s8;
        *(int64_t*)((char*)((x9 + (x8 - x9))) - 0xc) = 0x4040000040000000;
        *(int32_t*)((char*)((x9 + (x8 - x9))) - 0x4) = 1;
        if ((x8 - x9) == -20) {
            *(int64_t*)((char*)(arg0) + 0x100) = x9;
            x8 = (int64_t)(x9);
        } else {
            sub_8f19f8(x21, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        }
        *(float*)((char*)((x8 + (x9 - x8))) - 0x14) = s9;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x10) = s8;
        *(int64_t*)((char*)((x8 + (x9 - x8))) - 0xc) = 0x40b0000040000000;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 4;
        if ((x9 - x8) == -20) {
            *(int64_t*)((char*)(arg0) + 0x100) = x8;
            x9 = (int64_t)(x8);
        } else {
            sub_8f19f8(x21, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        }
        *(float*)((char*)((x8 + (x9 - x8))) - 0x14) = s9;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x10) = s8;
        *(int64_t*)((char*)((x8 + (x9 - x8))) - 0xc) = 0x40c0000000000000;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 4;
        x21 = 4;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) < ((int32_t)(*(int32_t*)((char*)(x20) + 0xe4)))) {
            *(uint8_t*)((char*)(arg0) + 0x138) = 1;
            auto call_23_1 = sub_6d0e88(*(int64_t*)(x22), *(float*)(&g_data_0x2573190));
            auto call_23_2 = sub_6d0e88(*(int64_t*)(x22), *(float*)(&g_data_0x2573194), *(float*)(&g_data_0x2573194));
            *(float*)((char*)(arg0) + 0x110) = call_23_1;
            *(float*)((char*)(arg0) + 0x114) = call_23_2;
            *(int32_t*)((char*)(arg0) + 0x118) = 0x3f800000;
            *(int64_t*)((char*)(arg0) + 0x128) = *(int64_t*)((char*)(arg0) + 0x120);
            sub_8f19f8((arg0 + 288), 1);
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) - 0x14) = call_23_1;
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) - 0x10) = call_23_2;
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) - 0xc) = 0x3fc000003f800000;
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x128)) - 0x4) = ((int32_t)x21);
            s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x23)) + 0xf4))); // 0x8eddb8
            auto call_23_4 = sub_6d0e88(*(int64_t*)(x22), *(float*)(&g_data_0x257319c), s1);
            x0 = (int64_t)(call_23_4);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            x20 = (int64_t)((arg0 + 288));
            d8 = (double)(call_23_4);
            s9 = (float)((s1 * s12));
            if ((*(int64_t*)((char*)(arg0) + 0x128) - x8) != -20) goto loc_8ee34c;
            *(int64_t*)((char*)(arg0) + 0x128) = x8;
            x9 = (int64_t)(x8);
            goto loc_8ee35c;
        }
        loc_8edde4:
        auto call_25_1 = sub_8ee5f0(arg0);
        x20 = (int64_t)(((int32_t)(call_25_1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_26_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_26_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
            *(int64_t*)((call_26_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x820) = call_26_1;
            *(int64_t*)((char*)(call_26_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_26_1) + 0x38) = 0;
            *(int64_t*)(call_26_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_26_1) + 0x8) = (call_26_1 + 0x10);
            *(int32_t*)((char*)(call_26_1) + 0x3c) = -1;
            x21 = (int64_t)(call_26_1);
        }
        std::string sso_80 = "coin_gold";
        auto call_27_1 = sub_5eb91c((x21 + 8), &sso_80);
        x22 = (int64_t)(call_27_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        x26 = (int64_t)(*(int32_t*)((char*)(x21) + 0x15c));
        auto v36_1 = ((((int32_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)x26))))) >= 0) ? ((int32_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)x26))))) : (((int32_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)x26))))) + 1));
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        x25 = (int64_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)x26))));
        x27 = (int64_t)(v36_1);
        if (x21 == 0) {
            auto call_37_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_37_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x20) = 0;
            *(int64_t*)((call_37_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x820) = call_37_1;
            *(int64_t*)((char*)(call_37_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_37_1) + 0x38) = 0;
            *(int64_t*)(call_37_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_37_1) + 0x8) = (call_37_1 + 0x10);
            *(int32_t*)((char*)(call_37_1) + 0x3c) = -1;
            x21 = (int64_t)(call_37_1);
        }
        sso_80 = "coin_silver";
        auto call_38_1 = sub_5eb91c((x21 + 8), &sso_80);
        x22 = (int64_t)(call_38_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
        auto call_45_2 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_45_2);
        x20 = (int64_t)((((int32_t)x20) - (((int32_t)(((int32_t)(((int32_t)x27)) >> 1))) * ((int32_t)x26))));
        x21 = (int64_t)(*(int32_t*)((char*)(x21) + 0x15c));
        x22 = (int64_t)(((int32_t)(((int32_t)x27)) >> 1));
        x21 = (int64_t)(((int32_t)(((int32_t)x20)) / (int32_t)(((int32_t)x21))));
        if (((int32_t)x25) <= 1) {
            if (((int32_t)x21) < 1) goto loc_8ee448;
        }
        x19 = (int64_t)((arg0 + 8));
        x20 = (int64_t)((arg0 + 136));
        x26 = (int64_t)("spewSilverCoin");
        x27 = (int64_t)((&local_10 | 1));
        x28 = (int64_t)((&local_38 | 1));
        s8 = (float)(3.0f);
        s9 = (float)((s10 / ((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)x22)))))))));
        loc_8ee088: // loop header
        local_a0 = 0;
        local_a8 = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_80 = 0;
        local_70 = 0;
        local_74 = (int64_t)(((int32_t)x21));
        sub_8f1b6c(&local_80, &local_70);
        local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x21)))));
        x8 = (int64_t)(local_88);
        x9 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x21)));
        x10 = (int64_t)(local_80);
        x12 = (int64_t)((local_88 - local_80));
        if ((x8 - x10) != 0) {
            x10 = (int64_t)((x10 + 4));
            x11 = 0;
            x12 = (int64_t)(((int64_t)(x12) >> 3));
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x10) - 0x4))) == 1) goto loc_8ee148;
                x10 = (int64_t)((x10 + 8));
                x11 = (int64_t)((x11 + 1));
            } while ((uint64_t)(x11) < (uint64_t)(x12));
        }
        local_70 = 1;
        local_74 = (int64_t)(((int32_t)x22));
        if ((uint64_t)(local_90) > (uint64_t)(x8)) {
            *(int64_t*)(x8) = local_70;
            local_88 = (int64_t)((local_88 + 8));
        } else {
            sub_8f1b6c(&local_80, &local_70);
        }
        local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)x22)))));
        x1 = (int64_t)((((int32_t)(local_98)) + ((int32_t)x22)));
        if (local_a0 != 0) {
            loc_8ee140: // loop header
            auto call_58_1 = sub_1557fc0();
            x0 = (int64_t)(call_58_1);
        } else {
            loc_8ee164:
            local_70 = 0;
            auto call_60_1 = sub_14ceebc();
            auto call_60_2 = sub_5ccfd0(&local_70, call_60_1, &local_70);
            x0 = (int64_t)(call_60_2);
        }
        x10 = (int64_t)(local_80);
        x11 = (int64_t)((local_88 - local_80));
        if ((local_88 - x10) != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)((x10 + 4));
            x11 = (int64_t)(((int64_t)(x11) >> 3));
            loc_8ee1a0: // loop header
            x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
            if (((int32_t)x0) >= ((int32_t)(x9))) {
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 8));
                if ((uint64_t)(x8) < (uint64_t)(x11)) goto loc_8ee1a0;
                goto loc_8ee238;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x10) - 0x4))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, x19);
                sub_14d90fc(&local_58, &local_50);
                local_38 = 0;
                local_38 = 24;
                local_48 = 0;
                *(int32_t*)((char*)(x28) + 0x8) = 0x6e696f43;
                *(int64_t*)(x28) = *(int64_t*)("spewGoldCoin");
                sub_8ee990(&local_b0, &local_58, &local_38);
                x23 = 0;
                x25 = 1;
                goto loc_8ee290;
            }
        }
        loc_8ee238:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, x19);
        sub_14d90fc(&local_30, &local_28);
        local_20 = 0;
        local_10 = 28;
        *(int64_t*)((char*)(x27) + 0x6) = *(int64_t*)((char*)(x26) + 0x6);
        *(int64_t*)(x27) = *(int64_t*)(x26);
        sub_8ee990(&local_b0, &local_30, &local_10);
        x23 = 1;
        x25 = 0;
        loc_8ee290:
        sub_8ee75c(x20, &local_b0, d8);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        if (((int32_t)x23) != 0) {
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
        }
        if (((int32_t)x25) != 0) {
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_58);
            RtWeakPtr_Reset_0x14d9154(&local_50);
        }
        x23 = (int64_t)((((int32_t)x25) ^ 1));
        if (((int32_t)(local_a8)) != 0) {
            x0 = (int64_t)(local_a0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_a0 = 0;
        x0 = (int64_t)(local_80);
        x21 = (int64_t)((((int32_t)x21) - ((int32_t)x23)));
        x22 = (int64_t)((((int32_t)x22) - ((int32_t)x25)));
        if (x0 != 0) {
            local_88 = (int64_t)(x0);
            auto call_83_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_83_1);
        }
        s8 = (float)((s9 + s8));
        if (((int32_t)x22) > 0) goto loc_8ee088;
        if (((int32_t)x21) > 0) goto loc_8ee088;
        loc_8ee448:
        return x0;
        loc_8edc64:
        goto loc_8edde4;
        loc_8ee148:
        local_98 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)(x10)))))) + ((int32_t)x9)))));
        *(int32_t*)(x10) = ((int32_t)x22);
        x1 = (int64_t)((((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)(x10)))))) + ((int32_t)x9)));
        if (local_a0 != 0) goto loc_8ee140;
        goto loc_8ee164;
        loc_8ee34c:
        auto call_87_1 = sub_8f19f8(x20, 1);
        x0 = (int64_t)(call_87_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        loc_8ee35c:
        *(float*)((char*)((x9 + (x8 - x9))) - 0x14) = s9;
        *(float*)((char*)((x9 + (x8 - x9))) - 0x10) = s8;
        *(int64_t*)((char*)((x9 + (x8 - x9))) - 0xc) = 0x4040000040400000;
        *(int32_t*)((char*)((x9 + (x8 - x9))) - 0x4) = 1;
        x21 = 0x40400000;
        if ((x8 - x9) == -20) {
            *(int64_t*)((char*)(arg0) + 0x128) = x9;
            x8 = (int64_t)(x9);
        } else {
            auto call_90_1 = sub_8f19f8(x20, 1);
            x0 = (int64_t)(call_90_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        }
        *(float*)((char*)((x8 + (x9 - x8))) - 0x14) = s9;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x10) = s8;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0xc) = ((int32_t)x21);
        *(int64_t*)((char*)((x8 + (x9 - x8))) - 0x8) = 0x440b00000;
        if ((x9 - x8) == -20) {
            *(int64_t*)((char*)(arg0) + 0x128) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_93_1 = sub_8f19f8(x20, 1);
            x0 = (int64_t)(call_93_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        }
        *(float*)((char*)((x8 + (x9 - x8))) - 0x14) = s9;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x10) = s8;
        *(int64_t*)((char*)((x8 + (x9 - x8))) - 0xc) = 0x40c0000000000000;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 4;
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x20 == 0) {
            auto call_95_1 = operator_new@plt(104);
            auto call_95_2 = memset@plt(call_95_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_95_1;
            *(int64_t*)(call_95_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_95_2);
            x20 = (int64_t)(call_95_1);
        }
        *(float*)((char*)(arg0) + 0x80) = ((*(float*)((char*)(x20) + 0x24) + s11) + s11);
        goto loc_8ee448;
        // 0x8ed9a0..0x8ee5f0: 788 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 144 basic blocks (13 unwind)
    }

    // helper @ 0x8ee5f0 (364 bytes, 91 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ee5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_5f5ebc(arg0);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xc0));
        x10 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0xc8) - *(int64_t*)((char*)(call_0_1) + 0xc0)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if ((*(int64_t*)((char*)(x20) + 0xc8) - x9) != 0) {
            x8 = 0;
            x9 = (int64_t)((x9 + 4));
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0x8e38e38e38e38e39));
            x11 = -1;
            x12 = 1;
            s0 = (float)(1.0f);
            do {
                if ((((int32_t)x12) & 1) == 0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x9), s0); // 0x8ee650
                    if (*(float*)(x9) <= s0) goto loc_8ee660;
                }
                x11 = (int64_t)(((int32_t)x8));
                s0 = (float)(*(float*)(x9));
                loc_8ee660:
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 72));
                x12 = (int64_t)((((int32_t)x11) == -1));
            } while ((uint64_t)(x10) > (uint64_t)(x8));
            if (((int32_t)x11) != -1) {
                float fv7_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xd8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x54)))))))));
                nzcv = arm64_fcmp_nzcv(fabsf(((float)((int32_t)(((int32_t)(((int32_t)((s0 * fv7_1))))))))), 0.001f); // 0x8ee6a8
                x21 = (int64_t)(((int32_t)((s0 * fv7_1))));
                s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)((s0 * fv7_1)))))))));
                if (fabsf(((float)((int32_t)(((int32_t)(x21)))))) >= 0.001f) goto loc_8ee6c0;
                loc_8ee6b0: // loop header
                x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0xe0));
                goto loc_8ee708;
            }
        }
        x22 = 0;
        loc_8ee748:
        return ((int32_t)x22);
        loc_8ee6c0:
        nzcv = arm64_fcmp_nzcv((((float)((int32_t)x19)) / s0), 0.0f); // 0x8ee6c8
        s0 = (float)((((float)((int32_t)x19)) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x8ee6d4
            if (s0 >= 1.0f) goto loc_8ee6b0;
            auto call_12_1 = sub_7ca638(2);
            float fv12_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xe0))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0xdc)))))))));
            auto v12_3 = ((int32_t)(((call_12_1 * fv12_2) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0xdc)))))))));
            x22 = (int64_t)(v12_3);
            goto loc_8ee708;
        }
        x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0xdc));
        loc_8ee708:
        sub_14d5a1c("*** CANNON MINIGAME SCORING\n");
        sub_14d5a1c("Score: %d    Highest Possible Score: %d\n", ((int32_t)x19), ((int32_t)x21));
        sub_14d5a1c("Reward range: %d to %d\n", *(int32_t*)((char*)(x20) + 0xdc), *(int32_t*)((char*)(x20) + 0xe0));
        sub_14d5a1c("Final reward: %d\n", ((int32_t)x22));
        goto loc_8ee748;
        // 0x8ee5f0..0x8ee75c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x8ee75c (564 bytes, 141 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ee75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_58 = 0, local_8 = 0, local_98 = 0, local_a8 = 0;
        sub_14d90fc(sp);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8ee940;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_8ee818;
                goto loc_8ee828;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8ee818:
            memcpy@plt(x23, x22, x21);
            loc_8ee828:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x28);
        sub_8f107c(&local_58, sp, farg0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((arg0 + 8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != 0) {
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(((x8 + *(int64_t*)((char*)(arg0) + 0x28)) - 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            float fv12_2 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v12_1) >> 1) << 3))) + ((((x8 + *(int64_t*)((char*)(arg0) + 0x28)) - 1) - (((uint64_t)(v12_1) >> 1) * 28)) * 144));
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_58), fv12_2); // 0x8ee8d8
            if (*(float*)(&local_58) < fv12_2) {
                *(uint8_t*)((char*)(arg0) + 0x38) = 1;
            }
        }
        sub_65c29c(x0, &local_58);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_58) + 56), /* sret_x8= */ &local_58);
        x0 = (int64_t)(call_16_1);
        return x0;
        loc_8ee940:
        throw_length_error_0x5ac64c();
        // 0x8ee75c..0x8ee990: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x8ee990 (196 bytes, 49 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ee990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_float;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_65c01c(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x8ee990..0x8eea54: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x8eea6c (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eea6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        double d1 = 0.0, d2 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0;
        auto call_0_1 = sub_8eeb84((arg0 + 232));
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), 1.0f);
        *(float*)(&local_20) = (d2 * call_0_2);
        *(float*)(&local_18) = (call_0_1 * call_0_2);
        *(float*)(&local_1c) = ((d1 * call_0_2) + -30.0f);
        std::string sso_0 = "coin_silver";
        auto call_0_3 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, &local_18, ((d1 * call_0_2) + -30.0f), (call_0_1 * call_0_2), (d1 * call_0_2), -30.0f);
        x19 = (int64_t)(call_0_3);
        auto call_2_1 = sub_650244(x19, 1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x8eea6c..0x8eeb84: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8eeb84 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eeb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 2) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(v0_1)) - 1));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        s0 = (float)(farg0);
        if (x8 >= 0) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((int32_t)x8));
            x10 = (int64_t)(((int32_t)(prev_x9_1)));
            x11 = (int64_t)(((x19 + ((int64_t)(int32_t)(((int32_t)prev_x9_1)) * (int64_t)(int32_t)(20))) - 8));
            loc_8eebcc: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)(x11), s0); // 0x8eebd0
            if (*(float*)(x11) > s0) {
                x9 = (int64_t)((((int32_t)x9) - 1));
                x10 = (int64_t)((x10 - 1));
                x11 = (int64_t)((x11 - 20));
                if (x10 >= 1) goto loc_8eebcc;
                x9 = -1;
            }
            if ((((int32_t)x9) & (1ULL << 31)) == 0) {
                x20 = (int64_t)(((int32_t)(x9)));
                x21 = (int64_t)((x19 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(20))));
                if (((int32_t)x9) == ((int32_t)x8)) goto loc_8eeca8;
                float fv7_1 = ((s0 - *(float*)((char*)((x19 + (x20 * 20))) + 0xc)) / (*(float*)((char*)((x19 + (x20 * 20))) + 0x20) - *(float*)((char*)((x19 + (x20 * 20))) + 0xc)));
                nzcv = arm64_fcmp_nzcv(fv7_1, 0.0f); // 0x8eec24
                x8 = (int64_t)((x19 + (x20 * 20)));
                s0 = (float)(fv7_1);
                if (s0 <= 0.0f) goto loc_8eeca8;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x8eec38
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)((x20 + 1));
                x23 = (int64_t)((x8 + 20));
                if (s0 >= 1.0f) goto loc_8eec8c;
                auto call_9_1 = sub_7ca638();
                double fv9_2 = simd_pack_f32x2((*(float*)(x23) - *(float*)(x21)), (*(float*)((char*)(x23) + 0x4) - *(float*)((char*)(x21) + 0x4)));
                float vl9_3_y = ((*(float*)((char*)(x23) + 0x4) - *(float*)((char*)(x21) + 0x4)) * call_9_1);
                float fv9_4 = (call_9_1 * (*(float*)((char*)((x19 + (x22 * 20))) + 0x8) - *(float*)((char*)((x19 + (x20 * 20))) + 0x8)));
                double fv9_5 = simd_pack_f32x2((*(float*)(x21) + ((*(float*)(x23) - *(float*)(x21)) * call_9_1)), (*(float*)((char*)(x21) + 0x4) + vl9_3_y));
                x0 = (int64_t)(call_9_1);
                d0 = (double)(fv9_5);
                goto loc_8eecb8;
            }
        }
        d0 = (double)(*(double*)(x0));
        loc_8eecb8:
        return x0;
        loc_8eec8c:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_8eeca8:
                x8 = (int64_t)((x19 + (x20 * 20)));
                d0 = (double)(*(double*)(x21));
                loc_8eecb4: // loop header
                goto loc_8eecb8;
            }
        }
        x8 = (int64_t)((x19 + (x22 * 20)));
        d0 = (double)(*(double*)(x23));
        goto loc_8eecb4;
        // 0x8eeb84..0x8eece0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8eece0 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eece0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        double d1 = 0.0, d2 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0;
        auto call_0_1 = sub_8eeb84((arg0 + 232));
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), 1.0f);
        *(float*)(&local_20) = (d2 * call_0_2);
        *(float*)(&local_18) = (call_0_1 * call_0_2);
        *(float*)(&local_1c) = ((d1 * call_0_2) + -30.0f);
        std::string sso_0 = "coin_gold";
        auto call_0_3 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, &local_18, ((d1 * call_0_2) + -30.0f), (call_0_1 * call_0_2), (d1 * call_0_2), -30.0f);
        x19 = (int64_t)(call_0_3);
        auto call_2_1 = sub_650244(x19, 1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x8eece0..0x8eedf4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8eedf4 (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eedf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(v0_1)) - 1));
        x10 = (int64_t)(v0_1);
        s0 = (float)(farg0);
        if (x9 >= 0) {
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((int32_t)x9));
            x11 = (int64_t)(((int32_t)(prev_x10_1)));
            x12 = (int64_t)(((x8 + ((int64_t)(int32_t)(((int32_t)prev_x10_1)) * (int64_t)(int32_t)(12))) - 8));
            loc_8eee34: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)(x12), s0); // 0x8eee38
            if (*(float*)(x12) > s0) {
                x10 = (int64_t)((((int32_t)x10) - 1));
                x11 = (int64_t)((x11 - 1));
                x12 = (int64_t)((x12 - 12));
                if (x11 >= 1) goto loc_8eee34;
                x10 = -1;
            }
            if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                x19 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(12))));
                if (((int32_t)x10) == ((int32_t)x9)) goto loc_8eeef4;
                float fv7_1 = (*(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x10) - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4));
                nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1), 0.0f); // 0x8eee8c
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x10)) * 12)));
                s0 = (float)(((s0 - *(float*)((char*)((prev_x8_7 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1));
                if (((s0 - *(float*)((char*)(x8) + 0x4)) / fv7_1) <= 0.0f) goto loc_8eeef4;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x8eee9c
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                x20 = (int64_t)((x8 + 12));
                if (s0 >= 1.0f) goto loc_8eeed8;
                auto call_9_1 = sub_7ca638();
                float fv9_2 = (call_9_1 * ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(x20))) - ((int32_t)(*(int32_t*)(x19))))))))));
                x0 = (int64_t)(((int32_t)((fv9_2 + ((float)((int32_t)(((int32_t)(*(int32_t*)(x19))))))))));
                goto loc_8eeef8;
            }
        }
        x0 = (int64_t)(*(int32_t*)(x0));
        loc_8eeef8: // loop header
        return x0;
        loc_8eeed8:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_8eeef4:
                x0 = (int64_t)(*(int32_t*)(x19));
                goto loc_8eeef8;
            }
        }
        x0 = (int64_t)(*(int32_t*)(x20));
        goto loc_8eeef8;
        // 0x8eedf4..0x8eef0c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x8eef30 (484 bytes, 121 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eef30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_5f5ebc(arg0);
        x0 = (int64_t)(call_2_1);
        s8 = (float)(((TimeMgr*)(x20))->m_curTime);
        s9 = (float)(*(float*)((char*)(arg0) + 0x7c));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            auto call_3_1 = sub_8eeb84((arg0 + 232), (s8 - s9));
            auto call_3_2 = sub_8eeb84((arg0 + 272), (s8 - s9));
            d8 = (double)(call_3_2);
            d9 = (double)(d1);
            d10 = (double)(call_3_1);
            d11 = (double)(d1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            *(float*)(&local_0) = s10;
            *(float*)(&local_4) = s11;
            sub_ac46c4(x20, sp, 0xf424a);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
            *(float*)(&local_0) = s8;
            *(float*)(&local_4) = s9;
            auto call_11_2 = sub_ac46c4(x20, sp, 0xf424a);
            x0 = (int64_t)(call_11_2);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 3) {
            *(int32_t*)((char*)(arg0) + 0x18) = 3;
        }
        return x0;
        // 0x8eef30..0x8ef114: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x8ef114 (704 bytes, 176 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ef114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_c = 0;
        sub_163c938(&local_20);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x20 = 0;
            x22 = 0;
            do {
                sub_163c980(&local_20, *(float*)((x8 + x20)), *(float*)((char*)((x8 + x20)) + 0x4));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3)) > (uint64_t)(x22));
        }
        sub_163db60(&local_20, 0);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((arg0 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3)) >= (uint64_t)(2)) {
            local_1c = 0;
            auto call_4_1 = sub_163ce58(&local_20, 0.0f);
            auto call_4_2 = sub_163cee8(&local_20, *(float*)(&local_1c));
            *(float*)(&local_8) = call_4_1;
            *(float*)(&local_c) = call_4_2;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            d8 = (double)(call_4_1);
            d9 = (double)(call_4_2);
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
                *(int64_t*)(x8) = local_8;
                *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
            } else {
                sub_68c5d0(x20, &local_8);
            }
            s10 = (float)(10.0f);
            s11 = (float)(0.0f);
            loc_8ef22c: // loop header
            auto call_9_1 = sub_163cb18(&local_20, &local_18, &local_14, &local_1c, 1, d10);
            if (((call_9_1) & 1) != 0) {
                float fv10_1 = (((*(float*)(&local_18) - s8) * (*(float*)(&local_18) - s8)) + ((*(float*)(&local_14) - s9) * (*(float*)(&local_14) - s9)));
                nzcv = arm64_fcmp_nzcv(sqrtf(fv10_1), sqrtf(fv10_1)); // 0x8ef268
                s11 = (float)(sqrtf(fv10_1));
                if __overflow(s11, s11) {
                    auto call_11_1 = sqrtf@plt();
                    d11 = (double)(call_11_1);
                }
                *(float*)(&local_8) = *(float*)(&local_18);
                *(float*)(&local_c) = *(float*)(&local_14);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                s8 = (float)(*(float*)(&local_18));
                s9 = (float)(*(float*)(&local_14));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) goto loc_8ef218;
                sub_68c5d0(x20, &local_8);
                goto loc_8ef22c;
            }
            float fv14_1 = ((float)((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) - 2))));
            *(float*)((char*)(arg0) + 0x48) = (s11 + (fv14_1 * s10));
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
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
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_8ef218: // loop header
        *(int64_t*)(x8) = local_8;
        *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
        goto loc_8ef22c;
        // 0x8ef114..0x8ef3d4: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (4 unwind)
    }

    // helper @ 0x8ef3d4 (940 bytes, 235 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ef3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(80)));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (*(int64_t*)((v0_1 + 0x30)) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg2)))))) << 4)));
        auto call_0_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_4, &local_20, /* sret_x8= */ &local_10);
        auto call_0_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x25 = (int64_t)((v0_1 + 0x30));
        d8 = (double)(farg0);
        if (((call_0_6) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_8ef48c;
            }
        }
        x22 = 0;
        loc_8ef48c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x22 != 0) {
            auto call_5_1 = sub_c3e204(x22);
            if (((call_5_1) & 1) == 0) {
                *(float*)((char*)((*(int64_t*)(x25) + (((int32_t)(x21)) << 4))) + 0x8) = (*(float*)((char*)((*(int64_t*)(x25) + (((int32_t)(x21)) << 4))) + 0x8) + s8);
                auto v6_1 = (*(int64_t*)((char*)(((x24 + (((int32_t)(x20)) * 80)) + 0x18)) + 0x8) - *(int64_t*)(((x24 + (((int32_t)(x20)) * 80)) + 0x18)));
                x8 = (int64_t)(*(int64_t*)((char*)(((x24 + (((int32_t)(x20)) * 80)) + 0x18)) + 0x8));
                x9 = (int64_t)(*(int64_t*)(((x24 + (((int32_t)(x20)) * 80)) + 0x18)));
                x10 = (int64_t)(((int32_t)(x20)));
                x11 = (int64_t)(((int64_t)(v6_1) >> 3));
                x20 = (int64_t)(((x24 + (((int32_t)(x20)) * 80)) + 0x18));
                s8 = (float)((*(float*)((char*)((*(int64_t*)(x25) + (((int32_t)(x21)) << 4))) + 0x8) + s8));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) == 1) {
                        float fv8_1 = ((s8 - *(float*)((char*)((x24 + (x10 * 80))) + 0x48)) + (s8 - *(float*)((char*)((x24 + (x10 * 80))) + 0x48)));
                        *(__int128*)(&local_0) = (*(float*)((char*)(x8) - 0x8) - fv8_1);
                        x20 = (int64_t)(*(int32_t*)((char*)(x8) - 0x4));
                        s8 = (float)((s8 - *(float*)((char*)((x24 + (x10 * 80))) + 0x48)));
                    } else {
                        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)((x24 + (x10 * 80))) + 0x48)); // 0x8ef518
                        s10 = (float)(*(float*)((char*)((x24 + (x10 * 80))) + 0x48));
                        if (s8 <= s10) goto loc_8ef6a0;
                        float fv10_1 = ((*(float*)((char*)((x9 + (x11 << 3))) - 0x8) - *(float*)((char*)((x9 + (x11 << 3))) - 0x10)) * (*(float*)((char*)((x9 + (x11 << 3))) - 0x8) - *(float*)((char*)((x9 + (x11 << 3))) - 0x10)));
                        float fv10_2 = ((*(float*)((char*)((x9 + (x11 << 3))) - 0x4) - *(float*)((char*)((x9 + (x11 << 3))) - 0xc)) * (*(float*)((char*)((x9 + (x11 << 3))) - 0x4) - *(float*)((char*)((x9 + (x11 << 3))) - 0xc)));
                        nzcv = arm64_fcmp_nzcv(sqrtf((fv10_1 + fv10_2)), sqrtf((fv10_1 + fv10_2))); // 0x8ef548
                        s0 = (float)(sqrtf((fv10_1 + fv10_2)));
                        s1 = (float)((fv10_1 + fv10_2));
                        s9 = (float)(*(float*)((char*)(x8) - 0x8));
                        s11 = (float)(*(float*)((char*)(x8) - 0x4));
                        s12 = (float)((*(float*)((char*)((x9 + (x11 << 3))) - 0x4) - *(float*)((char*)((x9 + (x11 << 3))) - 0xc)));
                        s13 = (float)((*(float*)((char*)((x9 + (x11 << 3))) - 0x8) - *(float*)((char*)((x9 + (x11 << 3))) - 0x10)));
                        if __overflow(s0, s0) {
                            auto call_11_1 = sqrtf@plt(d1);
                            s0 = (float)(call_11_1);
                        }
                        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x8ef558
                        s8 = (float)((s8 - s10));
                        if (s0 != 0.0f) {
                            s12 = (float)((s12 / s0));
                            s13 = (float)((s13 / s0));
                        }
                        *(__int128*)(&local_0) = (((s8 * s13) + (s8 * s13)) + s9);
                        x20 = (int64_t)(std::bit_cast<uint32_t>((((s8 * s12) + (s8 * s12)) + s11)));
                    }
                    auto call_15_1 = sub_5f5ebc(arg0);
                    if (((int32_t)(*(uint8_t*)((char*)(call_15_1) + 0xb8))) != 0) {
                        sub_aa4748(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
                    } else {
                        nzcv = arm64_fcmp_nzcv((s8 + s8), 150.0f); // 0x8ef5c4
                        if ((s8 + s8) > 150.0f) {
                            x19 = 1;
                            goto loc_8ef65c;
                        }
                    }
                    d0 = (double)(simd_insert_u32(*(__int128*)(&local_0), 1, ((int32_t)x20)));
                    loc_8ef5dc: // loop header
                    *(__int128*)(&local_0) = d0;
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    *(double*)(&local_10) = *(__int128*)(&local_0);
                    x19->vfunc_13(&local_10);
                }
            }
        }
        x19 = 0;
        loc_8ef65c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return ((int32_t)x19);
        loc_8ef6a0:
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x8ef6a0
        if (s8 < 0.0f) {
            d0 = (double)(simd_pack_f32x2((*(float*)(x9) - s8), *(float*)((char*)((x9 + 4)) + 0)));
            goto loc_8ef5dc;
        }
        nzcv = arm64_fcmp_nzcv(s8, s10); // 0x8ef6bc
        s0 = (float)(0.0f);
        if (s8 >= s10) goto loc_8ef5dc;
        auto call_31_1 = fmodf@plt(d8, 10.0f);
        nzcv = arm64_fcmp_nzcv((call_31_1 / 10.0f), 0.0f); // 0x8ef6e8
        x19 = (int64_t)(*(int64_t*)(x20));
        x20 = (int64_t)(((int32_t)(((int32_t)((s8 / 10.0f))))));
        s0 = (float)((call_31_1 / 10.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x8ef6f8
            x21 = (int64_t)((x20 + 1));
            if (s0 >= 1.0f) goto loc_8ef72c;
            auto call_33_1 = sub_7ca638(1);
            float vl33_2_x = (simd_lane_f32(*(double*)((char*)(x19) + (x21 << 3)), 0) - simd_lane_f32(*(double*)((char*)(x19) + (x20 << 3)), 0));
            float vl33_3_y = (simd_lane_f32(*(double*)((char*)(x19) + (x21 << 3)), 1) - simd_lane_f32(*(double*)((char*)(x19) + (x20 << 3)), 1));
            float vl33_4_x = (simd_lane_f32(*(double*)((char*)(x19) + (x20 << 3)), 0) + (vl33_2_x * call_33_1));
            float vl33_5_y = (simd_lane_f32(*(double*)((char*)(x19) + (x20 << 3)), 1) + (vl33_3_y * call_33_1));
            d0 = (double)(simd_pack_f32x2(vl33_4_x, vl33_5_y));
            goto loc_8ef5dc;
        }
        d0 = (double)(*(double*)((char*)(x19) + (x20 << 3)));
        goto loc_8ef5dc;
        loc_8ef72c:
        d0 = (double)(*(double*)((char*)(x19) + (x21 << 3)));
        goto loc_8ef5dc;
        // 0x8ef3d4..0x8ef780: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 48 basic blocks (8 unwind)
    }

    // helper @ 0x8f07c8 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f07c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CannonMinigameModule_TargetListEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x8f07c8..0x8f089c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8f0d44 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f0d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CannonMinigameModule_LaneData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x8f0d44..0x8f0e18: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8f1060 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8f1060..0x8f107c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f107c (268 bytes, 67 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f107c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = &vtable_Sexy_Delegate1_float;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_14d90e4((arg0 + 56), 0);
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = &vtable_Sexy_Delegate1_float;
        *(uint8_t*)((char*)(arg0) + 0x88) = 0;
        *(float*)(arg0) = farg0;
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 56), arg1);
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)((arg0 + 0x40));
        x23 = (int64_t)((arg0 + 0x60));
        if ((arg0 + 56) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28(arg0, v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0xc) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(arg0) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0x8f107c..0x8f1188: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x8f1254 (556 bytes, 139 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xcccccccccccccccd);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            x25 = 0x333333333333333;
            if ((uint64_t)(x10) > (uint64_t)(x25)) goto loc_8f1478;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0xcccccccccccccccd));
            if ((uint64_t)(x9) >= (uint64_t)(0x199999999999999)) goto loc_8f1338;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x25 != 0) goto loc_8f1344;
            x0 = 0;
            goto loc_8f1350;
        }
        do {
            memset@plt(x0, 0, 76);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 80);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 80));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_8f1448:
        return x0;
        loc_8f1338:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        loc_8f1344:
        auto call_8_1 = operator_new@plt(((x25 + (x25 << 2)) << 4));
        x0 = (int64_t)(call_8_1);
        loc_8f1350:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x21 * 80)));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)((x0 + (x21 * 80)));
        x24 = (int64_t)((x0 + (prev_x21_9 * 80)));
        x25 = (int64_t)(((x0 + (prev_x21_9 * 80)) + (arg1 * 80)));
        do {
            memset@plt(x21, 0, 76);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((x21 + 80));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x24) - 0x48) = 0;
                *(int64_t*)((char*)(x24) - 0x40) = 0;
                *(int64_t*)((char*)(x24) - 0x50) = 0;
                *(__int128*)((char*)(x24) - 0x50) = *(__int128*)((x9 - 0x50));
                *(int64_t*)((char*)(x24) - 0x40) = *(int64_t*)((char*)((x9 - 0x50)) + 0x10);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x8) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x10) = 0;
                *(int64_t*)((x9 - 0x50)) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                *(int64_t*)((char*)(x24) - 0x38) = 0;
                *(__int128*)((char*)(x24) - 0x38) = *(__int128*)((char*)((x9 - 0x50)) + 0x18);
                *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)((char*)((x9 - 0x50)) + 0x28);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x20) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x28) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x10) = 0;
                *(int64_t*)((char*)(x24) - 0x20) = 0;
                *(__int128*)((char*)(x24) - 0x20) = *(__int128*)((char*)((x9 - 0x50)) + 0x30);
                *(int64_t*)((char*)(x24) - 0x10) = *(int64_t*)((char*)((x9 - 0x50)) + 0x40);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x40) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x30) = 0;
                *(int32_t*)((char*)(x24) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 - 0x50)) + 0x48)));
                x9 = (int64_t)((x9 - 0x50));
                x24 = (int64_t)((local_8 - 80));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_8f1424;
        }
        loc_8f1424:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_15_1 = sub_8f1480(sp);
        x0 = (int64_t)(call_15_1);
        goto loc_8f1448;
        loc_8f1478:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8f1254..0x8f1480: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8f1480 (196 bytes, 49 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_8f14a8: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x21) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 - 80);
            x23 = (int64_t)((x22 - 80));
            x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
            if (x24 != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x20 != x24) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x20 - 16));
                        x20 = (int64_t)((x20 - 16));
                    } while (x24 != x20);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                    goto loc_8f14f0;
                }
                x0 = (int64_t)(x24);
                loc_8f14f0:
                *(int64_t*)((char*)(x22) - 0x18) = x24;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
            if (x0 != 0) {
                *(int64_t*)((char*)(x22) - 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x23));
            if (x0 != 0) goto loc_8f14a0;
            goto loc_8f14a8;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_8f14a0: // loop header
        *(int64_t*)((char*)(x22) - 0x48) = x0;
        operator_delete@plt(x0);
        goto loc_8f14a8;
        // 0x8f1480..0x8f1544: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x8f1544 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_8f1644;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_8f1648;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_8f1648;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_8f1684:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_8f1680;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_8f1680:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_8f1684;
        loc_8f1644:
        x25 = 0x1fffffffffffffff;
        loc_8f1648:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_8f1680;
        }
        goto loc_8f1684;
        // 0x8f1544..0x8f169c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x8f169c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f169c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8f169c..0x8f16b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f16b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f16b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8f16b8..0x8f16d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f16d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f16d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x8f16d4..0x8f16f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f16f0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f16f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8f16f0..0x8f170c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f170c (376 bytes, 94 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f170c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x25 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10));
            x26 = 0x1555555555555555;
            if ((uint64_t)(((((int64_t)((x8 - x21)) >> 2) * x10) + arg1)) > (uint64_t)(x26)) goto loc_8f187c;
            x8 = (int64_t)((((int64_t)((x9 - x21)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
                if (x26 == 0) goto loc_8f1874;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 2));
            x23 = (int64_t)(call_4_1);
            loc_8f17bc: // loop header
            auto call_5_1 = memset@plt((x23 + (x25 * 12)), 0, ((arg1 + (arg1 << 1)) << 2));
            auto v5_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v5_3 = (v5_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            x0 = (int64_t)(call_5_1);
            x20 = (int64_t)(((x23 + (x25 * 12)) + (v5_3 * 12)));
            int64_t prev_x23_5 = x23;
            x23 = (int64_t)((x23 + (x24 * 12)));
            x25 = (int64_t)((prev_x23_5 + (x26 * 12)));
            if (x22 >= 1) {
                auto call_6_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_6_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) {
                loc_8f1858:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        do {
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 12);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 12));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_8f1858;
        loc_8f1874:
        x23 = 0;
        goto loc_8f17bc;
        loc_8f187c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8f170c..0x8f1884: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x8f1884 (372 bytes, 93 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(arg2));
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x21 != x27) {
            x22 = (int64_t)(((int32_t)(x3)));
            x28 = (int64_t)((sp | 1));
            do {
                local_0 = 0;
                local_10 = 0;
                auto call_2_1 = strlen@plt(arg4);
                x23 = (int64_t)(call_2_1);
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_8f19d0;
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)(x28);
                    if (x23 != 0) goto loc_8f193c;
                    goto loc_8f194c;
                }
                auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_6_1);
                loc_8f193c:
                memcpy@plt(x24, arg4, x23);
                loc_8f194c:
                *(uint8_t*)((char*)(x24) + x23) = 0;
                auto vcall_8_1 = x21->vfunc_5(x22, sp, farg0);
                x0 = (int64_t)(vcall_8_1);
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                }
                x21 = (int64_t)((x21 + 48));
            } while (x27 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_8f19d0:
        throw_length_error_0x5ac64c(sp);
        // 0x8f1884..0x8f19f8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x8f19f8 (372 bytes, 93 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f19f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10) + arg1));
            x25 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 2) * x10));
            x26 = 0xccccccccccccccc;
            if ((uint64_t)(((((int64_t)((x8 - x21)) >> 2) * x10) + arg1)) > (uint64_t)(x26)) goto loc_8f1b64;
            x8 = (int64_t)((((int64_t)((x9 - x21)) >> 2) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x666666666666665)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
                if (x26 == 0) goto loc_8f1b5c;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 2)) << 2));
            x23 = (int64_t)(call_4_1);
            loc_8f1aa8: // loop header
            auto call_5_1 = memset@plt((x23 + (x25 * 20)), 0, ((arg1 + (arg1 << 2)) << 2));
            auto v5_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v5_3 = (v5_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            x0 = (int64_t)(call_5_1);
            x20 = (int64_t)(((x23 + (x25 * 20)) + (v5_3 * 20)));
            int64_t prev_x23_5 = x23;
            x23 = (int64_t)((x23 + (x24 * 20)));
            x25 = (int64_t)((prev_x23_5 + (x26 * 20)));
            if (x22 >= 1) {
                auto call_6_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_6_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) {
                loc_8f1b40:
                return x0;
            }
            return operator_delete@plt(x21);
        }
        do {
            *(int32_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 20);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 20));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_8f1b40;
        loc_8f1b5c:
        x23 = 0;
        goto loc_8f1aa8;
        loc_8f1b64:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8f19f8..0x8f1b6c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x8f1b6c (324 bytes, 81 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_8f1c8c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_8f1c18;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_8f1c18:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_8f1c24: // loop header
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
        loc_8f1c8c:
        x23 = 0;
        goto loc_8f1c24;
        // 0x8f1b6c..0x8f1cb0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8f1cb0 (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_8f1e48;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_8f1d60;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_8f1d60:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_8f1d6c: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8f1de0;
            }
            x24 = (int64_t)(x23);
            loc_8f1de0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8f1e48:
        x19 = 0;
        goto loc_8f1d6c;
        // 0x8f1cb0..0x8f1edc: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x8f1edc (324 bytes, 81 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_8f1ffc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_8f1f88;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_8f1f88:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_8f1f94: // loop header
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
        loc_8f1ffc:
        x23 = 0;
        goto loc_8f1f94;
        // 0x8f1edc..0x8f2020: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9b7634 (156 bytes, 39 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfa34(arg1, /* sret_x8= */ sp);
        x19 = (int64_t)((arg0 + 0xc0));
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xd0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        }
        auto call_3_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x9b7634..0x9b76d0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9b76d0 (60 bytes, 15 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b76d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 192));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x9b76d0..0x9b770c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7718 (12 bytes, 3 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        return;
        // 0x9b7718..0x9b7724: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7724 (80 bytes, 20 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s1 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x9b7744
        x0 = (int64_t)(arg0);
        s1 = (float)(3.4028235e+38f);
        if (fx0 != s1) {
            auto vcall_1_1 = arg0->vfunc_20();
            x0 = (int64_t)(vcall_1_1);
            s1 = (float)((vcall_1_1 + farg0));
        }
        *(float*)((char*)(arg0) + 0xb0) = s1;
        return x0;
        // 0x9b7724..0x9b7774: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7774 (8 bytes, 2 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xb4) = farg0;
        return;
        // 0x9b7774..0x9b777c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7784 (144 bytes, 36 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg1) + 0x8)), *(float*)((char*)(arg1) + 0x8));
        *(float*)((char*)(arg0) + 0x110) = call_0_1;
        *(float*)((char*)(arg0) + 0x114) = call_0_2;
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg2));
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(arg2) + 0x8)), *(float*)((char*)(arg2) + 0x8));
        *(float*)((char*)(arg0) + 0x118) = call_0_3;
        *(float*)((char*)(arg0) + 0x11c) = call_0_4;
        return call_0_4;
        // 0x9b7784..0x9b7814: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7880 (20 bytes, 5 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x101) = 1;
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)(arg1);
        return;
        // 0x9b7880..0x9b7894: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b9d04 (36 bytes, 9 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)));
        }
        return x0;
        // 0x9b9d04..0x9b9d28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xa842e8 (4 bytes, 1 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a842e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa842e8..0xa842ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa85a5c (952 bytes, 238 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
        sub_a873fc(*(int64_t*)(0x2513070), g_data_0xa842e8, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_0_5 = sub_5d8abc(arg1);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (((call_0_5) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x22 != 0) {
                auto call_6_1 = LevelModuleProperties_getRtClass_0x11c7604();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto vcall_11_2 = x22->vfunc_14();
                    auto call_11_3 = sub_8ae4cc(vcall_11_2, 78, 1);
                    local_30 = (int64_t)(call_11_3);
                    x0 = (int64_t)(call_11_3);
                    x8 = (int64_t)(local_48);
                    if (x8 != local_50) {
                        *(int64_t*)(x8) = x0;
                        local_48 = (int64_t)((local_48 + 8));
                    } else {
                        sub_a892f8(&local_40, &local_30);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
                    sub_10b918c(x22, &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    local_10 = 0;
                    local_30->vfunc_13(&local_10);
                    if (arg1 != x22) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                            sub_a85a5c(arg0, sp, &local_40);
                            RtWeakPtr_Reset_0x14d9154(sp);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            x21 = (int64_t)((x21 + 8));
                        } while (x22 != x21);
                    }
                    sub_a874e0(arg2, *(int64_t*)((char*)(arg2) + 0x8), local_40, local_48);
                    if (arg0 != 0) {
                        if (arg2 != arg0) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (arg0 != x19);
                            x0 = (int64_t)(local_10);
                            goto loc_a85ce4;
                        }
                        x0 = (int64_t)(arg0);
                        loc_a85ce4:
                        operator_delete@plt(x0);
                    }
                }
            }
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xa85a5c..0xa85e14: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0xa85e14 (228 bytes, 57 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_a89578((arg0 + 8), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0xa85e14..0xa85ef8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xa85fdc (280 bytes, 70 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 16));
        x21->vfunc_13(arg2);
        auto vcall_4_4 = arg1->vfunc_14(arg2);
        x0 = (int64_t)(vcall_4_4);
        return x0;
        // 0xa85fdc..0xa860f4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xa860f4 (396 bytes, 99 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a860f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        sub_a85a5c(arg0, &local_18, &local_20);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(arg1);
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_a85e14(arg0, *(int64_t*)(x20));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            if (x22 != x20) {
                do {
                    auto call_3_1 = sub_10b9210(*(int64_t*)(x22));
                    x0 = (int64_t)(call_3_1);
                    x22 = (int64_t)((x22 + 8));
                } while (x20 != x22);
                goto loc_a861a0;
            }
        }
        x22 = (int64_t)(x20);
        loc_a861a0:
        local_8 = 0;
        if (x22 != x20) {
            do {
                auto call_7_1 = sub_a85fdc(x0, *(int64_t*)(x22), sp);
                x0 = (int64_t)(call_7_1);
                x22 = (int64_t)((x22 + 8));
            } while (x20 != x22);
        }
        sub_a86280(arg0, sp);
        sub_5c95e4(sp, local_8);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa860f4..0xa86280: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xa86280 (308 bytes, 77 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)(arg1), (arg1 + 0x8));
        sub_956c78(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)((arg1 + 0x8));
        x22 = (int64_t)(*(int64_t*)(0x2593760));
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86318;
            }
            x0 = (int64_t)(x22);
            loc_a86318:
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)(arg1), arg1);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xa86280..0xa863b4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa864f0 (496 bytes, 124 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a864f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_a9f6f0();
        if (((call_0_2) & 1) != 0) {
            local_30 = 2;
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "E");
            local_20 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_7 = sub_14d8788();
            auto call_1_8 = sub_14d8934(call_1_7, "L");
            local_10 = (int64_t)(((int32_t)(call_1_8)));
            auto call_1_9 = sub_14d8788();
            sub_14d89c4(call_1_9, local_10);
            auto call_1_11 = sub_14d8788();
            auto call_1_12 = sub_14d896c(call_1_11, local_10);
            sub_14d913c(((char*)(&local_30) + 8), &local_20, &local_10, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, ((char*)(&local_30) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_30) + 8));
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_10);
            auto call_1_19 = sub_14d8788();
            sub_14d89ec(call_1_19, local_20);
            auto call_1_21 = sub_5d8abc(&local_40);
            if (((call_1_21) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_40);
                sub_a860f4(arg0, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x0 = 1;
                goto loc_a86628;
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
        }
        x0 = 0;
        loc_a86628:
        return x0;
        // 0xa864f0..0xa866e0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (5 unwind)
    }

    // helper @ 0xa866e0 (576 bytes, 144 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a866e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = OutroModule_getRtClass_0x105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            auto call_1_1 = OutroModule_getRtClass_0x105f848();
            auto vcall_1_2 = x21->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x24 = 0;
                goto loc_a86760;
            }
        }
        auto call_3_1 = sub_a864f0(arg0);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) == 0) {
            x24 = 1;
            loc_a86760:
            x22 = (int64_t)(call_5_1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
            auto call_9_2 = sub_5d8abc((x22 + 144));
            if (((int32_t)((((int32_t)x24) & ((int32_t)(call_9_2))))) == 1) {
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x21, /* sret_x8= */ &local_10);
                auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x20 = (int64_t)(call_10_1);
                if (((call_10_3) & 1) != 0) goto loc_a86860;
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 == 0) goto loc_a86860;
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_12_1);
                goto loc_a86864;
            }
            sub_10f0550(((int32_t)x20), /* sret_x8= */ &local_10);
            if (((int32_t)x24) != 0) {
                auto call_14_1 = sub_5d8abc(&local_10);
                if (((call_14_1) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                    sub_a860f4(arg0, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
            }
            loc_a86894:
            auto call_19_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_a86860:
        x20 = 0;
        loc_a86864:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 144));
        sub_a860f4(arg0, &local_8);
        goto loc_a86894;
        // 0xa866e0..0xa86920: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0xa873fc (228 bytes, 57 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a873fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(arg0);
        }
        auto call_5_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0xa873fc..0xa874e0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa874e0 (756 bytes, 189 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a874e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_a877b8;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_a87664;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a877b0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a87668;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_a87790:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_a87600;
            }
            x9 = (int64_t)(x8);
            loc_a87600:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_a87790;
        loc_a87664:
        x26 = 0x1fffffffffffffff;
        loc_a87668:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_a87674: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_a87714;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_a87724;
            }
            loc_a87714: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_a87714;
            loc_a87724:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a87734;
        }
        x21 = (int64_t)(x27);
        loc_a87734:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_a87790;
        loc_a877b0:
        x23 = 0;
        goto loc_a87674;
        loc_a877b8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa874e0..0xa877d4: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0xa892f8 (324 bytes, 81 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a892f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a89418;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a893a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a893a4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a893b0: // loop header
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
        loc_a89418:
        x23 = 0;
        goto loc_a893b0;
        // 0xa892f8..0xa8943c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa89578 (496 bytes, 124 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a896e4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a89624;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_a89624:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_a89630: // loop header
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
                goto loc_a89684;
            }
            x24 = (int64_t)(x23);
            loc_a89684:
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
        loc_a896e4:
        x19 = 0;
        goto loc_a89630;
        // 0xa89578..0xa89768: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa9f1a8 (848 bytes, 212 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x4f8))) == ((uint8_t)(((int32_t)(x21))))) {
            if ((((int32_t)x2) & 1) == 0) goto loc_a9f494;
        }
        auto call_2_1 = sub_71a84c((arg0 + 1352));
        *(uint8_t*)((char*)(arg0) + 0x4f8) = ((int32_t)x21);
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)((arg0 + 1352));
        x23 = (int64_t)(((int8_t)(((int32_t)x21))));
        if ((uint64_t)(((int32_t)(x23))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x23)))) { // jump table @ 0x1bcbf3c
                case 0: goto loc_a9f214;
                case 1: goto loc_a9f280;
                case 2: goto loc_a9f244;
                case 3: goto loc_a9f384;
                default: goto loc_a9f494;
            }
            loc_a9f214:
            sub_71aae8(x19, g_data_0x25780b8, g_data_0x25780c8, 8, 0.35f);
            loc_a9f270:
            auto call_6_1 = sub_71ac14(x19, 0);
            x0 = (int64_t)(call_6_1);
        }
        loc_a9f494:
        return x0;
        loc_a9f244:
        sub_71aae8(x19, g_data_0x25780d8, g_data_0x25780e8, 8, 0.65f);
        goto loc_a9f270;
        loc_a9f280:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_Game_150_Speed", 0);
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x30) = 0x3fc00000;
        std::string sso_0 = "FastForward";
        auto call_11_1 = sub_1687b88(sp, 1);
        x0 = (int64_t)(call_11_1);
        loc_a9f484:
        goto loc_a9f494;
        loc_a9f384:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_Game_Normal_Speed", 0);
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x30) = 0x3f800000;
        sso_0 = "FastForward";
        auto call_16_1 = sub_1687b88(sp, 0);
        x0 = (int64_t)(call_16_1);
        goto loc_a9f484;
        // 0xa9f1a8..0xa9f4f8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xaa1398 (508 bytes, 127 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa145c:
        auto call_4_1 = sub_14ea3cc(&local_18);
        if (((call_4_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_9_2 = sub_c3e204(x20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            x20 = (int64_t)(((int32_t)(call_9_2)));
            goto loc_aa1450;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_aa1450: // loop header
        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((~((int32_t)x20)))) & 1)))));
        goto loc_aa145c;
        // 0xaa1398..0xaa1594: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0xaa44c8 (628 bytes, 157 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa44c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_aa4824(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_LoseMusic", 0);
        sub_a9f1a8(arg0, 3, 0);
        *(int32_t*)((char*)(arg0) + 0x3b0) = 2;
        auto call_2_3 = sub_ce4d8c();
        auto call_2_4 = JoustGameModule_getRtClass_0xa62efc();
        auto call_2_5 = sub_a84a1c(*(int64_t*)((char*)(call_2_3) + 0x3e0), call_2_4);
        if (call_2_5 == 0) {
            auto call_3_1 = sub_ce4d8c();
            auto call_3_2 = ZombossRiftBattleModule_getRtClass_0x7eb84c();
            auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(call_3_1) + 0x3e0), call_3_2);
            if (call_3_3 == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) == -1) goto loc_aa471c;
            }
        }
        loc_aa45cc: // loop header
        sub_a9b244(arg0);
        sub_a866e0(*(int64_t*)((char*)(arg0) + 0x3e0), ((int32_t)x20));
        *(uint8_t*)((char*)(arg0) + 0x30b) = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe610);
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        auto v6_5 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v6_5) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x120) + x22) - 0x28)))->vfunc_36();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        auto call_10_1 = sub_ce4d8c();
        auto call_10_2 = OutroModule_getRtClass_0x105f848();
        auto call_10_3 = sub_a84a1c(*(int64_t*)((char*)(call_10_1) + 0x3e0), call_10_2);
        x20 = (int64_t)(call_10_3);
        if (x20 != 0) {
            auto call_11_1 = OutroModule_getRtClass_0x105f848();
            auto vcall_11_2 = x20->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                auto v12_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x188) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x180));
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x180));
                x8 = (int64_t)((((int64_t)(v12_1) >> 4) * 0xaaaaaaaaaaaaaaab));
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
                if (((int32_t)(x8)) >= 1) {
                    auto vcall_13_1 = x0->vfunc_5();
                    x0 = (int64_t)(vcall_13_1);
                    x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x20 != 0) {
                        x21 = 88;
                        do {
                            auto vcall_15_1 = ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x180) + x21) - 0x28)))->vfunc_48();
                            x0 = (int64_t)(vcall_15_1);
                            x20 = (int64_t)((x20 - 1));
                            x21 = (int64_t)((x21 + 48));
                        } while (x20 != 0);
                    }
                }
                return x0;
            }
        }
        return sub_aa49bc(arg0);
        loc_aa471c:
        goto loc_aa45cc;
        // 0xaa44c8..0xaa473c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xaa4748 (220 bytes, 55 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) == 5) {
            sub_a866e0(*(int64_t*)((char*)(arg0) + 0x3e0), ((int32_t)x20));
            auto v1_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x168) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x160));
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x160));
            x8 = (int64_t)((((int64_t)(v1_2) >> 4) * 0xaaaaaaaaaaaaaaab));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            if (((int32_t)(x8)) >= 1) {
                x0->vfunc_5();
                x22 = (int64_t)(((x8 & 0xffffffff) - 1));
                if (x22 != 0) {
                    x23 = 88;
                    do {
                        ((RtObject*)(((*(int64_t*)((char*)(x21) + 0x160) + x23) - 0x28)))->vfunc_44();
                        x22 = (int64_t)((x22 - 1));
                        x23 = (int64_t)((x23 + 48));
                    } while (x22 != 0);
                }
            }
            auto call_5_1 = sub_ce7424();
            if (((call_5_1) & 1) == 0) goto loc_aa47f4;
        }
        x0 = 0;
        loc_aa47e0: // loop header
        return x0;
        loc_aa47f4:
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) & 0xfffffffe))) == 8) {
            *(int32_t*)((char*)(arg0) + 0x544) = ((int32_t)x20);
            x0 = 0;
            goto loc_aa47e0;
        }
        sub_aa44c8(arg0, ((int32_t)x20));
        x0 = 1;
        goto loc_aa47e0;
        // 0xaa4748..0xaa4824: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc35738 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35738..0xc3573c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xeb5de8 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb5de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xeb5de8..0xeb5df4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b918c (132 bytes, 33 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b918c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_14d91c8((arg0 + 16), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_4 = arg0->vfunc_17();
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0x10b918c..0x10b9210: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b9210 (12 bytes, 3 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b9210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_18();
        // 0x10b9210..0x10b921c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f0550 (492 bytes, 123 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f0550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 984));
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 144));
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_4_5) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                sub_14d90ec(sret_x8, &local_8);
                goto loc_10f06a0;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, ((g_data_0x258afe0 + (((int64_t)(int32_t)(((int32_t)x20))) << 4)) + 8));
        loc_10f06a0:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x10f0550..0x10f073c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x11ddc00 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ddc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xfc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x11ddc00..0x11ddc0c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163c980 (148 bytes, 37 instructions, role=helper_d2, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163c980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_0) = farg1;
        *(float*)(&local_4) = farg0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(float*)(x8) = s0;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_880aa0(arg0, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x28)) {
            *(int32_t*)(x8) = ((int32_t)(local_0));
            *(int64_t*)((char*)(arg0) + 0x20) = (x8 + 0x4);
        } else {
            auto call_5_1 = sub_880aa0((arg0 + 24), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x163c980..0x163ca14: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x163cb18 (832 bytes, 208 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s16 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x9 = (int64_t)(((int32_t)floorf(*(float*)(arg3))));
        s0 = (float)(farg0);
        s1 = (float)(*(float*)(arg3));
        if ((((int32_t)(((int32_t)floorf(*(float*)(x3))))) & (1ULL << 31)) == 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            if (((int32_t)((((int32_t)(((int64_t)(x8) >> 2))) - 1))) <= ((int32_t)x9)) goto loc_163cd44;
            auto v2_1 = ((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 2))));
            s6 = (float)(((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) > ((int32_t)x9)) ? s1 : ((float)((int32_t)(((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1)))))))); // 0x163cb80
            float fv2_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)((uint64_t)((((int32_t)(v2_1)) << 2)) << 32)) >> 30));
            float fv2_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)((uint64_t)((((int32_t)(v2_1)) << 2)) << 32)) >> 30));
            float fv2_4 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x30)) + (((int64_t)(int32_t)(((int32_t)x9))) << 2)) * 100.0f);
            auto v2_5 = (((int64_t)((uint64_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            auto v2_6 = (((int64_t)((uint64_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            float fv2_7 = ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            auto v2_8 = (((int64_t)((uint64_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            float fv2_9 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_5) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            float fv2_10 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_5) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            float fv2_11 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_6) * (s6 - ((float)((int32_t)(((int32_t)(v2_1)))))));
            float fv2_12 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_6) * (s6 - ((float)((int32_t)(((int32_t)(v2_1)))))));
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            int64_t prev_x11_2 = x11;
            x11 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 1));
            x12 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 2));
            s0 = (float)((s0 * s0));
            s2 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 1)))))));
            s3 = (float)((((float)((int32_t)x4)) / fv2_4));
            s4 = (float)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_8) + (fv2_11 + (fv2_9 + (fv2_2 * fv2_7)))));
            s5 = (float)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_8) + (fv2_12 + (fv2_10 + (fv2_3 * fv2_7)))));
            s6 = (float)(((float)((uint64_t)((prev_x11_2 - 1)))));
            loc_163cc14: // loop header
            x9 = (int64_t)(((int32_t)floorf((s3 + s1))));
            s1 = (float)((s3 + s1));
            s7 = (float)(0.0f);
            if ((((int32_t)(x9)) & (1ULL << 31)) == 0) {
                s16 = (float)(((((int32_t)x11) > ((int32_t)x9)) ? s1 : s2)); // 0x163cc2c
                x13 = (int64_t)(((((int32_t)x11) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x12)));
            } else {
                x13 = 0;
                s16 = (float)(0.0f);
            }
            float fv6_1 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_2 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_3 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_4 = ((s16 - ((float)((int32_t)x13))) * ((s16 - ((float)((int32_t)x13))) * (s16 - ((float)((int32_t)x13)))));
            float fv6_5 = (((s16 - ((float)((int32_t)x13))) * (s16 - ((float)((int32_t)x13)))) * fv6_1);
            float fv6_6 = (fv6_5 + (*(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x13) << 2))))) << 2)) * fv6_4));
            s16 = (float)((fv6_3 + (((s16 - ((float)((int32_t)x13))) * fv6_2) + fv6_6)));
            if ((((int32_t)x9) & (1ULL << 31)) == 0) {
                s7 = (float)(((((int32_t)x11) > ((int32_t)x9)) ? s1 : s2)); // 0x163cc9c
                x9 = (int64_t)(((((int32_t)x11) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x12)));
            } else {
                x9 = 0;
            }
            float fv9_1 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_2 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_3 = ((s7 - ((float)((int32_t)x9))) * ((s7 - ((float)((int32_t)x9))) * (s7 - ((float)((int32_t)x9)))));
            float fv9_4 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_5 = ((((s7 - ((float)((int32_t)x9))) * (s7 - ((float)((int32_t)x9)))) * fv9_1) + (*(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x9) << 2))))) << 2)) * fv9_3));
            float fv9_6 = (((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)) - s5) * ((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)) - s5));
            nzcv = arm64_fcmp_nzcv((((s16 - s4) * (s16 - s4)) + fv9_6), s0); // 0x163cd10
            s7 = (float)((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)));
            if ((((s16 - s4) * (s16 - s4)) + fv9_6) < s0) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x163cd18
                if (s1 <= s6) goto loc_163cc14;
            }
            *(float*)(x1) = s16;
            *(float*)(x2) = s7;
            *(float*)(x3) = s1;
            return 1;
        }
        x9 = 0;
        s1 = (float)(0.0f);
        loc_163cd5c:
        float fv15_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x9) << 2))))) << 2));
        float fv15_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_4 = ((s1 - ((float)((int32_t)x9))) * ((s1 - ((float)((int32_t)x9))) * (s1 - ((float)((int32_t)x9)))));
        float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_6 = ((fv15_1 * fv15_4) + (((s1 - ((float)((int32_t)x9))) * (s1 - ((float)((int32_t)x9)))) * fv15_2));
        *(float*)(x1) = (fv15_5 + (fv15_6 + ((s1 - ((float)((int32_t)x9))) * fv15_3)));
        x9 = 2;
        x10 = 1;
        x11 = 3;
        x12 = (int64_t)(((int32_t)floorf(*(float*)(x3))));
        s0 = (float)(*(float*)(x3));
        if ((((int32_t)(x12)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x13 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x8)) - 1))) > ((int32_t)x12)) goto loc_163cdfc;
            x12 = (int64_t)((((int32_t)x8) - 2));
            s0 = (float)(((float)((int32_t)x13)));
            goto loc_163cdfc;
        }
        x12 = 0;
        s0 = (float)(0.0f);
        loc_163cdfc:
        float fv19_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x12) << 2))))) << 2));
        float fv19_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x10)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x9)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_4 = ((s0 - ((float)((int32_t)x12))) * ((s0 - ((float)((int32_t)x12))) * (s0 - ((float)((int32_t)x12)))));
        float fv19_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x11)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_6 = (((s0 - ((float)((int32_t)x12))) * (s0 - ((float)((int32_t)x12)))) * fv19_2);
        *(float*)(x2) = (fv19_5 + (((fv19_1 * fv19_4) + fv19_6) + ((s0 - ((float)((int32_t)x12))) * fv19_3)));
        return 0;
        loc_163cd44:
        int64_t prev_x8_13 = x8;
        x8 = (int64_t)(((uint64_t)(x8) >> 2));
        x10 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_13) >> 2))) - 1));
        if (((int32_t)((((int32_t)(x8)) - 1))) <= ((int32_t)x9)) {
            x9 = (int64_t)((((int32_t)x8) - 2));
            s1 = (float)(((float)((int32_t)x10)));
        }
        goto loc_163cd5c;
        // 0x163cb18..0x163ce58: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x163ce58 (144 bytes, 36 instructions, role=helper_d2, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ce58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((int32_t)floorf(farg0)));
        s0 = (float)(farg0);
        if ((((int32_t)(((int32_t)floorf(fx0)))) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x9)) - 1))) > ((int32_t)x8)) goto loc_163ce8c;
            x8 = (int64_t)((((int32_t)x9) - 2));
            s0 = (float)(((float)((int32_t)x10)));
            goto loc_163ce8c;
        }
        x8 = 0;
        s0 = (float)(0.0f);
        loc_163ce8c:
        float fv4_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) << 2))))) << 2));
        float fv4_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_4 = ((s0 - ((float)((int32_t)x8))) * ((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))));
        float fv4_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_6 = ((fv4_1 * fv4_4) + (((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))) * fv4_2));
        return (fv4_5 + (fv4_6 + ((s0 - ((float)((int32_t)x8))) * fv4_3)));
        // 0x163ce58..0x163cee8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163cee8 (144 bytes, 36 instructions, role=helper_d2, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((int32_t)floorf(farg0)));
        s0 = (float)(farg0);
        if ((((int32_t)(((int32_t)floorf(fx0)))) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x9)) - 1))) > ((int32_t)x8)) goto loc_163cf1c;
            x8 = (int64_t)((((int32_t)x9) - 2));
            s0 = (float)(((float)((int32_t)x10)));
            goto loc_163cf1c;
        }
        x8 = 0;
        s0 = (float)(0.0f);
        loc_163cf1c:
        float fv4_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) << 2))))) << 2));
        float fv4_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_4 = ((s0 - ((float)((int32_t)x8))) * ((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))));
        float fv4_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_6 = ((fv4_1 * fv4_4) + (((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))) * fv4_2));
        return (fv4_5 + (fv4_6 + ((s0 - ((float)((int32_t)x8))) * fv4_3)));
        // 0x163cee8..0x163cf78: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163cf78 (212 bytes, 53 instructions, role=helper_d4, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)(arg0) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 1)));
        *(int32_t*)((char*)(arg0) + 0x34) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(arg1)))) + 1))) * ((int32_t)(((int32_t)(arg1))))));
        x20 = (int64_t)((arg0 + 24));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x8)) != 0) {
            auto call_1_1 = sub_5fdcf8(arg0, ((int32_t)(x8)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        } else {
            x8 = 0;
            x10 = 0;
        }
        x9 = (int64_t)(((int32_t)(x21)));
        x10 = (int64_t)(((int64_t)((x10 - x8)) >> 2));
        if ((uint64_t)(x10) < (uint64_t)(x9)) {
            auto call_4_1 = sub_5fdcf8(x20, (x9 - x10));
            x0 = (int64_t)(call_4_1);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x20) = (x8 + (x9 << 2));
            }
        }
        return x0;
        // 0x163cf78..0x163d04c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x163d078 (1140 bytes, 285 instructions, role=helper_d4, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163d078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0, x30 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x5 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) >= 2) {
            local_40 = (int64_t)(x0);
            local_48 = (int64_t)((x5 & 0xfffffff8));
            local_18 = (int64_t)(((((int32_t)(x5)) << 1) - 1));
            local_20 = (int64_t)((((int32_t)(x5)) << 1));
            local_30 = (int64_t)(*(int64_t*)(x0));
            local_38 = (int64_t)(x5);
            local_28 = (int64_t)((((int32_t)(x5)) - 1));
            x1 = (int64_t)(((int32_t)((((int32_t)(x5)) - 1))));
            x4 = (int64_t)(((((int32_t)(x5)) << 1) - 4));
            x6 = (int64_t)(*(int64_t*)(x0));
            x7 = (int64_t)((((int32_t)(x5)) - 1));
            x8 = (int64_t)(((int32_t)(x5)));
            x10 = 0;
            x11 = 0;
            x12 = (int64_t)((((int32_t)(x5)) << 2));
            x13 = 1;
            x16 = 0xffffffffffffffff;
            x18 = (int64_t)((((int32_t)(x5)) - 4));
            x19 = (int64_t)(((((int32_t)(x5)) << 2) + 4));
            x20 = 0;
            x21 = (int64_t)((((int32_t)(x5)) - 1));
            x22 = (int64_t)(((int32_t)(x5)));
            x23 = (int64_t)((*(int64_t*)(x0) + 16));
            do {
                x14 = (int64_t)(((int32_t)x20));
                x24 = (int64_t)((x20 + 1));
                if (x24 < x7) {
                    x9 = (int64_t)(*(int64_t*)(x0));
                    x14 = (int64_t)(((int32_t)x20));
                    x15 = (int64_t)(((*(int64_t*)(x0) + (x8 << 2)) + x11));
                    x17 = (int64_t)(x13);
                    do {
                        float fv8_1 = *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + (((int32_t)x14) * ((int32_t)x8))))))) << 2));
                        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)(x15)), fabsf(fv8_1)); // 0x163d18c
                        x14 = (int64_t)(((fabsf(*(float*)(x15)) > fabsf(fv8_1)) ? ((int32_t)x17) : ((int32_t)x14)));
                        x15 = (int64_t)((x15 + x12));
                        x17 = (int64_t)((x17 + 1));
                    } while (x1 != x17);
                }
                x9 = (int64_t)((x20 * x8));
                x14 = (int64_t)(((int32_t)((((int32_t)x14) * ((int32_t)x8)))));
                if ((uint64_t)(((int32_t)x5)) >= (uint64_t)(8)) {
                    x15 = (int64_t)((x14 << 2));
                    if ((uint64_t)((x6 + (x9 << 2))) >= (uint64_t)((local_8 + x15))) goto loc_163d10c;
                    if ((uint64_t)((x6 + x15)) >= (uint64_t)((x6 + ((x9 + x5) << 2)))) goto loc_163d10c;
                }
                x17 = 0;
                loc_163d1e4:
                int64_t prev_x14_13 = x14;
                x14 = (int64_t)((x6 + ((x17 + x10) << 2)));
                x15 = (int64_t)((x6 + ((x17 + prev_x14_13) << 2)));
                x17 = (int64_t)((x5 - x17));
                do {
                    *(int32_t*)(x14) = ((int32_t)(*(int32_t*)(x15)));
                    *(int32_t*)(x15) = ((int32_t)(*(int32_t*)(x14)));
                    x14 = (int64_t)((x14 + 0x4));
                    x15 = (int64_t)((x15 + 0x4));
                    x17 = (int64_t)((x17 - 1));
                } while (x17 != 0);
                loc_163d210:
                if (x24 < x7) {
                    local_68 = (int64_t)((x22 & 0xfffffffffffffff8));
                    local_78 = (int64_t)((local_20 + x9));
                    local_60 = (int64_t)(((x8 - x20) & 0xfffffffffffffff8));
                    local_70 = (int64_t)((*(int64_t*)(x0) + (x19 * x20)));
                    local_58 = (int64_t)((x8 - ((x8 - x20) & 0xfffffffffffffff8)));
                    auto v16_1 = (0 != ((uint64_t)(((unsigned __int128)(uint64_t)((x7 - x20)) * (unsigned __int128)(uint64_t)(4)) >> 64)));
                    auto v16_2 = ((uint64_t)(((*(int64_t*)(x0) + ((x7 + x9) << 2)) - ((x7 - x20) << 2))) > (uint64_t)((*(int64_t*)(x0) + ((x7 + x9) << 2))));
                    int64_t prev_x0_16 = x0;
                    x0 = (int64_t)((*(int64_t*)(x0) + ((x9 + x8) << 2)));
                    x2 = (int64_t)(((x7 - x20) << 2));
                    x5 = (int64_t)((*(int64_t*)(prev_x0_16) + (x4 << 2)));
                    x6 = (int64_t)(((int32_t)((((int32_t)x20) + (((int32_t)x20) * ((int32_t)x8))))));
                    x7 = (int64_t)(x13);
                    x14 = (int64_t)((*(int64_t*)(prev_x0_16) + (x21 << 2)));
                    x15 = (int64_t)(v16_1);
                    x17 = (int64_t)((*(int64_t*)(prev_x0_16) + (x16 << 2)));
                    int64_t prev_x19_16 = x19;
                    x19 = (int64_t)(*(int64_t*)(prev_x0_16));
                    x25 = 0;
                    x26 = (int64_t)((((int32_t)(v16_2)) | ((int32_t)(v16_1))));
                    x27 = (int64_t)((prev_x19_16 * x20));
                    x29 = (int64_t)((local_18 + x9));
                    x30 = (int64_t)((x8 - x20));
                    do {
                        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x19) + ((x20 + (x7 * x8)) << 2)) / *(float*)((char*)(x19) + (x6 << 2))), 0.0f); // 0x163d2c0
                        s0 = (float)((*(float*)((char*)(x19) + ((x20 + (x7 * x8)) << 2)) / *(float*)((char*)(x19) + (x6 << 2))));
                        if (s0 != 0.0f) {
                            if (x20 < x8) {
                                x9 = (int64_t)(x8);
                                if ((uint64_t)(x30) >= (uint64_t)(8)) {
                                    auto v20_1 = (((int32_t)(((uint64_t)(((x19 + ((x29 + (x25 * x8)) << 2)) - x2)) > (uint64_t)((x19 + ((x29 + (x25 * x8)) << 2)))))) | ((int32_t)x15));
                                    x3 = (int64_t)((x25 * x8));
                                    x9 = (int64_t)(x8);
                                    x28 = (int64_t)((((int32_t)(v20_1)) | ((int32_t)x26)));
                                    if (((x28) & 1) == 0) {
                                        if ((uint64_t)(((x19 + ((x3 + x8) << 2)) + x27)) < (uint64_t)(x0)) {
                                            x9 = (int64_t)(x8);
                                            if ((uint64_t)(local_70) < (uint64_t)((x19 + ((local_78 + x3) << 2)))) goto loc_163d3b0;
                                        }
                                        x3 = (int64_t)(local_68);
                                        x9 = (int64_t)(x5);
                                        d1 = (double)(simd_splat_f32x4(s0));
                                        do {
                                            d2 = (double)(simd_rev64_4s(*(__int128*)(x28))); // 0x163d354
                                            d3 = (double)(simd_rev64_4s(*(__int128*)((char*)(x28) - 0x10))); // 0x163d358
                                            d4 = (double)(simd_rev64_4s(*(__int128*)(x9))); // 0x163d35c
                                            d5 = (double)(simd_rev64_4s(*(__int128*)((char*)(x9) - 0x10))); // 0x163d360
                                            d2 = (double)(simd_ext_16b(d2, d2, 8)); // 0x163d364
                                            d3 = (double)(simd_ext_16b(d3, d3, 8)); // 0x163d368
                                            d4 = (double)(simd_ext_16b(d4, d4, 8)); // 0x163d36c
                                            d5 = (double)(simd_ext_16b(d5, d5, 8)); // 0x163d370
                                            double fv24_1 = simd_f32x4((s1 * simd_lane_f32(d2, 0)), (simd_lane_f32(d1, 1) * simd_lane_f32(d2, 1)), (simd_lane_f32(d1, 2) * simd_lane_f32(d2, 2)), (simd_lane_f32(d1, 3) * simd_lane_f32(d2, 3)));
                                            double fv24_2 = simd_f32x4((s1 * simd_lane_f32(d3, 0)), (simd_lane_f32(d1, 1) * simd_lane_f32(d3, 1)), (simd_lane_f32(d1, 2) * simd_lane_f32(d3, 2)), (simd_lane_f32(d1, 3) * simd_lane_f32(d3, 3)));
                                            double fv24_3 = simd_f32x4((simd_lane_f32(d4, 0) - (s1 * simd_lane_f32(d2, 0))), (simd_lane_f32(d4, 1) - (simd_lane_f32(d1, 1) * simd_lane_f32(d2, 1))), (simd_lane_f32(d4, 2) - (simd_lane_f32(d1, 2) * simd_lane_f32(d2, 2))), (simd_lane_f32(d4, 3) - (simd_lane_f32(d1, 3) * simd_lane_f32(d2, 3))));
                                            double fv24_4 = simd_f32x4((simd_lane_f32(d5, 0) - (s1 * simd_lane_f32(d3, 0))), (simd_lane_f32(d5, 1) - (simd_lane_f32(d1, 1) * simd_lane_f32(d3, 1))), (simd_lane_f32(d5, 2) - (simd_lane_f32(d1, 2) * simd_lane_f32(d3, 2))), (simd_lane_f32(d5, 3) - (simd_lane_f32(d1, 3) * simd_lane_f32(d3, 3))));
                                            d2 = (double)(simd_rev64_4s(fv24_3)); // 0x163d384
                                            d3 = (double)(simd_rev64_4s(fv24_4)); // 0x163d388
                                            d2 = (double)(simd_ext_16b(d2, d2, 8)); // 0x163d38c
                                            d3 = (double)(simd_ext_16b(d3, d3, 8)); // 0x163d390
                                            *(__int128*)((char*)(x9) - 0x10) = d3;
                                            *(__int128*)(x9) = d2;
                                            x3 = (int64_t)((x3 - 8));
                                            x9 = (int64_t)((x9 - 32));
                                            x28 = (int64_t)((x28 - 32));
                                        } while (x3 != 0);
                                        x9 = (int64_t)(local_58);
                                        if (x30 == local_60) goto loc_163d3d4;
                                    }
                                }
                                loc_163d3b0: // loop header
                                *(float*)((char*)(x14) + (x9 << 2)) = (*(float*)((char*)(x14) + (x9 << 2)) - (s0 * *(float*)((char*)(x17) + (x9 << 2))));
                                x9 = (int64_t)((x9 - 1));
                                if (x9 > x20) goto loc_163d3b0;
                            }
                        }
                        loc_163d3d4:
                        x5 = (int64_t)((x5 + x12));
                        x7 = (int64_t)((x7 + 1));
                        x14 = (int64_t)((x14 + x12));
                        x25 = (int64_t)((x25 + 1));
                    } while (x7 != x1);
                    x0 = (int64_t)(local_40);
                    x5 = (int64_t)(local_38);
                    x6 = (int64_t)(local_30);
                    x7 = (int64_t)(local_28);
                }
                x4 = (int64_t)((x4 + x8));
                x10 = (int64_t)((x10 + x8));
                x11 = (int64_t)((x11 + x19));
                x13 = (int64_t)((x13 + 1));
                x16 = (int64_t)((x16 + x8));
                x18 = (int64_t)((x18 + x8));
                x20 = (int64_t)(x24);
                x21 = (int64_t)((x21 + x8));
                x22 = (int64_t)((x22 - 1));
                x23 = (int64_t)((x23 + x12));
            } while (x20 != x1);
            if (((int32_t)x8) >= 2) {
                x9 = (int64_t)(*(int64_t*)(x0));
                x10 = (int64_t)((x8 - 2));
                x11 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                int64_t prev_x12_31 = x12;
                x12 = (int64_t)((*(int64_t*)((char*)(x0) + 0x18) + x12));
                x13 = (int64_t)(((int32_t)(x7)));
                x14 = (int64_t)((0xfffffffffffffffc - prev_x12_31));
                x15 = (int64_t)(((*(int64_t*)(x0) + ((x7 * x8) << 2)) - 4));
                x16 = 0xffffffffffffffff;
                do {
                    x0 = (int64_t)((x10 + 1));
                    x17 = (int64_t)((((int32_t)x10) * ((int32_t)x8)));
                    x18 = (int64_t)((x10 * x8));
                    s0 = (float)(0.0f);
                    if (x0 < x13) {
                        x0 = (int64_t)(x15);
                        x1 = (int64_t)(x16);
                        s0 = (float)(0.0f);
                        do {
                            int64_t prev_x0_34 = x0;
                            x0 = (int64_t)((x0 + 0x4));
                            int64_t prev_x1_34 = x1;
                            x1 = (int64_t)((x1 + 1));
                            s0 = (float)((s0 + (*(float*)(prev_x0_34) * *(float*)((char*)(x12) + (prev_x1_34 << 2)))));
                        } while (((int32_t)(x1)) != -1);
                    }
                    float fv35_1 = ((*(float*)((char*)(x9) + ((x18 + x13) << 2)) - s0) / *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x17) + ((int32_t)x10)))))) << 2)));
                    *(float*)((char*)(x11) + (x10 << 2)) = fv35_1;
                    bool cond_35 = (x10 > 0);
                    x10 = (int64_t)((x10 - 1));
                    x15 = (int64_t)((x15 + x14));
                    x16 = (int64_t)((x16 - 1));
                } while (cond_35);
            }
        }
        return x0;
        loc_163d10c: // loop header
        x2 = (int64_t)(x23);
        x15 = (int64_t)((local_0 + (x14 << 2)));
        x17 = (int64_t)(local_48);
        do {
            *(__int128*)((char*)(x2) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x2) = *(__int128*)(x15);
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x2) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x2);
            x2 = (int64_t)((x2 + 32));
            x15 = (int64_t)((x15 + 32));
            x17 = (int64_t)((x17 - 8));
        } while (x17 != 0);
        x17 = (int64_t)(local_48);
        if (x17 != x5) {
            goto loc_163d1e4;
        }
        goto loc_163d210;
        // 0x163d078..0x163d4ec: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x163d4ec (552 bytes, 138 instructions, role=helper_d3, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163d4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 2)) >= (uint64_t)(2)) {
            sub_163cf78(sp, (((int32_t)((((int32_t)(((uint64_t)(x23) >> 2))) - 1))) << 2));
            *(int32_t*)((char*)(local_0) + (((int64_t)(int32_t)(((int32_t)((2 + (((int32_t)(local_30)) * ((int32_t)(local_34)))))))) << 2)) = 0x3f800000;
            local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_0);
            x10 = 0x3f800000;
            x13 = (int64_t)((((int32_t)(local_34)) + 1));
            x22 = (int64_t)(sp);
            x24 = (int64_t)((((int32_t)(((uint64_t)(x23) >> 2))) - 1));
            if (((int32_t)(((uint64_t)(x23) >> 2))) >= 2) {
                x0 = (int64_t)(((int64_t)((0xfffffffe00000000 + (x23 << 30))) >> 32));
                x1 = 0x40c00000;
                x2 = 0xc0000000;
                x3 = 0;
                x11 = 0;
                x12 = (int64_t)(*(int64_t*)(arg1));
                x14 = (int64_t)((((int32_t)x8) - 1));
                x15 = (int64_t)(((int32_t)x24));
                x16 = 0x40400000;
                x17 = 0x40000000;
                x18 = 0xbf800000;
                do {
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)x13) * ((int32_t)x8))))))) + 3))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x13) * ((int32_t)x8)))) + ((int32_t)x14)))))) << 2)) = ((int32_t)(*(int32_t*)((x12 + x11))));
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))) + 2))))) << 2)) = ((int32_t)x10);
                    *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8)))) + ((int32_t)x14)))))) << 2)) = (*(float*)((char*)((x12 + x11)) + 0x4) - *(float*)((x12 + x11)));
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x16);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x17);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))) + 2))))) << 2)) = ((int32_t)x10);
                    bool cond_3 = (x3 >= x0);
                    int64_t prev_x3_3 = x3;
                    x3 = (int64_t)((((int32_t)x13) + 2));
                    x4 = (int64_t)((prev_x3_3 + 1));
                    x5 = (int64_t)((((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8)));
                    if (!cond_3) {
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)x5)))) + 6))))) << 2)) = ((int32_t)x18);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x1);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x17);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))) + 5))))) << 2)) = ((int32_t)x2);
                        x3 = (int64_t)((((int32_t)x13) + 3));
                    }
                    int64_t prev_x3_5 = x3;
                    x3 = (int64_t)(x4);
                    x11 = (int64_t)((x11 + 4));
                    x13 = (int64_t)((((int32_t)prev_x3_5) + 1));
                } while (x15 != x3);
                local_34 = (int64_t)(((int32_t)x13));
            }
            sub_163d078(sp);
            if ((x22 + 24) != arg2) {
                sub_9e8130(arg2, local_18, local_20);
            }
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0x163d4ec..0x163d714: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x163db60 (996 bytes, 249 instructions, role=helper_d2, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163db60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_4 = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((arg0 + 0x30));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        x20 = (int64_t)((arg0 + 0x30));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) >= 2) {
            x23 = 0;
            x24 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163dbc4:
            float fv3_1 = ((*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))) * (*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))));
            float fv3_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv3_1 + (fv3_2 * fv3_2))), sqrtf((fv3_1 + (fv3_2 * fv3_2)))); // 0x163dbf4
            s0 = (float)(sqrtf((fv3_1 + (fv3_2 * fv3_2))));
            s1 = (float)((fv3_1 + (fv3_2 * fv3_2)));
            if __overflow(s0, s0) {
                auto call_4_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_4_1);
                s0 = (float)(call_4_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x24 != x23) goto loc_163dbbc;
                goto loc_163dc3c;
            }
            auto call_8_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_8_1);
            if (x24 != x23) goto loc_163dbbc;
        }
        loc_163dc3c:
        x2 = (int64_t)((arg0 + 72));
        if ((((int32_t)x21) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            if ((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(2)) goto loc_163dd28;
            bool cond_11 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2)) >= (uint64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2)))));
            int64_t prev_x8_11 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x9 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1))) << 2))));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_11) >> 2));
            if (cond_11) goto loc_163dcac;
            auto call_12_1 = sub_5fdcf8(x2, (x9 - x10));
            x0 = (int64_t)(call_12_1);
            if (((int32_t)x23) >= 2) goto loc_163dcc0;
            goto loc_163dd28;
        }
        auto call_14_1 = sub_163d4ec(x0, arg0);
        auto call_14_2 = sub_163d4ec(call_14_1, (arg0 + 24), (arg0 + 96));
        x0 = (int64_t)(call_14_2);
        loc_163ddf4: // loop header
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x30);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2))) >= 2) {
            x21 = 0;
            x23 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163de28:
            float fv40_1 = ((*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))) * (*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))));
            float fv40_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv40_1 + (fv40_2 * fv40_2))), sqrtf((fv40_1 + (fv40_2 * fv40_2)))); // 0x163de58
            s0 = (float)(sqrtf((fv40_1 + (fv40_2 * fv40_2))));
            s1 = (float)((fv40_1 + (fv40_2 * fv40_2)));
            if __overflow(s0, s0) {
                auto call_41_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_41_1);
                s0 = (float)(call_41_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x23 != x21) goto loc_163de20;
                goto loc_163dea0;
            }
            auto call_45_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_45_1);
            if (x23 != x21) goto loc_163de20;
        }
        loc_163dea0:
        return x0;
        loc_163dbbc: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x23 + 1));
        goto loc_163dbc4;
        loc_163dcac:
        if ((nzcv & 6u) == 2u) {
            *(int64_t*)((char*)(arg0) + 0x50) = (x8 + (x9 << 2));
        }
        if (((int32_t)x23) >= 2) {
            loc_163dcc0:
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x10 = (int64_t)(((int32_t)x21));
            if ((uint64_t)(x10) >= (uint64_t)(4)) {
                if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163dec8;
                if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163dec8;
            }
            x11 = 0;
            loc_163dcf4: // loop header
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
            x9 = (int64_t)(((prev_x8_22 + (x11 << 2)) + 4));
            x10 = (int64_t)((x10 - x11));
            do {
                *(int64_t*)((char*)(x8) - 0xc) = 0;
                *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                x8 = (int64_t)((x8 + 16));
                x9 = (int64_t)((x9 + 4));
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
        }
        loc_163dd28: // loop header
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if ((uint64_t)(((int64_t)(x8) >> 2)) >= (uint64_t)(2)) {
            int64_t prev_x8_25 = x8;
            x8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_25) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_25) >> 2));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - x9)) >> 2)) < (uint64_t)(x8)) {
                auto call_26_1 = sub_5fdcf8((arg0 + 96), (x8 - x10));
                x0 = (int64_t)(call_26_1);
                if (((int32_t)x23) >= 2) goto loc_163dd8c;
                goto loc_163ddf4;
            }
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x68) = (x9 + (x8 << 2));
            }
            if (((int32_t)x23) >= 2) {
                loc_163dd8c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x10 = (int64_t)(((int32_t)x21));
                if ((uint64_t)(x10) >= (uint64_t)(4)) {
                    if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163df04;
                    if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163df04;
                }
                x11 = 0;
                loc_163ddc0: // loop header
                int64_t prev_x8_35 = x8;
                x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
                x9 = (int64_t)(((prev_x8_35 + (x11 << 2)) + 4));
                x10 = (int64_t)((x10 - x11));
                do {
                    *(int64_t*)((char*)(x8) - 0xc) = 0;
                    *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                    *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                    x8 = (int64_t)((x8 + 16));
                    x9 = (int64_t)((x9 + 4));
                    x10 = (int64_t)((x10 - 1));
                } while (x10 != 0);
            }
        }
        goto loc_163ddf4;
        loc_163de20: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x21 + 1));
        goto loc_163de28;
        loc_163dec8:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv49_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv49_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163dd28;
        goto loc_163dcf4;
        loc_163df04:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv53_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv53_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163ddf4;
        goto loc_163ddc0;
        // 0x163db60..0x163df44: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x1687b88 (44 bytes, 11 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((arg1) & 1) != 0) ? "true" : "false"));
        // 0x1687b88..0x1687bb4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23ac8a0) ---
    //   [0] 0x8e943c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8e9688  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ef920  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8efa4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x8eadc8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x8ebf9c  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x8eac08  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x8eaaac  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
