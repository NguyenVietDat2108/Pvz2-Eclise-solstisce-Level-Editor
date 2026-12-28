// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RaidingPartyZombieSpawner | VTable: 0x24a5e48 (22 virtual slots) | type_info 0x24a5f00 | sizeof: 0x58 (88 bytes)
// C++ name: RaidingPartyZombieSpawner
// Inheritance (RTTI primary bases): RaidingPartyZombieSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class RaidingPartyZombieSpawner : public ZombieSpawnerAction {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int64_t m_zombieLoot; // +0x18 (RaidingPartyZombieSpawner :: std::vector<Loot>, default=[])
    int64_t m_zombieLoot_end; // +0x20 (RaidingPartyZombieSpawner::m_zombieLoot.__end_ :: int64_t)
    int64_t m_swashbucklerTargets; // +0x30 (RaidingPartyZombieSpawner :: std::vector<Point>, default=[])
    int64_t m_swashbucklerTargets_end; // +0x38 (RaidingPartyZombieSpawner::m_swashbucklerTargets.__end_ :: int64_t)
    int64_t m_swashbucklerTargets_cap; // +0x40 (RaidingPartyZombieSpawner::m_swashbucklerTargets.__end_cap_ :: int64_t)
    int32_t m_swashbucklersSpawned; // +0x48 (RaidingPartyZombieSpawner :: long, default=0)
    float m_nextGroupTime; // +0x4c (RaidingPartyZombieSpawner :: float, default=3.4028235e+38)
    float m_fullSpawnTime; // +0x50 (RaidingPartyZombieSpawner :: float, default=3.4028235e+38)

    // vtable[0] @ 0x11df294 (104 bytes, 26 instructions)
    // strings: ["RaidingPartyZombieSpawner"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d618) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("RaidingPartyZombieSpawner", call_1_2, &RaidingPartyZombieSpawner_construct_0x11df2fc);
            RaidingPartyZombieSpawner_registerClass_0x11df390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        }
        return x0;
        // 0x11df294..0x11df2fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11df470 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11df470..0x11df478: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11e1074 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_RaidingPartyZombieSpawner;
        x0 = (int64_t)(this->m_swashbucklerTargets);
        if (x0 != 0) {
            this->m_swashbucklerTargets_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x11e1074..0x11e10dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e10dc (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_RaidingPartyZombieSpawner;
        x0 = (int64_t)(this->m_swashbucklerTargets);
        if (x0 != 0) {
            this->m_swashbucklerTargets_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11e10dc..0x11e114c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11dfe40 (364 bytes, 91 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_11dffac(this);
        auto call_0_2 = sub_11dffac(this);
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x58))) < ((int32_t)((((int32_t)(this->m_swashbucklersSpawned)) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x5c))))))) ? ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x58))) : ((int32_t)((((int32_t)(this->m_swashbucklersSpawned)) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x5c)))))));
        sub_11e0328(this, ((int32_t)(((int32_t)(arg1)))), x2, this->m_swashbucklersSpawned, ((int32_t)(v0_3)));
        this->m_swashbucklersSpawned = ((int32_t)(v0_3));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)TimeMgr::GetInstance();
        double fv2_1 = simd_pack_f32x2((((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x60)), (*(float*)((char*)((x22 + 36)) + 0) + *(float*)((char*)(x21) + 0x64)));
        this->m_nextGroupTime = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x60));
        this->m_fullSpawnTime = (*(float*)((char*)((x22 + 36)) + 0) + *(float*)((char*)(x21) + 0x64));
        if ((((int32_t)x20) & 1) == 0) {
            sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 22);
            sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 19, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_5_1 = sub_8cd6a0(this);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x11dfe40..0x11dffac: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x11e00c0 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_11dffac(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_swashbucklersSpawned)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x58)))) {
            x22 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->m_nextGroupTime); // 0x11e0134
            if (((TimeMgr*)(x22))->m_curTime > this->m_nextGroupTime) {
                auto call_4_1 = sub_11dffac(this);
                auto v4_2 = ((((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x58))) < ((int32_t)((((int32_t)(this->m_swashbucklersSpawned)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x5c))))))) ? ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x58))) : ((int32_t)((((int32_t)(this->m_swashbucklersSpawned)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x5c)))))));
                auto call_4_3 = sub_11e0328(this, ((int32_t)x20), x2, this->m_swashbucklersSpawned, ((int32_t)(v4_2)));
                this->m_swashbucklersSpawned = ((int32_t)(v4_2));
                x0 = (int64_t)(call_4_3);
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x22 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x22 = (int64_t)(call_5_1);
                }
                this->m_nextGroupTime = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x60));
            }
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                auto call_8_2 = memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_8_2);
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->m_fullSpawnTime); // 0x11e01ec
            if (((TimeMgr*)(x22))->m_curTime > this->m_fullSpawnTime) {
                auto call_10_1 = sub_11dffac(this);
                x0 = (int64_t)(call_10_1);
                x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_10_1) + 0x58))) - ((int32_t)(this->m_swashbucklersSpawned))));
                if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) - ((int32_t)(this->m_swashbucklersSpawned))) > 0) {
                    auto call_11_1 = sub_11dffac(this);
                    auto v11_2 = ((((int32_t)(*(int32_t*)((char*)(call_11_1) + 0x58))) < ((int32_t)((((int32_t)(this->m_swashbucklersSpawned)) + ((int32_t)x21))))) ? ((int32_t)(*(int32_t*)((char*)(call_11_1) + 0x58))) : ((int32_t)((((int32_t)(this->m_swashbucklersSpawned)) + ((int32_t)x21)))));
                    auto call_11_3 = sub_11e0328(this, ((int32_t)x20), x2, this->m_swashbucklersSpawned, ((int32_t)(v11_2)));
                    this->m_swashbucklersSpawned = ((int32_t)(v11_2));
                    x0 = (int64_t)(call_11_3);
                }
            }
        }
        return x0;
        // 0x11e00c0..0x11e0250: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x11e02bc (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11dffac(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x58))) - ((int32_t)(this->m_swashbucklersSpawned))));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) - ((int32_t)(this->m_swashbucklersSpawned))) > 0) {
            auto call_1_1 = sub_11dffac(this);
            auto v1_2 = ((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x58))) < ((int32_t)((((int32_t)(this->m_swashbucklersSpawned)) + ((int32_t)x21))))) ? ((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x58))) : ((int32_t)((((int32_t)(this->m_swashbucklersSpawned)) + ((int32_t)x21)))));
            auto call_1_3 = sub_11e0328(this, ((int32_t)x20), x2, this->m_swashbucklersSpawned, ((int32_t)(v1_2)));
            this->m_swashbucklersSpawned = ((int32_t)(v1_2));
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x11e02bc..0x11e0328: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x11e084c (456 bytes, 114 instructions)
    // strings: ["\\W^","swashbuckler"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "swashbuckler";
        auto call_2_1 = sub_5e5924((x20 + 8), sp);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_11_1 = sub_1068d14(x20, arg1);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x11e084c..0x11e0a14: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x11e0654 (504 bytes, 126 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_11dffac(this);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = (int64_t)(call_0_1);
        x22 = 0x2593760;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0xdc))) > 0) {
            x8 = 0;
            x9 = 0;
            if (0 == 0) {
            } else {
                loc_11e06dc:
                *(int32_t*)(x9) = ((int32_t)x8);
                local_18 = (int64_t)((x9 + 0x4));
                goto loc_11e06f4;
            }
            loc_11e06e8:
            sub_5ff174(&local_10, &local_8);
            loc_11e06f4:
            local_8 = (int64_t)(((int32_t)((((int32_t)(local_8)) + 1))));
            x8 = (int64_t)((((int32_t)(local_8)) + 1));
            if (((int32_t)(x8)) < ((int32_t)x25)) goto loc_11e06d0;
            x0 = (int64_t)(local_10);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
            goto loc_11e071c;
        }
        x0 = 0;
        loc_11e071c:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x58))) >= 1) {
            x22 = (int64_t)(&this->m_swashbucklerTargets);
            x26 = 0;
            x27 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xd8))) - 1));
            do {
                if (x0 != local_18) {
                    auto call_12_1 = sub_1557f6c(arg1);
                    auto v12_2 = (((int32_t)(call_12_1)) - (((int32_t)(((uint64_t)(call_12_1) / (uint64_t)((((int64_t)((uint64_t)((local_18 - local_10)) << 30)) >> 32))))) * ((int32_t)((((int64_t)((uint64_t)((local_18 - local_10)) << 30)) >> 32)))));
                    x23 = (int64_t)((local_10 + ((int64_t)((v12_2 << 32)) >> 30)));
                    x24 = (int64_t)(((int64_t)((local_18 - ((local_10 + ((int64_t)((v12_2 << 32)) >> 30)) + 0x4))) >> 2));
                    x28 = (int64_t)(*(int32_t*)((local_10 + ((int64_t)((v12_2 << 32)) >> 30))));
                    if ((local_18 - (x23 + 0x4)) != 0) {
                        memmove@plt(x23);
                    }
                    local_18 = (int64_t)((x23 + (x24 << 2)));
                    goto loc_11e07a4;
                }
                auto call_15_1 = sub_1557f6c(arg1);
                x28 = (int64_t)((((int32_t)(call_15_1)) - (((int32_t)(((uint64_t)(call_15_1) / (uint64_t)(x25)))) * ((int32_t)x25))));
                loc_11e07a4:
                local_8 = (int64_t)(((int32_t)x27));
                x8 = (int64_t)(this->m_swashbucklerTargets_end);
                if ((uint64_t)(x8) < (uint64_t)(this->m_swashbucklerTargets_cap)) {
                    *(int32_t*)(x8) = ((int32_t)x27);
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x28);
                    this->m_swashbucklerTargets_end = (x8 + 0x8);
                } else {
                    sub_9bcc84(x22, &local_8);
                }
                x0 = (int64_t)(local_10);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x58))));
        }
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_21_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_11e06d0: // loop header
        x9 = (int64_t)(local_18);
        if (x9 == local_20) goto loc_11e06e8;
        goto loc_11e06dc;
        // 0x11e0654..0x11e084c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x11e0a14 (552 bytes, 138 instructions)
    // strings: ["\\W^","swashbuckler"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_28 = 0;
        x20 = (int64_t)(this);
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
        std::string sso_8 = "swashbuckler";
        auto call_2_1 = sub_5e5924((x21 + 8), &sso_8);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_11_1 = sub_11dffac(this);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)(*(int32_t*)((char*)(call_11_1) + 0x58));
        x20 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) >= 1) {
            x21 = 0;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x9 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)(x9) = local_28;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    auto call_15_1 = sub_5e5e14(arg1, &local_28);
                    x0 = (int64_t)(call_15_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
                }
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)x8));
        }
        return x0;
        // 0x11e0a14..0x11e0c3c: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // vtable[19] @ 0x11e0c3c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(&this->m_zombieLoot);
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_5e5b78(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x11e0c3c..0x11e0c58: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x709ff8 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_Point;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x709ff8..0x70a0cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0x11df22c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto RaidingPartyZombieSpawner_getRtClass_0x11df22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d618) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("RaidingPartyZombieSpawner", call_1_2, &RaidingPartyZombieSpawner_construct_0x11df2fc);
            RaidingPartyZombieSpawner_registerClass_0x11df390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        }
        return x0;
        // 0x11df22c..0x11df294: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11df2fc (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto RaidingPartyZombieSpawner_construct_0x11df2fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)(call_0_1) = &vtable_RaidingPartyZombieSpawner;
        *(double*)((char*)(call_0_1) + 0x4c) = simd_splat_gpr(0x7f7fffff);
        return call_0_1;
        // 0x11df2fc..0x11df390: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x11df390 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto RaidingPartyZombieSpawner_registerClass_0x11df390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("RaidingPartyZombieSpawner") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("RaidingPartyZombieSpawner");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &RaidingPartyZombieSpawner_buildSymbols_0x11df478, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11df390..0x11df470: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11df478 (1092 bytes, 273 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto RaidingPartyZombieSpawner_buildSymbols_0x11df478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d618) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("RaidingPartyZombieSpawner", call_1_2, &RaidingPartyZombieSpawner_construct_0x11df2fc);
            RaidingPartyZombieSpawner_registerClass_0x11df390();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d618) = call_3_1;
            auto call_3_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_3_1->vfunc_8("RaidingPartyZombieSpawner", call_3_2, &RaidingPartyZombieSpawner_construct_0x11df2fc);
            RaidingPartyZombieSpawner_registerClass_0x11df390();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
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
        sso_20 = "m_swashbucklerTargets";
        sso_8 = "std::vector<Point>";
        auto call_10_1 = sub_709ff8(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 48, call_10_1);
        sso_20 = "m_swashbucklersSpawned";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_14_1);
        sso_20 = "m_nextGroupTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 76, vcall_16_1);
        sso_20 = "m_fullSpawnTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 80, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0x11df478..0x11df8bc: 273 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x11dffac (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11dffac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_11e001c;
            }
        }
        x19 = 0;
        loc_11e001c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x11dffac..0x11e0068: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x11e0328 (812 bytes, 203 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11e0328(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        std::string sso_10 = "swashbuckler";
        auto call_2_1 = sub_5e5924((x23 + 8), &sso_10);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((int32_t)x22) < ((int32_t)x21)) {
            auto v8_1 = (((uint64_t)(4) & ~0xfffffffffffffff8ULL) | ((((uint64_t)(((int32_t)(x22))) & 0x1fffffffffffffffULL)) << 3));
            x23 = (int64_t)(((int32_t)(x22)));
            x24 = (int64_t)(((int32_t)(x21)));
            x26 = (int64_t)(v8_1);
            x27 = 0x2593760;
            x28 = 76;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
                auto call_9_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), &local_8, ((int32_t)x19), 6, -1);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_c4c35c(call_9_3, 0);
                sub_c4c34c(call_9_3, ((int32_t*)(this->m_zombieLoot))[x23 ]);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_9_3 + 1088));
                x22 = (int64_t)(call_9_9);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0xa0))) + 820))))));
                auto v13_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_swashbucklerTargets) + x26))) * ((int32_t)x28)))) + 222);
                *(float*)(&local_14) = ((float)((int32_t)(((int32_t)(v13_2)))));
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_628058(x21, &local_10);
                x23 = (int64_t)((x23 + 1));
                x26 = (int64_t)((x26 + 8));
            } while (x23 < x24);
        }
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0x11e0328..0x11e0654: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x1557f6c (4 bytes, 1 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557e50(arg0);
        // 0x1557f6c..0x1557f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x24a5e48) ---
    //   [0] 0x11df294  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11df470  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11e1074  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11e10dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11dfe40  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x11e00c0  own implementation (rendered above); introduced by WaveAction
    //   [15] 0x11e02bc  own implementation (rendered above); introduced by WaveAction
    //   [16] 0x11e084c  own implementation (rendered above); introduced by WaveAction
    //   [17] 0x11e0654  own implementation (rendered above); introduced by WaveAction
    //   [18] 0x11e0a14  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [19] 0x11e0c3c  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [20] 0x5e4184  inherited, implemented by ZombieSpawnerAction; introduced by ZombieSpawnerAction
    //   [21] 0x5e4190  inherited, implemented by ZombieSpawnerAction; introduced by ZombieSpawnerAction
};
