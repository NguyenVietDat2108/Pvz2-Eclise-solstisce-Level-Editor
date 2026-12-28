// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnZombiesFromGridItemWaveAction | VTable: 0x2379d18 (31 virtual slots) | type_info 0x2379e10 | sizeof: 0x68 (104 bytes)
// C++ name: SpawnZombiesFromGridItemWaveAction
// Inheritance (RTTI primary bases): SpawnZombiesFromGridItemWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnZombiesFromGridItemWaveAction : public SpawnZombiesJitteredWaveAction {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int64_t m_zombies; // +0x18 (SpawnZombiesJitteredWaveAction :: std::vector<SpawnZombiesJitteredInstruction>, default=[])
    int64_t m_zombies_end; // +0x20 (SpawnZombiesJitteredWaveAction::m_zombies.__end_ :: int64_t)
    int64_t m_zombieLoot; // +0x30 (SpawnZombiesJitteredWaveAction :: std::vector<Loot>, default=[])
    int64_t m_zombieLoot_end; // +0x38 (SpawnZombiesJitteredWaveAction::m_zombieLoot.__end_ :: int64_t)
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    float m_timeToSpawnZombies; // +0x60 (SpawnZombiesFromGridItemWaveAction :: float, default=3.4028235e+38)

    // vtable[0] @ 0x5df064 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnZombiesFromGridItemWaveAction_getRtClass_0x5defb4(this);
        // 0x5df064..0x5df068: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5df1e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5df1e0..0x5df1e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5e3dbc (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesFromGridItemWaveAction;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SpawnZombiesJitteredWaveAction;
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_zombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombies);
                goto loc_5e3e44;
            }
            x0 = (int64_t)(x21);
            loc_5e3e44:
            this->m_zombies_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5e3dbc..0x5e3e78: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e3e78 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesFromGridItemWaveAction;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SpawnZombiesJitteredWaveAction;
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_zombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombies);
                goto loc_5e3f00;
            }
            x0 = (int64_t)(x21);
            loc_5e3f00:
            this->m_zombies_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x5e3e78..0x5e3f3c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x5e14c4 (568 bytes, 142 instructions)
    // strings: ["Play_UI_Necromancy"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5e16fc(this);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xf4))) != 0) {
            this->vfunc_30(/* sret_x8= */ sp) /* SpawnZombiesFromGridItemWaveAction::vfunc_30 */;
            x0 = (int64_t)(*(int64_t*)((this + 0x48)));
            x22 = (int64_t)((this + 0x48));
            if (x0 != 0) {
                this->ptr_50 = x0;
                auto call_2_1 = operator_delete@plt(x0);
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                x0 = (int64_t)(call_2_1);
            }
            this->ptr_48 = local_0;
            this->ptr_50 = local_8;
            this->ptr_58 = local_10;
            if (local_0 == local_8) goto loc_5e168c;
        }
        x22 = (int64_t)TimeMgr::GetInstance();
        this->m_timeToSpawnZombies = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0xf0));
        if ((((int32_t)x20) & 1) == 0) {
            sub_14cfd1c((x21 + 216), /* sret_x8= */ sp);
            x8 = (int64_t)(local_0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 0) goto loc_5e16b4;
            sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 19, 1);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_9_1 = operator_new@plt(72);
                memset@plt(call_9_1, 0, 72);
                *(int64_t*)(call_9_1) = &vtable_AudioMgr;
                *(int64_t*)((call_9_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
                auto call_9_3 = operator_new@plt(16);
                *(int32_t*)(call_9_3) = 0;
                *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
                *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Necromancy", 0);
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_5e167c: // loop header
                operator_delete@plt(local_10);
            }
        }
        loc_5e1684: // loop header
        auto call_12_1 = sub_8cd6a0(this);
        x0 = (int64_t)(call_12_1);
        loc_5e168c:
        return x0;
        loc_5e16b4:
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_5e167c;
        goto loc_5e1684;
        // 0x5e14c4..0x5e16fc: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x5e17b8 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->m_timeToSpawnZombies); // 0x5e1818
        if (((TimeMgr*)(x22))->m_curTime > this->m_timeToSpawnZombies) {
            auto call_3_1 = SpawnZombiesJitteredWaveAction_vfunc_13_0x5dfb44(this, ((int32_t)x21), x2, 0, arg2);
            this->m_timeToSpawnZombies = std::bit_cast<float>((int32_t)(0x7f7fffff));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x5e17b8..0x5e1850: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x5e14bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5e14bc..0x5e14c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x5e1aa0 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        this->vfunc_30(/* sret_x8= */ sp) /* SpawnZombiesFromGridItemWaveAction::vfunc_30 */;
        x0 = (int64_t)(*(int64_t*)((this + 0x48)));
        x21 = (int64_t)((this + 0x48));
        if (x0 != 0) {
            this->ptr_50 = x0;
            auto call_1_1 = operator_delete@plt(x0);
            this->vtable = 0;
            this->m_thisPtr = 0;
            this->m_propertySheetPtr = 0;
            x0 = (int64_t)(call_1_1);
        }
        this->ptr_48 = local_0;
        this->ptr_50 = local_8;
        this->ptr_58 = local_10;
        return x0;
        // 0x5e1aa0..0x5e1b30: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x5e1b30 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_50 = this->ptr_48;
        return;
        // 0x5e1b30..0x5e1b3c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x5e1bf8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int64_t)((this->m_zombies_end - this->m_zombies)) >> 4)) < (uint64_t)(((int64_t)((this->ptr_50 - this->ptr_48)) >> 3))) ? ((int32_t)(((int64_t)((this->m_zombies_end - this->m_zombies)) >> 4))) : ((int32_t)(((int64_t)((this->ptr_50 - this->ptr_48)) >> 3))));
        return v0_1;
        // 0x5e1bf8..0x5e1c1c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x5e3f3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x5e3f3c..0x5e3f44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x5e1b3c (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_14ceebc(this);
        auto call_0_2 = sub_5ccfd0(&local_8, call_0_1, &local_8);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)((this->ptr_48 + ((int64_t)((call_0_2 << 32)) >> 29)));
        x22 = (int64_t)(*(int64_t*)((this->ptr_48 + ((int64_t)((call_0_2 << 32)) >> 29))));
        x23 = (int64_t)(((int64_t)((this->ptr_50 - ((this->ptr_48 + ((int64_t)((call_0_2 << 32)) >> 29)) + 0x8))) >> 3));
        if ((this->ptr_50 - ((this->ptr_48 + ((int64_t)((x0 << 32)) >> 29)) + 0x8)) != 0) {
            auto call_1_1 = memmove@plt(x20);
            x0 = (int64_t)(call_1_1);
        }
        this->ptr_50 = (x20 + (x23 << 3));
        d0 = (double)(*(double*)((char*)(x22) + 0x18));
        return x0;
        // 0x5e1b3c..0x5e1bf8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x5e1850 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_86e940(sret_x8, 4);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)(sret_x8));
        if (*(int64_t*)((char*)(sret_x8) + 0x8) == x21) {
        } else {
            loc_5e18b0: // loop header
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)(x21) + 272));
            auto call_3_3 = sub_5e1980(this, sp);
            auto call_3_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_3_4);
            if ((((int32_t)(((int32_t)(call_3_3)))) & 1) != 0) {
                x21 = (int64_t)((x21 + 8));
                if (*(int64_t*)((char*)(sret_x8) + 0x8) != x21) goto loc_5e18b0;
                goto loc_5e1918;
            }
            x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - (x21 + 8))) >> 3));
            if ((*(int64_t*)((char*)(sret_x8) + 0x8) - (x21 + 8)) == 0) goto loc_5e18a0;
            auto call_7_1 = memmove@plt(x21);
            x0 = (int64_t)(call_7_1);
            goto loc_5e18a0;
        }
        loc_5e1918:
        return x0;
        loc_5e18a0: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + (x22 << 3));
        if ((x21 + (x22 << 3)) == x21) goto loc_5e1918;
        goto loc_5e18b0;
        // 0x5e1850..0x5e1980: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5defb4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGridItemWaveAction_getRtClass_0x5defb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a600));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a600) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a5d8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x5d8) = call_2_1;
                auto call_2_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
                call_2_1->vfunc_8("SpawnZombiesJitteredWaveAction", call_2_2, &SpawnZombiesJitteredWaveAction_construct_0x5dcd78);
                SpawnZombiesJitteredWaveAction_registerClass_0x5dcdfc();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d8));
            }
            ((auto(*)(...))(x22))(x19, "SpawnZombiesFromGridItemWaveAction", x2, &SpawnZombiesFromGridItemWaveAction_construct_0x5df068);
            SpawnZombiesFromGridItemWaveAction_registerClass_0x5df100();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a600));
        }
        return x0;
        // 0x5defb4..0x5df064: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5df068 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto SpawnZombiesFromGridItemWaveAction_construct_0x5df068(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SpawnZombiesFromGridItemWaveAction;
        *(int32_t*)((char*)(call_0_1) + 0x60) = 0x7f7fffff;
        return call_0_1;
        // 0x5df068..0x5df100: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x5df100 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGridItemWaveAction_registerClass_0x5df100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28271;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesFromGridItemWaveAction");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGridItemWaveAction") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnZombiesFromGridItemWaveAction_buildSymbols_0x5df1e8, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5df100..0x5df1e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5df1e8 (380 bytes, 95 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGridItemWaveAction_buildSymbols_0x5df1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = SpawnZombiesFromGridItemWaveAction_getRtClass_0x5defb4(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = SpawnZombiesFromGridItemWaveAction_getRtClass_0x5defb4();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xe) = *(__int128*)((char*)("SpawnZombiesJitteredWaveAction") + 0xe);
        *(__int128*)(call_0_4) = *(__int128*)("SpawnZombiesJitteredWaveAction");
        *(uint8_t*)((char*)(call_0_4) + 0x1e) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_timeToSpawnZombies";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        auto vcall_2_3 = arg0->vfunc_13(arg1, sp, 96, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        return x0;
        // 0x5df1e8..0x5df364: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5e0af4 (204 bytes, 51 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e0af4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        goto loc_5e0b7c;
        // 0x5e0af4..0x5e0bc0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5e16fc (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5e16fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_propertySheetPtr, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_5e176c;
            }
        }
        x19 = 0;
        loc_5e176c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x5e16fc..0x5e17b8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5e1980 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5e1980(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        auto call_0_1 = sub_5e16fc();
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x20 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x21 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc0));
                if (*(int64_t*)((char*)(x20) + 0xc8) != x21) {
                    x24 = 0;
                    do {
                        auto call_8_1 = sub_5e0af4(arg1);
                        auto call_8_2 = sub_5e0af4(x21);
                        x21 = (int64_t)((x21 + 8));
                        x24 = (int64_t)(((call_8_1 != call_8_2) ? ((int32_t)x24) : (0 + 1)));
                    } while (x21 != *(int64_t*)((char*)(x20) + 0xc8));
                    x0 = (int64_t)((((int32_t)x24) & 1));
                    goto loc_5e1a5c;
                }
            }
        }
        x0 = 0;
        loc_5e1a5c:
        return x0;
        // 0x5e1980..0x5e1aa0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x8cd6a0 (596 bytes, 149 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                    x21 = (int64_t)(call_11_1);
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_603560(&local_8, (x19 + 64));
                    auto call_15_3 = sub_8cd8f4(x20, g_data_0x8ccd08, &local_8);
                    x0 = (int64_t)(call_15_3);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_10);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_8);
                            goto loc_8cd848;
                        }
                        x0 = (int64_t)(x19);
                        loc_8cd848:
                        auto call_23_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        return x0;
        // 0x8cd6a0..0x8cd8f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (31 slots of 0x2379d18) ---
    //   [0] 0x5df064  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5df1e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e3dbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5e3e78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5e14c4  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x5e17b8  own implementation (rendered above); introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0x5e0bc0  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [17] 0x5e0724  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [18] 0x5e0ca4  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [19] 0x5e0dac  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [20] 0x5e3a74  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [21] 0x5e0dc8  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [22] 0x5e14bc  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [23] 0x5e1aa0  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [24] 0x5e1b30  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [25] 0x5e1bf8  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [26] 0x5e3f3c  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [27] 0x5e1098  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [28] 0x5e1b3c  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [29] 0x5e011c  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [30] 0x5e1850  own implementation (rendered above); introduced by SpawnZombiesFromGridItemWaveAction
};
