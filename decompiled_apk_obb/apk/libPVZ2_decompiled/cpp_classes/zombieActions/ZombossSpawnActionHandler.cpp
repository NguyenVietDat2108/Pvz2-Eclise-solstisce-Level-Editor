// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossSpawnActionHandler | VTable: 0x2390d18 (19 virtual slots) | type_info 0x2390db0 | sizeof: 0x50 (80 bytes)
// C++ name: ZombossSpawnActionHandler
// Inheritance (RTTI primary bases): ZombossSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossSpawnActionHandler : public ZombieActionHandler {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_zombiesToSpawn; // +0x28 (ZombossSpawnActionHandler :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_zombiesToSpawn_end; // +0x30 (ZombossSpawnActionHandler::m_zombiesToSpawn.__end_ :: int64_t)
    uint64_t m_zombiePortalAnim; // +0x40 (ZombossSpawnActionHandler :: RtWeakPtr<RtObject>)
    float m_portalOpenedTime; // +0x48 (ZombossSpawnActionHandler :: float, default=3.4028235e+38)
    bool m_spawnedZombie; // +0x4c (ZombossSpawnActionHandler :: bool, default=false)

    // vtable[0] @ 0x6ff65c (104 bytes, 26 instructions)
    // strings: ["ZombossSpawnActionHandler"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0b8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSpawnActionHandler", call_1_2, &ZombossSpawnActionHandler_construct_0x6ff6c4);
            ZombossSpawnActionHandler_registerClass_0x6ff704();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0b8));
        }
        return x0;
        // 0x6ff65c..0x6ff6c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6ff904 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6ff904..0x6ff90c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x70954c (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossSpawnActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombiePortalAnim);
        x21 = (int64_t)(this->m_zombiesToSpawn);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombiesToSpawn_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombiesToSpawn);
                goto loc_7095ac;
            }
            x0 = (int64_t)(x21);
            loc_7095ac:
            this->m_zombiesToSpawn_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x70954c..0x7095ec: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7095ec (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossSpawnActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombiePortalAnim);
        x21 = (int64_t)(this->m_zombiesToSpawn);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombiesToSpawn_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombiesToSpawn);
                goto loc_70964c;
            }
            x0 = (int64_t)(x21);
            loc_70964c:
            this->m_zombiesToSpawn_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x7095ec..0x709694: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x701d88 (208 bytes, 52 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_5d8abc(&this->m_zombiePortalAnim);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            sub_1485d4c(this);
            sub_628308(/* sret_x8= */ &local_8);
            auto call_1_3 = sub_abb938(401000, local_c, 1);
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x701e58);
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            auto call_1_4 = sub_135a5cc(arg1, ((int32_t)(call_1_3)), &local_18);
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0x701d88..0x701e58: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x7002f4 (640 bytes, 160 instructions)
    // strings: ["onPortalStartAnimDone"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        auto call_2_1 = sub_b5e3d0(x19);
        if (((int32_t)(call_2_1)) == -1) {
            auto call_3_1 = sub_700574(this);
            sub_b5e3c8(x19, ((int32_t)(call_3_1)));
        }
        sub_70068c(this);
        this->m_spawnedZombie = 0;
        this->m_portalOpenedTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        ZombieAnimRig* props_4_2 = Zombie_GetAnimRig_0x6de754(x19);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_thisPtr);
        sub_14d90fc(&local_38, &local_30);
        std::string sso_18 = "onPortalStartAnimDone";
        sub_6fdddc(&local_40, &local_38, &sso_18);
        sub_1448da4(props_4_2, &local_40);
        x21 = (int64_t)(props_4_2);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_b3f150(x19);
        auto call_8_4 = sub_700b50(sp, &this->m_zombiesToSpawn);
        auto call_8_5 = sub_7009fc(call_8_4, sp);
        x0 = (int64_t)(call_8_5);
        x20 = (int64_t)(((int32_t)(call_8_5)));
        if (x23 != 0) {
            if (x21 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x23 != x21);
                x0 = (int64_t)(local_0);
                goto loc_700480;
            }
            x0 = (int64_t)(x23);
            loc_700480:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        if ((((int32_t)x20) & 1) == 0) {
            auto call_15_1 = sub_b5e3d0(x19);
            auto call_15_2 = sub_b5e3c8(x19, (((int32_t)(call_15_1)) + 1));
            x0 = (int64_t)(call_15_2);
        }
        return x0;
        // 0x7002f4..0x700574: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // vtable[17] @ 0x700ec4 (1900 bytes, 475 instructions)
    // strings: ["onPortalStopAnimDone","onZombiePortalCloseAnimDone"]
    // floats: [3.4028235e+38,1]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        auto vcall_2_1 = x19->vfunc_221();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) == 0) {
            auto call_3_1 = sub_5d8abc(&this->m_zombiePortalAnim);
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(&this->m_zombiePortalAnim);
            if (((x0) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x23 = (int64_t)TimeMgr::GetInstance();
                auto call_10_1 = sub_9dcc10(x22, ((TimeMgr*)(x23))->m_curTime, ((TimeMgr*)(x23))->m_deltaTime);
                x0 = (int64_t)(call_10_1);
            }
            nzcv = arm64_fcmp_nzcv(this->m_portalOpenedTime, 3.4028235e+38f); // 0x700ff4
            if (this->m_portalOpenedTime != 3.4028235e+38f) {
                sub_1485d04(this, /* sret_x8= */ &local_70);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                auto call_16_3 = sub_ad7750(x19);
                nzcv = arm64_fcmp_nzcv((call_16_3 - this->m_portalOpenedTime), *(float*)((char*)(x22) + 0x78)); // 0x70107c
                x0 = (int64_t)(call_16_3);
                s8 = (float)(*(float*)((char*)(x22) + 0x78));
                s9 = (float)(*(float*)((char*)(x22) + 0x7c));
                s10 = (float)((call_16_3 - this->m_portalOpenedTime));
                if ((x0 - this->m_portalOpenedTime) > s8) {
                    if (((int32_t)(this->m_spawnedZombie)) == 0) goto loc_7010b8;
                }
                loc_70108c: // loop header
                nzcv = arm64_fcmp_nzcv(s10, (s8 + s9)); // 0x701090
                if (s10 > (s8 + s9)) {
                    if (this->m_zombiesToSpawn != this->m_zombiesToSpawn_end) {
                        auto call_20_1 = sub_ad7750(x19);
                        this->m_portalOpenedTime = call_20_1;
                        this->m_spawnedZombie = 0;
                        x0 = (int64_t)(call_20_1);
                    } else {
                        this->m_portalOpenedTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                        ZombieAnimRig* props_27_1 = Zombie_GetAnimRig_0x6de754(x19);
                        RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_thisPtr);
                        sub_14d90fc(&local_48, &local_40);
                        std::string sso_20 = "onPortalStopAnimDone";
                        sub_6fdddc(&local_d0, &local_48, &sso_20);
                        sub_1449220(props_27_1, &local_d0);
                        x21 = (int64_t)(&this->m_thisPtr);
                        if (((local_d8) & 1) != 0) {
                            operator_delete@plt(local_e8);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_d0);
                        RtWeakPtr_Reset_0x14d9154(&local_48);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x21);
                        sub_14d90fc(&local_18, &local_10);
                        local_20 = 0;
                        local_28 = 0;
                        local_30 = 0;
                        auto call_35_5 = operator_new@plt(32);
                        local_30 = (int64_t)(call_35_5);
                        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                        *(__int128*)((char*)(call_35_5) + 0xb) = *(__int128*)((char*)("onZombiePortalCloseAnimDone") + 0xb);
                        *(__int128*)(call_35_5) = *(__int128*)("onZombiePortalCloseAnimDone");
                        *(uint8_t*)((char*)(call_35_5) + 0x1b) = 0;
                        sub_6fdddc(&local_78, &local_18, &local_20);
                        sub_a4f9ec(x20, &local_78);
                        if (((local_80) & 1) != 0) {
                            operator_delete@plt(local_90);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_78);
                        if (((local_20) & 1) != 0) {
                            operator_delete@plt(local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        auto call_39_3 = sub_b3f150(x19);
                        x0 = (int64_t)(call_39_3);
                    }
                }
            }
        }
        return x0;
        loc_7010b8:
        auto call_21_1 = sub_700d3c(this);
        x0 = (int64_t)(call_21_1);
        x22 = (int64_t)(call_21_1);
        if (x0 == 0) goto loc_70108c;
        this->m_spawnedZombie = 1;
        auto call_22_1 = sub_b5e3d0(x19);
        auto call_22_2 = sub_b5e3c0(x19);
        x23 = (int64_t)(((int32_t)(call_22_1)));
        if (((int32_t)(x23)) == ((int32_t)(call_22_2))) {
            auto call_23_1 = sub_700b50(&local_58, &this->m_zombiesToSpawn);
            auto call_23_2 = sub_7009fc(call_23_1, &local_58);
            x24 = (int64_t)(((int32_t)(call_23_2)));
            if (x27 != 0) {
                if (x25 != x27) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x25 - 8));
                        x25 = (int64_t)((x25 - 8));
                    } while (x27 != x25);
                    x0 = (int64_t)(local_58);
                    goto loc_70133c;
                }
                x0 = (int64_t)(x27);
                loc_70133c:
                operator_delete@plt(x0);
            }
            if ((((int32_t)x24) & 1) != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve((x22 + 160));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 224));
                auto call_49_4 = sub_5ac2b0((x24 + 244), 0, &local_20, (x24 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                if (((int32_t)(*(uint8_t*)((char*)(call_49_4) + 0x74))) == 0) goto loc_70146c;
                double fv50_1 = ((double)((uint64_t)((((int64_t)((this->m_zombiesToSpawn_end - this->m_zombiesToSpawn)) >> 3) + 1))));
                local_20 = 0;
                local_28 = (int64_t)((((int32_t)((((int64_t)((this->m_zombiesToSpawn_end - this->m_zombiesToSpawn)) >> 3) + 1))) - 1));
                auto call_50_2 = sub_14ceebc(1.0);
                auto call_50_3 = sub_5ccfd0(&local_20, call_50_2, &local_20);
                nzcv = arm64_fcmp_nzcv((((double)((uint64_t)(call_50_3))) / fv50_1), (1.0 / fv50_1)); // 0x701440
                if ((((double)((uint64_t)(call_50_3))) / fv50_1) >= (1.0 / fv50_1)) goto loc_70146c;
            }
            sub_c4c35c(x22, 1);
            auto call_51_2 = sub_700574(this);
            sub_b5e3c8(x19, (((int32_t)((((int32_t)x23) + ((int32_t)(call_51_2))))) + 1));
        }
        loc_70146c:
        auto call_52_1 = sub_b5e3d8(x19);
        x0 = (int64_t)(call_52_1);
        x23 = (int64_t)(call_52_1);
        if (this->m_zombiesToSpawn != this->m_zombiesToSpawn_end) goto loc_70108c;
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (*(int64_t*)(x23) == x8) goto loc_70108c;
        auto call_54_1 = sub_c4c34c(x22, *(int32_t*)((char*)(x8) - 0x4));
        *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) - 4);
        x0 = (int64_t)(call_54_1);
        goto loc_70108c;
        // 0x700ec4..0x701630: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 96 basic blocks (16 unwind)
    }

    // vtable[18] @ 0x701630 (460 bytes, 115 instructions)
    // strings: ["Play_Zomb_Global_Zomboss_Attack_Portal_End"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_2_1) + 0x1a) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Portal_End") + 0x1a);
        *(__int128*)(call_2_1) = *(__int128*)("Play_Zomb_Global_Zomboss_Attack_Portal_End");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Attack_Portal_End") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x2a) = 0;
        sub_10b0608(x20, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = sub_b5e3d0(x20);
        auto call_4_2 = sub_b5e3c0(x20);
        x21 = (int64_t)(((int32_t)(call_4_1)));
        if (((int32_t)(x21)) == ((int32_t)(call_4_2))) {
            auto call_5_1 = sub_700574(this);
            sub_b5e3c8(x20, (((int32_t)((((int32_t)x21) + ((int32_t)(call_5_1))))) + 1));
        }
        sub_b5e3b0(x20);
        auto call_6_2 = sub_5d8abc(&this->m_zombiePortalAnim);
        x19 = (int64_t)(&this->m_zombiePortalAnim);
        if (((call_6_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x701630..0x7017fc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x628308 (132 bytes, 33 instructions, role=helper_d1, classCallers=298)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg0, /* sret_x8= */ &local_10);
        auto vcall_0_2 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_8));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(local_c));
        *(int32_t*)(sret_x8) = ((int32_t)(local_10));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(local_14)) + 1))) - ((int32_t)(local_c)))));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x628308..0x62838c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6ff5f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSpawnActionHandler_getRtClass_0x6ff5f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0b8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSpawnActionHandler", call_1_2, &ZombossSpawnActionHandler_construct_0x6ff6c4);
            ZombossSpawnActionHandler_registerClass_0x6ff704();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0b8));
        }
        return x0;
        // 0x6ff5f4..0x6ff65c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6ff6c4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZombossSpawnActionHandler_construct_0x6ff6c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_6ff7e4();
        return call_0_1;
        // 0x6ff6c4..0x6ff704: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6ff704 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSpawnActionHandler_registerClass_0x6ff704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombossSpawnActionHandler") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSpawnActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossSpawnActionHandler_buildSymbols_0x6ff90c, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6ff704..0x6ff7e4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6ff7e4 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ff7e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_ZombossSpawnActionHandler;
        *(int64_t*)((arg0 + 0x28)) = 0;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        *(int32_t*)((char*)(arg0) + 0x48) = 0x7f7fffff;
        *(uint8_t*)((char*)(arg0) + 0x4c) = 0;
        return call_0_4;
        // 0x6ff7e4..0x6ff904: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0x6ff90c (2536 bytes, 634 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSpawnActionHandler_buildSymbols_0x6ff90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_43 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSpawnActionHandler", call_1_2, &ZombossSpawnActionHandler_construct_0x6ff6c4);
            ZombossSpawnActionHandler_registerClass_0x6ff704();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb8) = call_3_1;
            auto call_3_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_3_1->vfunc_8("ZombossSpawnActionHandler", call_3_2, &ZombossSpawnActionHandler_construct_0x6ff6c4);
            ZombossSpawnActionHandler_registerClass_0x6ff704();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "ZombieActionHandler";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_zombiesToSpawn";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_6_3 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 40, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "m_zombiePortalAnim";
        std::string sso_18 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_10_2 = sub_161b22c(arg0, &local_50);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 64, x21);
        sso_50 = "m_portalOpenedTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 72, vcall_16_1);
        sso_50 = "m_spawnedZombie";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 76, vcall_18_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e158), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_6ffcbc: // loop header
            sso_50 = "onPortalStartAnimDone";
            auto vcall_21_1 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_30 = "const std::string&";
            auto call_21_2 = sub_709e68(arg0, &sso_30);
            auto call_21_3 = sub_161be6c(arg0, 6, arg1, vcall_21_1, 1, call_21_2);
            arg0->vfunc_15(arg1, &sso_50, g_data_0x256e128, call_21_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e190), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_7000f8;
            loc_6ffdb0: // loop header
            sso_50 = "onPortalStopAnimDone";
            auto vcall_26_1 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            local_43 = 0;
            auto call_26_2 = sub_709e68(arg0, &local_30);
            auto call_26_3 = sub_161be6c(arg0, 6, arg1, vcall_26_1, 1, call_26_2);
            arg0->vfunc_15(arg1, &sso_50, g_data_0x256e160, call_26_3, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e1c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_70015c;
            loc_6ffe9c: // loop header
            auto call_31_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_31_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_31_1) + 0xa) = *(__int128*)((char*)("onZombiePortalOpenAnimDone") + 0xa);
            *(__int128*)(call_31_1) = *(__int128*)("onZombiePortalOpenAnimDone");
            *(uint8_t*)((char*)(call_31_1) + 0x1a) = 0;
            auto vcall_31_2 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            local_43 = 0;
            auto call_31_3 = sub_709e68(arg0, &local_30);
            auto call_31_4 = sub_161be6c(arg0, 6, arg1, vcall_31_2, 1, call_31_3);
            arg0->vfunc_15(arg1, &local_50, g_data_0x256e198, call_31_4, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e200), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_7001c0;
            loc_6fff8c: // loop header
            auto call_36_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_36_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_36_1) + 0xb) = *(__int128*)((char*)("onZombiePortalCloseAnimDone") + 0xb);
            *(__int128*)(call_36_1) = *(__int128*)("onZombiePortalCloseAnimDone");
            *(uint8_t*)((char*)(call_36_1) + 0x1b) = 0;
            auto vcall_36_2 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            local_43 = 0;
            auto call_36_3 = sub_709e68(arg0, &local_30);
            auto call_36_4 = sub_161be6c(arg0, 6, arg1, vcall_36_2, 1, call_36_3);
            auto vcall_36_5 = arg0->vfunc_15(arg1, &local_50, g_data_0x256e1d0, call_36_4, 0);
            x0 = (int64_t)(vcall_36_5);
            if (((local_30) & 1) != 0) {
                auto call_37_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_37_1);
            }
            if (((local_50) & 1) != 0) {
                auto call_39_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_39_1);
            }
            return x0;
        }
        auto call_42_1 = __cxa_guard_acquire@plt(g_data_0x256e158);
        if (((int32_t)(call_42_1)) == 0) goto loc_6ffcbc;
        *(int32_t*)((char*)(g_data_0x256e128) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256e128) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256e128) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x7017fc);
        *(int64_t*)(g_data_0x256e128) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x256e128) + 0x28) = g_data_0x709f40;
        __cxa_guard_release@plt(g_data_0x256e158);
        goto loc_6ffcbc;
        loc_7000f8:
        auto call_44_1 = __cxa_guard_acquire@plt(g_data_0x256e190);
        if (((int32_t)(call_44_1)) == 0) goto loc_6ffdb0;
        *(int32_t*)((char*)(g_data_0x256e160) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256e160) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256e160) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x701c04);
        *(int64_t*)(g_data_0x256e160) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x256e160) + 0x28) = g_data_0x709f40;
        __cxa_guard_release@plt(g_data_0x256e190);
        goto loc_6ffdb0;
        loc_70015c:
        auto call_46_1 = __cxa_guard_acquire@plt(g_data_0x256e1c8);
        if (((int32_t)(call_46_1)) == 0) goto loc_6ffe9c;
        *(int32_t*)((char*)(g_data_0x256e198) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256e198) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256e198) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x701c08);
        *(int64_t*)(g_data_0x256e198) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x256e198) + 0x28) = g_data_0x709f40;
        __cxa_guard_release@plt(g_data_0x256e1c8);
        goto loc_6ffe9c;
        loc_7001c0:
        auto call_48_1 = __cxa_guard_acquire@plt(g_data_0x256e200);
        if (((int32_t)(call_48_1)) == 0) goto loc_6fff8c;
        *(int32_t*)((char*)(g_data_0x256e1d0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x256e1d0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x256e1d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x701cc8);
        *(int64_t*)(g_data_0x256e1d0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x256e1d0) + 0x28) = g_data_0x709f40;
        __cxa_guard_release@plt(g_data_0x256e200);
        goto loc_6fff8c;
        // 0x6ff90c..0x7002f4: 634 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 79 basic blocks (11 unwind)
    }

    // helper @ 0x700574 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_700574(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ sp);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto v4_3 = (((int32_t)((1 - ((int32_t)(((int32_t)floorf(*(float*)((char*)(x19) + 0x80)))))))) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(x19) + 0x84))))));
        local_8 = 0;
        auto call_4_4 = sub_14ceebc(*(float*)((char*)(x19) + 0x80), *(float*)((char*)(x19) + 0x84));
        auto call_4_5 = sub_5ccfd0(&local_8, call_4_4, &local_8);
        x0 = (int64_t)(call_4_5);
        x19 = (int64_t)(((int32_t)floorf(*(float*)((char*)(x19) + 0x80))));
        return (((int32_t)((((int32_t)x0) + ((int32_t)x19)))) - 1);
        // 0x700574..0x70068c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x70068c (880 bytes, 220 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_70068c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x22 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        } else {
            x22 = 0;
        }
        x20 = (int64_t)((this + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) + 0x8));
        x23 = (int64_t)(*(int64_t*)((this + 0x28)));
        if (*(int64_t*)((char*)(x20) + 0x8) != *(int64_t*)(x20)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x23 != x21);
        }
        this->m_zombiesToSpawn_end = x23;
        sub_1485d04(this, /* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(x22) + 0x17c)), 0.001f); // 0x7007a4
        s0 = (float)(*(float*)((char*)(x22) + 0x17c));
        if (fabsf(s0) < 0.001f) {
            loc_7007ac: // loop header
            s8 = (float)(*(float*)((char*)(x21) + 0x8c));
        } else {
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x22) + 0x178)) / s0), 0.0f); // 0x7007c0
            s0 = (float)(((s0 - *(float*)((char*)(x22) + 0x178)) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7007cc
                if (s0 >= 1.0f) goto loc_7007ac;
                auto call_13_1 = sub_7ca638(1);
                float fv13_2 = (*(float*)((char*)(x21) + 0x88) + (call_13_1 * (*(float*)((char*)(x21) + 0x8c) - *(float*)((char*)(x21) + 0x88))));
                s8 = (float)(fv13_2);
                goto loc_7007f4;
            }
            s8 = (float)(*(float*)((char*)(x21) + 0x88));
        }
        loc_7007f4:
        auto call_15_1 = sub_aa3184(1);
        sub_1557d34(&local_40, ((int32_t)(call_15_1)));
        local_28 = 0;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x60));
        if (*(int64_t*)((char*)(x21) + 0x68) == x8) {
            loc_700824: // loop header
            sub_8d6a0c(((int32_t)(s8)), &local_20, &local_40, x20);
            auto call_16_2 = sub_709f5c(&local_20, local_28);
            x0 = (int64_t)(call_16_2);
            return x0;
        }
        x24 = 0xaaaaaaaaaaaaaaab;
        x25 = 0;
        x26 = 0;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
        do {
            x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
            if (x22 == 0) {
                auto call_20_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                *(int64_t*)((call_20_1 + 0x10)) = 0;
                *(int64_t*)(call_20_1) = x28;
                *(int64_t*)((char*)(call_20_1) + 0x8) = (call_20_1 + 0x10);
                *(int64_t*)((char*)(x27) + 0x620) = call_20_1;
                *(uint8_t*)((char*)(call_20_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_20_1) + 0x3c) = -1;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x60));
                x22 = (int64_t)(call_20_1);
            }
            auto call_21_1 = sub_5e5924((x22 + 8), (x8 + x25));
            x23 = (int64_t)(call_21_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            auto call_24_3 = sub_700c50(this, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if ((((int32_t)(((int32_t)(call_24_3)))) & 1) != 0) {
                sub_70adb4(&local_20, &local_18, &local_18);
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x60));
            x25 = (int64_t)((x25 + 24));
            x26 = (int64_t)((x26 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x68) - x8)) >> 3) * x24)) > (uint64_t)(x26));
        goto loc_700824;
        // 0x70068c..0x7009fc: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // helper @ 0x7009fc (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7009fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 224));
                auto call_5_4 = sub_5ac2b0((x20 + 244), 0, &local_10, (x20 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if (((int32_t)(*(uint8_t*)((char*)(call_5_4) + 0x74))) != 0) goto loc_700b10;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_700aec: // loop header
        return x0;
        loc_700b10:
        x0 = 1;
        goto loc_700aec;
        // 0x7009fc..0x700b50: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x700b50 (256 bytes, 64 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_700b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_700be4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_700be4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x700b50..0x700c50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x700c50 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_700c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        int64_t local_14 = 0, local_8 = 0, local_c = 0;
        sub_1485d4c();
        sub_628308(/* sret_x8= */ &local_8);
        if (((int32_t)(local_14)) >= 1) {
            x22 = 0;
            x23 = 0x2593760;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_ab05ac(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), (((int32_t)x22) + ((int32_t)(local_c))), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) goto loc_700cf4;
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)(local_14)));
        }
        x0 = 1;
        loc_700cf8:
        return x0;
        loc_700cf4:
        x0 = 0;
        goto loc_700cf8;
        // 0x700c50..0x700d3c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x700d3c (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_700d3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            x20->vfunc_4(call_1_1);
        }
        sub_628308(/* sret_x8= */ &local_8);
        local_18 = 0;
        local_20 = (int64_t)((local_14 - 1));
        auto call_2_2 = sub_14ceebc();
        auto call_2_3 = sub_5ccfd0(&local_18, call_2_2, &local_18);
        x21 = (int64_t)(call_2_3);
        x23 = (int64_t)(local_c);
        x25 = (int64_t)(this->m_zombiesToSpawn_end);
        if (this->m_zombiesToSpawn != x25) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x25 - 8));
            auto call_3_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 0xfffffffb, 6, -1);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154((this->m_zombiesToSpawn_end - 8));
            this->m_zombiesToSpawn_end = (this->m_zombiesToSpawn_end - 8);
            sub_c3ec70(call_3_3, 1.75f);
            float fv3_7 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) * 76))) + 222))))));
            *(float*)(&local_18) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_8)) << 6))) + 152))))));
            *(float*)(&local_1c) = fv3_7;
            local_20 = 0;
            sub_628058(call_3_3, &local_18);
            x20 = (int64_t)(call_3_3);
        } else {
            x20 = 0;
        }
        return x20;
        // 0x700d3c..0x700ec4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7017fc (1032 bytes, 258 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7017fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0;
        auto call_0_1 = sub_1485d4c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(x20);
        sub_14d90e4(&local_a0, 0);
        local_a8 = 0;
        local_b8 = 0;
        sub_1448fe4(props_2_1, &local_a0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_b3f150(x20);
        auto call_4_3 = operator_new@plt(48);
        local_20 = (int64_t)(call_4_3);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_4_3) + 0x1a) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL") + 0x1a);
        *(__int128*)(call_4_3) = *(__int128*)("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL");
        *(__int128*)((char*)(call_4_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL") + 0x10);
        *(uint8_t*)((char*)(call_4_3) + 0x2a) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_30);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        auto call_8_2 = EffectAnimRig_ZombiePortal_getRtClass_0xa4f3ac();
        auto call_8_3 = sub_9da144(x21, call_8_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_8_3 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((arg0 + 64), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = (int64_t)((arg0 + 64));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        sub_14d90fc(&local_8, sp);
        local_10 = 0;
        local_20 = 0;
        auto call_14_5 = operator_new@plt(32);
        local_20 = (int64_t)(call_14_5);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_14_5) + 0xa) = *(__int128*)((char*)("onZombiePortalOpenAnimDone") + 0xa);
        *(__int128*)(call_14_5) = *(__int128*)("onZombiePortalOpenAnimDone");
        *(uint8_t*)((char*)(call_14_5) + 0x1a) = 0;
        sub_6fdddc(&local_48, &local_8, &local_10);
        sub_a4f748(x21, &local_48);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_18_3 = sub_ad7750(x20);
        *(float*)((char*)(arg0) + 0x48) = call_18_3;
        x0 = (int64_t)(call_18_3);
        return x0;
        // 0x7017fc..0x701c04: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (10 unwind)
    }

    // helper @ 0x701c04 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_701c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1485fec(arg0);
        // 0x701c04..0x701c08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x701c08 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_701c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_701c78;
            }
        }
        x19 = 0;
        loc_701c78:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_a4f92c(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x701c08..0x701cc8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x701cc8 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_701cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_701d38;
            }
        }
        x19 = 0;
        loc_701d38:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_8aeb28(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x701cc8..0x701d88: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x701e58 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_701e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 64));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 64));
        x21 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            sub_14cd32c(&local_20);
            sub_14cd340(&local_20);
            sub_1485d4c(arg0);
            sub_628308(/* sret_x8= */ &local_8);
            auto call_1_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)((((int32_t)(local_8)) << 6))) - 32));
            auto call_1_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)((((int32_t)(local_c)) * 76))) + 82));
            *(float*)(&local_28) = (*(float*)(&local_28) + ((float)((int32_t)(((int32_t)(call_1_5))))));
            *(float*)(&local_34) = (*(float*)(&local_34) + ((float)((int32_t)(((int32_t)(call_1_6))))));
            auto call_1_7 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)(&local_34) + ((float)((int32_t)(((int32_t)(call_1_6)))))), ((float)((int32_t)(((int32_t)(call_1_6))))));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_7, x20, /* sret_x8= */ &local_18);
            auto call_1_9 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x21 = (int64_t)(call_1_7);
            if (((call_1_9) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                    x21 = (int64_t)(call_3_1);
                    goto loc_701f58;
                }
            }
            x21 = 0;
            loc_701f58:
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_9dcc44(x21, &local_20);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_9_2 = sub_9dcc7c(x20, arg1);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0x701e58..0x70201c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x709f40 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x709f40..0x709f5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x709f5c (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_709f5c(arg0, *(int64_t*)(arg1));
            sub_709f5c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x709f5c..0x709fb0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x70adb4 (268 bytes, 67 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70adb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_70aec0(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x70adb4..0x70aec0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x70aec0 (308 bytes, 77 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70aec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_70af08:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_70afa0;
                x19 = (int64_t)(x26);
                goto loc_70af04;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_70af04;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_70afa8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_70afa8:
        return x19;
        loc_70af04: // loop header
        x26 = (int64_t)(x8);
        goto loc_70af08;
        loc_70afa0:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_70afa8;
        // 0x70aec0..0x70aff4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x70aff4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70aff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x70aff4..0x70b010: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7842fc (496 bytes, 124 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7842fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_784468;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7843a8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7843a8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7843b4: // loop header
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
                goto loc_784408;
            }
            x24 = (int64_t)(x23);
            loc_784408:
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
        loc_784468:
        x19 = 0;
        goto loc_7843b4;
        // 0x7842fc..0x7844ec: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8d6a0c (1744 bytes, 436 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d6a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_28 = 0;
        local_30 = 0;
        local_40 = 0;
        local_48 = (int64_t)(arg2);
        local_50 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)((arg1 + 0x8));
        if (*(int64_t*)(x21) != (x21 + 0x8)) {
            loc_8d6a68: // loop header
            x22 = (int64_t)RtWeakPtr_Resolve((x23 + 32));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
            auto call_5_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((int32_t)(*(int32_t*)((char*)(call_5_4) + 0xc0))) >= 1) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_10_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_8d70dc(&local_28, &local_10, *(int32_t*)((char*)(call_10_4) + 0xc0));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_12);
                } while (x23 != 0);
                goto loc_8d6c20;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                do {
                    bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_15 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
                } while (cond_15);
                loc_8d6c20:
                if (x23 != arg1) goto loc_8d6a68;
                goto loc_8d6c38;
            }
            x23 = (int64_t)(x9);
            if (x23 != arg1) goto loc_8d6a68;
        }
        loc_8d6c38:
        if (((int32_t)x19) >= 1) {
            loc_8d6c40: // loop header
            x27 = (int64_t)(*(int64_t*)(x21));
            loc_8d6c4c: // loop header
            if (x27 != x26) {
                x22 = (int64_t)RtWeakPtr_Resolve((x27 + 32));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_27_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_27_4);
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0xbc))) > ((int32_t)x19)) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                    x8 = (int64_t)(local_28);
                    if (local_30 != x8) goto loc_8d6d7c;
                    loc_8d6d24: // loop header
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_31 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_31);
                    } while (x27 != 0);
                    goto loc_8d6c4c;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x27) goto loc_8d6c48;
                do {
                    bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_34 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                } while (cond_34);
                goto loc_8d6c4c;
            }
            if (local_30 != local_28) {
                sub_8d7248(&local_28, /* sret_x8= */ &local_20);
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) + 0x10))) {
                    sub_14d90ec(x0, &local_20);
                    *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 8);
                } else {
                    sub_7842fc(x24, &local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_51_2);
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x24) + 0x8) - 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_55_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x19 = (int64_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(call_55_4) + 0xbc)))));
                if (((int32_t)(x19)) > 0) goto loc_8d6c40;
            }
        }
        if (((int32_t)(local_50)) != 0) {
            x0 = (int64_t)(local_48);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_48 = 0;
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(local_28);
                goto loc_8d6f84;
            }
            x0 = (int64_t)(x21);
            loc_8d6f84:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_8d6c48: // loop header
        x27 = (int64_t)(x9);
        goto loc_8d6c4c;
        loc_8d6d7c:
        local_4 = (int64_t)(((int32_t)x19));
        x28 = 0;
        do {
            auto call_37_1 = sub_5ab660((x8 + (x28 << 4)), &local_8);
            if (((call_37_1) & 1) != 0) {
                local_40 = (int64_t)(((int32_t)((((int32_t)(local_40)) - ((int32_t)(*(int32_t*)((char*)((local_28 + (x28 << 4))) + 0x8)))))));
                x20 = (int64_t)(local_30);
                x22 = (int64_t)((local_28 + (x28 << 4)));
                x23 = (int64_t)(((local_28 + (x28 << 4)) + 16));
                if ((x22 + 16) != x20) {
                    x19 = (int64_t)(x21);
                    x21 = (int64_t)(x25);
                    x25 = (int64_t)(x24);
                    do {
                        sub_14d91c8(x22, (x22 + 16));
                        *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)));
                        int64_t prev_x22_40 = x22;
                        x22 = (int64_t)((x22 + 16));
                        x24 = (int64_t)((prev_x22_40 + 16));
                    } while (x24 != x20);
                    bool cond_41 = (x23 == x24);
                    int64_t prev_x19_41 = x19;
                    x19 = (int64_t)(local_4);
                    int64_t prev_x21_41 = x21;
                    x21 = (int64_t)(prev_x19_41);
                    x22 = (int64_t)(x24);
                    x24 = (int64_t)(x25);
                    x25 = (int64_t)(prev_x21_41);
                    if (cond_41) goto loc_8d6e20;
                }
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x23 = (int64_t)((x23 - 16));
                } while (x22 != x23);
                loc_8d6e20:
                goto loc_8d6e2c;
            }
            loc_8d6e2c:
            x8 = (int64_t)(local_28);
            x28 = (int64_t)((x28 + 1));
        } while ((uint64_t)(x28) < (uint64_t)(((int64_t)((x22 - x8)) >> 4)));
        goto loc_8d6d24;
        // 0x8d6a0c..0x8d70dc: 436 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 111 basic blocks (22 unwind)
    }

    // helper @ 0x8d70dc (364 bytes, 91 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d70dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 8;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x23) - 8), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) goto loc_8d71d4;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 4)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        local_10 = (int64_t)(((int32_t)x19));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_14d90ec(x21, &local_8);
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        } else {
            sub_8dae14(arg0, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        x0 = (int64_t)(call_7_2);
        loc_8d71f0:
        return x0;
        loc_8d71d4:
        auto v8_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + x23)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v8_1));
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + x23) = ((int32_t)x19);
        goto loc_8d71f0;
        // 0x8d70dc..0x8d7248: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x8d7248 (236 bytes, 59 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d7248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_1_1 = sub_1557fc0();
            x0 = (int64_t)(call_1_1);
        } else {
            local_8 = 0;
            auto call_2_1 = sub_14ceebc();
            auto call_2_2 = sub_5ccfd0(&local_8, call_2_1, &local_8);
            x0 = (int64_t)(call_2_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 4));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_8d72e4;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 16));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_8d72f8:
        return x0;
        loc_8d72e4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_8_2);
        goto loc_8d72f8;
        // 0x8d7248..0x8d7334: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x8dae14 (528 bytes, 132 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dae14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_8dafa0;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_8daec4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_8daec4:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_8daed0: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8daf38;
            }
            x24 = (int64_t)(x23);
            loc_8daf38:
            *(int64_t*)(arg0) = x21;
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
        loc_8dafa0:
        x19 = 0;
        goto loc_8daed0;
        // 0x8dae14..0x8db024: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa4f748 (472 bytes, 118 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4f748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a4f8d0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_a4f820;
                goto loc_a4f830;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_a4f820:
            memcpy@plt(x23, x22, x21);
            loc_a4f830:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_a4f8d0:
        throw_length_error_0x5ac64c();
        // 0xa4f748..0xa4f920: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xa4f92c (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4f92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa4f92c..0xa4f9e0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa4f9ec (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4f9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 6;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a4fb6c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_a4fabc;
                goto loc_a4facc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_a4fabc:
            memcpy@plt(x23, x22, x21);
            loc_a4facc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_a4fb6c:
        throw_length_error_0x5ac64c();
        // 0xa4f9ec..0xa4fbbc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xad7750 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad7750..0xad7758: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb3f150 (224 bytes, 56 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b3f1cc;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b3f1d4;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b3f1d4:
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_8_2 = sub_c40cb8(arg0);
        x19 = (int64_t)(call_8_2);
        x20 = (int64_t)(props_8_1);
        s8 = (float)(*(float*)((char*)(x8) + 0xc));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)))) != 0) {
            x19->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)) = 0;
        }
        return sub_8ddbbc(x20, (s8 * *(float*)((char*)(x19) + 0x38)));
        loc_b3f1cc:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3f1d4;
        // 0xb3f150..0xb3f230: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3b0 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x528) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x528))) + 1)));
        return;
        // 0xb5e3b0..0xb5e3c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3c0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x528);
        // 0xb5e3c0..0xb5e3c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3c8 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x52c) = ((int32_t)(arg1));
        return;
        // 0xb5e3c8..0xb5e3d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3d0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x52c);
        // 0xb5e3d0..0xb5e3d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3d8 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 1352);
        // 0xb5e3d8..0xb5e3e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ec70 (276 bytes, 69 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ec70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc3ec88
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc3eca0
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0xd4), s9); // 0xc3ecf8
                if (*(float*)((char*)(x21) + 0xd4) >= s9) {
                    loc_c3ed64:
                    *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0xc0000)));
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0xd4) = s9;
            *(int32_t*)((char*)(x21) + 0xd0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd) = 1;
            auto call_9_1 = sub_c4987c(arg0, 13);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_c3ed64;
        // 0xc3ec70..0xc3ed84: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc4c34c (8 bytes, 2 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(arg1));
        return;
        // 0xc4c34c..0xc4c354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1448da4 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1448da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_83();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1448e40;
                goto loc_1448e50;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1448e40:
            memcpy@plt(x23, x21, x22);
            loc_1448e50:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1448f94;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1448edc;
                    goto loc_1448eec;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1448edc:
                memcpy@plt(x23, x22, x21);
                loc_1448eec:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1448f94:
        throw_length_error_0x5ac64c();
        // 0x1448da4..0x1448fe4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1448fe4 (572 bytes, 143 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1448fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_84();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_144907c;
                goto loc_144908c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_144907c:
            memcpy@plt(x23, x21, x22);
            loc_144908c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14491d0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449118;
                    goto loc_1449128;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449118:
                memcpy@plt(x23, x22, x21);
                loc_1449128:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            sub_9dbfb0(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_14491d0:
        throw_length_error_0x5ac64c();
        // 0x1448fe4..0x1449220: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1449220 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1449220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_85();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_14492bc;
                goto loc_14492cc;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_14492bc:
            memcpy@plt(x23, x21, x22);
            loc_14492cc:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1449410;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449358;
                    goto loc_1449368;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449358:
                memcpy@plt(x23, x22, x21);
                loc_1449368:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1449410:
        throw_length_error_0x5ac64c();
        // 0x1449220..0x1449460: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2390d18) ---
    //   [0] 0x6ff65c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6ff904  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x70954c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7095ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x701d88  own implementation (rendered above); introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x7002f4  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x700ec4  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x701630  own implementation (rendered above); introduced by ZombieActionHandler
};
