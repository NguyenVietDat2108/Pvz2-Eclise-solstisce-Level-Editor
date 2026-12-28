// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRainSpawner | VTable: 0x2379ee8 (23 virtual slots) | type_info 0x2379fa0 | sizeof: 0x40 (64 bytes)
// C++ name: ZombieRainSpawner
// Inheritance (RTTI primary bases): ZombieRainSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRainSpawner : public ZombieSpawnerAction {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int64_t m_zombieLoot; // +0x18 (ZombieRainSpawner :: std::vector<Loot>, default=[])
    int64_t m_zombieLoot_end; // +0x20 (ZombieRainSpawner::m_zombieLoot.__end_ :: int64_t)
    float m_nextGroupTime; // +0x30 (ZombieRainSpawner :: float)
    float m_fullSpawnTime; // +0x34 (ZombieRainSpawner :: float)
    int32_t m_zombiesSpawned; // +0x38 (ZombieRainSpawner :: long)
    int32_t m_nextRowToSpawnIn; // +0x3c (ZombieRainSpawner :: long)

    // vtable[0] @ 0x5e1c84 (104 bytes, 26 instructions)
    // strings: ["ZombieRainSpawner"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a610));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a610) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("ZombieRainSpawner", call_1_2, &ZombieRainSpawner_construct_0x5e1cec);
            ZombieRainSpawner_registerClass_0x5e1d6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a610));
        }
        return x0;
        // 0x5e1c84..0x5e1cec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5e1e30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5e1e30..0x5e1e38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5e40cc (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombieRainSpawner;
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5e40cc..0x5e4124: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e4124 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombieRainSpawner;
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x5e4124..0x5e4184: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x5e2248 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5e2388(this);
        sub_5e2444(this, *(int32_t*)((char*)(call_0_1) + 0x58), ((int32_t)(((int32_t)(arg1)))), arg4);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)TimeMgr::GetInstance();
        double fv2_1 = simd_pack_f32x2((((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x20) + 0x60)), (*(float*)((char*)((x22 + 36)) + 0) + *(float*)((char*)(x20) + 0x64)));
        this->m_nextGroupTime = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x20) + 0x60));
        this->m_fullSpawnTime = (*(float*)((char*)((x22 + 36)) + 0) + *(float*)((char*)(x20) + 0x64));
        if ((((int32_t)x21) & 1) == 0) {
            sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            sub_14cfd1c((x20 + 120), /* sret_x8= */ sp);
            sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 19, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_5_1 = sub_8cd6a0(this);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x5e2248..0x5e2388: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x5e2754 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_5e2388(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_zombiesSpawned)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x5c)))) {
            x23 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x23))->m_curTime, this->m_nextGroupTime); // 0x5e27cc
            if (((TimeMgr*)(x23))->m_curTime > this->m_nextGroupTime) {
                auto call_4_1 = sub_5e2444(this, *(int32_t*)((char*)(x22) + 0x58), ((int32_t)x20), arg2);
                x0 = (int64_t)(call_4_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if (x23 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x23 = (int64_t)(call_5_1);
                }
                this->m_nextGroupTime = (((TimeMgr*)(x23))->m_curTime + *(float*)((char*)(x22) + 0x60));
            }
            if (x23 == 0) {
                auto call_8_1 = operator_new@plt(104);
                auto call_8_2 = memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_8_2);
                x23 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x23))->m_curTime, this->m_fullSpawnTime); // 0x5e2864
            if (((TimeMgr*)(x23))->m_curTime > this->m_fullSpawnTime) {
                return this->vfunc_15(((int32_t)x20), arg2) /* ZombieRainSpawner::vfunc_15 */;
            }
        }
        return x0;
        // 0x5e2754..0x5e28a8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x5e28a8 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto call_0_1 = sub_5e2388(this);
        x0 = (int64_t)(call_0_1);
        x1 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x5c))) - ((int32_t)(this->m_zombiesSpawned))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) - ((int32_t)(this->m_zombiesSpawned))))) >= 1) {
            return sub_5e2444(this, x1, ((int32_t)x20), arg2);
        }
        return x0;
        // 0x5e28a8..0x5e2908: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x5e2a48 (436 bytes, 109 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = sub_5e2388();
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        sub_5e2908(x21, /* sret_x8= */ sp);
        auto call_2_2 = sub_5e5924((x20 + 8), sp);
        x21 = (int64_t)(call_2_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_1068d14(x20, arg1);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x5e2a48..0x5e2bfc: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x5e2e14 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_nextGroupTime = simd_splat_gpr(0x7f7fffff);
        this->m_zombiesSpawned = 0;
        auto call_0_1 = sub_1557f6c(arg1);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(call_0_1) * (unsigned __int128)(uint64_t)(0xcccccccccccccccd)) >> 64));
        auto v0_3 = (((int32_t)(call_0_1)) - ((int32_t)((((int32_t)(((uint64_t)(v0_2) >> 2))) + (((int32_t)(((uint64_t)(v0_2) >> 2))) << 2)))));
        this->m_nextRowToSpawnIn = ((int32_t)(v0_3));
        return call_0_1;
        // 0x5e2e14..0x5e2e64: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x5e2bfc (508 bytes, 127 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_5e2388();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        sub_5e2908(x20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5e5924((x21 + 8), &local_8);
        x22 = (int64_t)(call_2_2);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_9_2);
        if (((local_8) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_10_1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        if (((int32_t)(x8)) >= 1) {
            x21 = 0;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x9 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)(x9) = local_28;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    auto call_15_1 = sub_5e5e14(arg1, &local_28);
                    x0 = (int64_t)(call_15_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
                }
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)x8));
        }
        return x0;
        // 0x5e2bfc..0x5e2df8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // vtable[19] @ 0x5e2df8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(&this->m_zombieLoot);
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_5e5b78(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x5e2df8..0x5e2e14: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x5e4198 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e4198..0x5e419c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5df9f4 (336 bytes, 84 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5df9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_10954b4(x22, &local_8, /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        auto call_2_7 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, ((int32_t)x20), ((int32_t)x19), -1);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_2_7);
        return x19;
        // 0x5df9f4..0x5dfb44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x5e1c1c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ZombieRainSpawner_getRtClass_0x5e1c1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a610));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a610) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("ZombieRainSpawner", call_1_2, &ZombieRainSpawner_construct_0x5e1cec);
            ZombieRainSpawner_registerClass_0x5e1d6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a610));
        }
        return x0;
        // 0x5e1c1c..0x5e1c84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5e1cec (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ZombieRainSpawner_construct_0x5e1cec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieRainSpawner;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x5e1cec..0x5e1d6c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x5e1d6c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ZombieRainSpawner_registerClass_0x5e1d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieRainSpawner";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieRainSpawner_buildSymbols_0x5e1e38, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5e1d6c..0x5e1e30: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5e1e38 (1040 bytes, 260 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ZombieRainSpawner_buildSymbols_0x5e1e38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a610));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a610) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("ZombieRainSpawner", call_1_2, &ZombieRainSpawner_construct_0x5e1cec);
            ZombieRainSpawner_registerClass_0x5e1d6c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a610));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a610));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a610) = call_3_1;
            auto call_3_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_3_1->vfunc_8("ZombieRainSpawner", call_3_2, &ZombieRainSpawner_construct_0x5e1cec);
            ZombieRainSpawner_registerClass_0x5e1d6c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a610));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieSpawnerAction";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_zombieLoot";
        std::string sso_8 = "std::vector<Loot>";
        auto call_6_2 = sub_5e4414(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 24, call_6_2);
        sso_20 = "m_nextGroupTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_10_1);
        sso_20 = "m_fullSpawnTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 52, vcall_12_1);
        sso_20 = "m_zombiesSpawned";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_14_1);
        sso_20 = "m_nextRowToSpawnIn";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_20, 60, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0x5e1e38..0x5e2248: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x5e2388 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5e2388(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_5e23f8;
            }
        }
        x19 = 0;
        loc_5e23f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x5e2388..0x5e2444: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5e2444 (776 bytes, 194 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5e2444(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5e2388(this);
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        sub_5e2908(x22, /* sret_x8= */ &local_10);
        auto call_2_2 = sub_5e5924((x24 + 8), &local_10);
        x25 = (int64_t)(call_2_2);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto v7_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x5c))) - ((int32_t)(this->m_zombiesSpawned))))) < ((int32_t)x23)) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x5c))) - ((int32_t)(this->m_zombiesSpawned))))) : ((int32_t)x23));
        x8 = (int64_t)(v7_1);
        if (((int32_t)(x8)) >= 1) {
            x24 = 0;
            x25 = (int64_t)(((int32_t)(x8)));
            x26 = 0x44160000;
            x27 = 0x66666667;
            x28 = 76;
            s8 = (float)(600.0f);
            s11 = (float)(-10.0f);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                auto call_9_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
                auto call_9_3 = sub_5df9f4(call_9_2, &local_8, ((int32_t)x20), 6);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_c4c35c(call_9_3, 0);
                sub_c4c34c(call_9_3, ((int32_t*)(this->m_zombieLoot))[x24 ]);
                auto call_9_7 = sub_1557fc0(arg3, (((int32_t)(*(int32_t*)((char*)(x22) + 0x70))) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x6c)))));
                auto v9_8 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(this->m_nextRowToSpawnIn)) + 31)))) * (int64_t)(int32_t)(((int32_t)x27)));
                auto v9_9 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x6c))) + ((int32_t)(call_9_7))))) << 6))) + 232);
                float fv9_10 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->m_nextRowToSpawnIn)) * ((int32_t)x28)))) + 222))))));
                auto v9_11 = (((int32_t)((((int32_t)(((int64_t)(v9_8) >> 33))) + ((int32_t)(((uint64_t)(v9_8) >> 63)))))) + (((int32_t)((((int32_t)(((int64_t)(v9_8) >> 33))) + ((int32_t)(((uint64_t)(v9_8) >> 63)))))) << 2));
                this->m_nextRowToSpawnIn = ((int32_t)((((int32_t)((((int32_t)(this->m_nextRowToSpawnIn)) + 31))) - ((int32_t)(v9_11)))));
                *(float*)(&local_10) = (((float)((int32_t)(((int32_t)(v9_9))))) + s11);
                *(float*)(&local_14) = (fv9_10 + s11);
                sub_628058(call_9_3, &local_10, fv9_10, ((float)((int32_t)(((int32_t)(v9_9))))));
                this->vfunc_22(call_9_3, (((float)((int32_t)(((int32_t)(v9_9))))) + s11), (fv9_10 + s11), 0.0f, *(float*)((char*)(x22) + 0x68)) /* ZombieRainSpawner::vfunc_22 */;
                this->m_zombiesSpawned = ((int32_t)((((int32_t)(this->m_zombiesSpawned)) + 1)));
                x24 = (int64_t)((x24 + 1));
            } while (x24 < x25);
        }
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x5e2444..0x5e274c: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x5e2908 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e2908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x90)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_5e29c0;
            loc_5e294c: // loop header
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_5e29dc:
                return x0;
            }
            goto loc_5e29c8;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x98));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_5e29a4;
                goto loc_5e29b4;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_5e29a4:
            auto call_9_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_5e29b4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_5e294c;
            loc_5e29c0:
            if (*(int64_t*)((char*)(sret_x8) + 0x8) == 0) {
                loc_5e29c8:
                auto call_12_1 = sub_5afa28(sret_x8, "future_imp", 10);
                x0 = (int64_t)(call_12_1);
            }
            goto loc_5e29dc;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x5e2908..0x5e2a14: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5e4414 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Loot;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5e4414..0x5e44e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x5e5b78 (344 bytes, 86 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5e5c78;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_5e5c7c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_5e5c7c;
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
                loc_5e5cb8:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_5e5cb4;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_5e5cb4:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_5e5cb8;
        loc_5e5c78:
        x25 = 0x3fffffffffffffff;
        loc_5e5c7c:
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
            goto loc_5e5cb4;
        }
        goto loc_5e5cb8;
        // 0x5e5b78..0x5e5cd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x5e5e14 (324 bytes, 81 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5e5f34;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5e5ec0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5e5ec0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5e5ecc: // loop header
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
        loc_5e5f34:
        x23 = 0;
        goto loc_5e5ecc;
        // 0x5e5e14..0x5e5f58: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0xc4c34c (8 bytes, 2 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(arg1));
        return;
        // 0xc4c34c..0xc4c354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10954b4 (212 bytes, 53 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10954b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelDifficultyScalingSubsystem_getRtClass_0x149685c();
        auto call_0_3 = sub_aabca0(call_0_1, call_0_2);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_149a29c(x21, sp, ((int32_t)(*(int32_t*)((char*)(x21) + 0x14))), /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = sub_14d90ec(sret_x8, arg1);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10954b4..0x1095588: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x149a29c (484 bytes, 121 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x9 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x9) + 0xa0) - *(int64_t*)((char*)(x9) + 0x98)));
            if (((int32_t)(((uint64_t)(x8) >> 5))) >= 1) {
                x19 = (int64_t)((((int64_t)((uint64_t)(x8) << 27)) >> 32));
                loc_149a304:
                x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x98));
                x28 = (int64_t)((x19 - 1));
                if (((int32_t)(*(int32_t*)((char*)(x8) + (x28 << 5)))) <= ((int32_t)x21)) {
                    x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x28 << 5))) + 0x8));
                    x27 = (int64_t)(*(int64_t*)((char*)((x8 + (x28 << 5))) + 0x10));
                    if (x23 != x27) {
                        do {
                            auto call_6_1 = sub_5ab660(x20, x23);
                            if (((call_6_1) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                                if (x8 != x9) {
                                    auto call_8_1 = sub_14a4318(0, (((int32_t)(((uint64_t)((x9 - x8)) >> 3))) - 1));
                                    auto call_8_2 = RtObjectIdMgr_GetInstance_0x14d925c((*(int64_t*)((char*)(x23) + 0x8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_8_1)))))) << 3)));
                                    x24 = (int64_t)(((int32_t)(call_8_1)));
                                    x26 = (int64_t)((*(int64_t*)((char*)(x23) + 0x8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_8_1)))))) << 3)));
                                    if (((call_8_2) & 1) != 0) {
                                        x25 = (int64_t)RtWeakPtr_Resolve(x26);
                                        if (x25 != 0) goto loc_149a404;
                                    }
                                }
                            }
                            x23 = (int64_t)((x23 + 32));
                        } while (x27 != x23);
                    }
                }
                if (x19 >= 2) goto loc_149a2fc;
            }
            auto call_16_1 = sub_14d90ec(local_8, x20);
            x0 = (int64_t)(call_16_1);
            goto loc_149a424;
        }
        auto call_17_1 = sub_14d90ec(x8, arg1);
        x0 = (int64_t)(call_17_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        loc_149a42c:
        return x0;
        loc_149a2fc: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x19 = (int64_t)(x28);
        goto loc_149a304;
        loc_149a404:
        RtWeakPtr_InitNull_0x14d90dc(x21);
        auto call_18_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, (*(int64_t*)((char*)(x23) + 0x8) + (((int32_t)(x24)) << 3)));
        x0 = (int64_t)(call_18_2);
        loc_149a424:
        x8 = (int64_t)(*(int64_t*)((char*)(local_0) + 0x28));
        goto loc_149a42c;
        // 0x149a29c..0x149a480: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1557f6c (4 bytes, 1 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557e50(arg0);
        // 0x1557f6c..0x1557f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x2379ee8) ---
    //   [0] 0x5e1c84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5e1e30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e40cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5e4124  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5e2248  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x5e2754  own implementation (rendered above); introduced by WaveAction
    //   [15] 0x5e28a8  own implementation (rendered above); introduced by WaveAction
    //   [16] 0x5e2a48  own implementation (rendered above); introduced by WaveAction
    //   [17] 0x5e2e14  own implementation (rendered above); introduced by WaveAction
    //   [18] 0x5e2bfc  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [19] 0x5e2df8  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [20] 0x5e4184  inherited, implemented by ZombieSpawnerAction; introduced by ZombieSpawnerAction
    //   [21] 0x5e4190  inherited, implemented by ZombieSpawnerAction; introduced by ZombieSpawnerAction
    //   [22] 0x5e4198  own implementation (rendered above); introduced by ZombieRainSpawner
};
