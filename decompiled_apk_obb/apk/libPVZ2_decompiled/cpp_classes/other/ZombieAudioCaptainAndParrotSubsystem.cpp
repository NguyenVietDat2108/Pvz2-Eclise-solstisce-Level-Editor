// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAudioCaptainAndParrotSubsystem | VTable: 0x2499ad0 (16 virtual slots) | type_info 0x2499b50 | sizeof: 0x48 (72 bytes)
// C++ name: ZombieAudioCaptainAndParrotSubsystem
// Inheritance (RTTI primary bases): ZombieAudioCaptainAndParrotSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAudioCaptainAndParrotSubsystem : public GameSubSystem {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_captainZombies; // +0x10 (ZombieAudioCaptainAndParrotSubsystem :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_captainZombies_end; // +0x18 (ZombieAudioCaptainAndParrotSubsystem::m_captainZombies.__end_ :: int64_t)
    int64_t m_captainZombies_cap; // +0x20 (ZombieAudioCaptainAndParrotSubsystem::m_captainZombies.__end_cap_ :: int64_t)
    int64_t m_parrotZombies; // +0x28 (ZombieAudioCaptainAndParrotSubsystem :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_parrotZombies_end; // +0x30 (ZombieAudioCaptainAndParrotSubsystem::m_parrotZombies.__end_ :: int64_t)
    int64_t m_parrotZombies_cap; // +0x38 (ZombieAudioCaptainAndParrotSubsystem::m_parrotZombies.__end_cap_ :: int64_t)
    uint16_t u16_40; // +0x40
    uint8_t u8_41; // +0x41

    // vtable[0] @ 0x112f110 (104 bytes, 26 instructions)
    // strings: ["ZombieAudioCaptainAndParrotSubsystem"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bbe0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bbe0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAudioCaptainAndParrotSubsystem", call_1_2, &ZombieAudioCaptainAndParrotSubsystem_construct_0x112f178);
            ZombieAudioCaptainAndParrotSubsystem_registerClass_0x112f1d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bbe0));
        }
        return x0;
        // 0x112f110..0x112f178: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x112f2b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x112f2b8..0x112f2c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x112ff78 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieAudioCaptainAndParrotSubsystem;
        x21 = (int64_t)(this->m_parrotZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_parrotZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_parrotZombies);
                goto loc_112ffd0;
            }
            x0 = (int64_t)(x21);
            loc_112ffd0:
            this->m_parrotZombies_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_captainZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_captainZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_captainZombies);
                goto loc_113000c;
            }
            x0 = (int64_t)(x21);
            loc_113000c:
            this->m_captainZombies_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x112ff78..0x1130028: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1130028 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieAudioCaptainAndParrotSubsystem;
        x21 = (int64_t)(this->m_parrotZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_parrotZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_parrotZombies);
                goto loc_1130080;
            }
            x0 = (int64_t)(x21);
            loc_1130080:
            this->m_parrotZombies_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_captainZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_captainZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_captainZombies);
                goto loc_11300bc;
            }
            x0 = (int64_t)(x21);
            loc_11300bc:
            this->m_captainZombies_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1130028..0x11300e0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x112f5e0 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x112f6dc);
        local_30 = (int64_t)(g_data_0x11300e0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x112f97c);
        local_30 = (int64_t)(g_data_0x11300fc);
        auto call_0_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe638, &local_8);
        this->u16_40 = 0;
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x112f5e0..0x112f6dc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x112ff18 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->u8_41);
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0xe0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 5) {
            if (((int32_t)x8) == 0) {
                this->u8_41 = 1;
                goto loc_112ff5c;
            }
        }
        if (((int32_t)x9) != 5) {
            if (((int32_t)x8) != 0) {
                this->u8_41 = 0;
                loc_112ff5c:
                return sub_112fc7c(this);
            }
        }
        return x0;
        // 0x112ff18..0x112ff78: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x112fa44 (568 bytes, 142 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_112fabc;
            }
        }
        x21 = 0;
        loc_112fabc:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_5_1 = ZombiePirateCaptain_getRtClass_0xbc8ed0();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                x20 = (int64_t)(this->m_captainZombies_end);
                if (x20 == this->m_captainZombies_cap) goto loc_112fbe0;
                RtWeakPtr_InitNull_0x14d90dc(x20);
                RtWeakPtr_CopyAssign_0x14d920c(x20, sp);
                this->m_captainZombies_end = (this->m_captainZombies_end + 8);
                goto loc_112fbfc;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_13_1 = ZombiePirateParrot_getRtClass_0xbcc568();
            auto vcall_13_2 = x21->vfunc_4(call_13_1);
            if (((vcall_13_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                x20 = (int64_t)(this->m_parrotZombies_end);
                if (x20 != this->m_parrotZombies_cap) {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, sp);
                    this->m_parrotZombies_end = (this->m_parrotZombies_end + 8);
                } else {
                    sub_1130320(&this->m_parrotZombies, sp);
                }
                loc_112fbfc:
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_19_1 = sub_112fc7c(this);
        x0 = (int64_t)(call_19_1);
        return x0;
        loc_112fbe0:
        sub_1130118(&this->m_captainZombies, sp);
        goto loc_112fbfc;
        // 0x112fa44..0x112fc7c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc35738 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35738..0xc3573c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x112f0a8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ZombieAudioCaptainAndParrotSubsystem_getRtClass_0x112f0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bbe0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bbe0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAudioCaptainAndParrotSubsystem", call_1_2, &ZombieAudioCaptainAndParrotSubsystem_construct_0x112f178);
            ZombieAudioCaptainAndParrotSubsystem_registerClass_0x112f1d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bbe0));
        }
        return x0;
        // 0x112f0a8..0x112f110: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112f178 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto ZombieAudioCaptainAndParrotSubsystem_construct_0x112f178(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAudioCaptainAndParrotSubsystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x112f178..0x112f1d4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x112f1d4 (228 bytes, 57 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ZombieAudioCaptainAndParrotSubsystem_registerClass_0x112f1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x6d657473;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAudioCaptainAndParrotSubsystem");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieAudioCaptainAndParrotSubsystem") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAudioCaptainAndParrotSubsystem_buildSymbols_0x112f2c0, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x112f1d4..0x112f2b8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x112f2c0 (800 bytes, 200 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ZombieAudioCaptainAndParrotSubsystem_buildSymbols_0x112f2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bbe0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bbe0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAudioCaptainAndParrotSubsystem", call_1_2, &ZombieAudioCaptainAndParrotSubsystem_construct_0x112f178);
            ZombieAudioCaptainAndParrotSubsystem_registerClass_0x112f1d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258bbe0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bbe0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bbe0) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ZombieAudioCaptainAndParrotSubsystem", call_3_2, &ZombieAudioCaptainAndParrotSubsystem_construct_0x112f178);
            ZombieAudioCaptainAndParrotSubsystem_registerClass_0x112f1d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258bbe0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_captainZombies";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(&local_10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x21) = 0;
        auto call_6_3 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 16, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_parrotZombies";
        auto call_10_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x20) = 62;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x21) = 0;
        *(__int128*)(call_10_1) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)(&local_10);
        auto call_10_2 = sub_63fcbc(arg0, &local_30);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_50, 40, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_30) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x112f2c0..0x112f5e0: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x112f6dc (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112f6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = ZombiePirateCaptain_getRtClass_0xbc8ed0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if (*(int64_t*)((char*)(arg0) + 0x18) == x25) goto loc_112f92c;
                x22 = 0;
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x0 = (int64_t)(call_8_1);
                    if (x21 == arg1) goto loc_112f868;
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x24));
                goto loc_112f92c;
            }
            auto call_11_1 = ZombiePirateParrot_getRtClass_0xbcc568();
            auto vcall_11_2 = arg1->vfunc_4(call_11_1);
            x0 = (int64_t)(vcall_11_2);
            if (((x0) & 1) != 0) {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (*(int64_t*)((char*)(arg0) + 0x30) != x25) {
                    x22 = 0;
                    x24 = 0;
                    loc_112f7ec: // loop header
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x0 = (int64_t)(call_18_1);
                    if (x21 != arg1) {
                        x22 = (int64_t)((x22 + 8));
                        x24 = (int64_t)((x24 + 1));
                        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x25)) >> 3)) > (uint64_t)(x24)) goto loc_112f7ec;
                        goto loc_112f92c;
                    }
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + x22));
                    x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x28) + x22) + 8));
                    x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                    if ((x20 + 8) != x24) {
                        do {
                            sub_14d91c8(x20, (x20 + 8));
                            bool cond_27 = ((x20 + 16) != x24);
                            int64_t prev_x20_27 = x20;
                            x20 = (int64_t)((x20 + 8));
                            x22 = (int64_t)((prev_x20_27 + 8));
                        } while (cond_27);
                        x20 = (int64_t)(x22);
                        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                        if (x21 == x20) goto loc_112f920;
                    }
                    do {
                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                        x21 = (int64_t)((x21 - 8));
                    } while (x20 != x21);
                    loc_112f920:
                    *(int64_t*)((char*)(arg0) + 0x30) = x20;
                    loc_112f924:
                    auto call_31_1 = sub_112fc7c(arg0);
                    x0 = (int64_t)(call_31_1);
                }
            }
        }
        loc_112f92c:
        return x0;
        loc_112f868:
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x22));
        x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) + x22) + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((x20 + 8) != x24) {
            do {
                sub_14d91c8(x20, (x20 + 8));
                bool cond_22 = ((x20 + 16) != x24);
                int64_t prev_x20_22 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_22 + 8));
            } while (cond_22);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 == x20) goto loc_112f8c0;
        }
        do {
            RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        loc_112f8c0:
        *(int64_t*)((char*)(arg0) + 0x18) = x20;
        goto loc_112f924;
        // 0x112f6dc..0x112f97c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0x112f97c (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        auto call_2_1 = sub_a38d18(x8, "Stop_Captain_Parrot", 0);
        *(uint8_t*)((char*)(arg0) + 0x40) = 0;
        return call_2_1;
        // 0x112f97c..0x112fa44: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x112fc7c (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_112fc7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_captainZombies);
        x23 = (int64_t)(this->m_captainZombies_end);
        if (x0->m_captainZombies != x0->m_captainZombies_end) {
            x24 = (int64_t)((this->m_parrotZombies != this->m_parrotZombies_end));
            loc_112fcc0: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_6_2);
            x21 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x458))) != 0));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x458))) == 0) {
                x20 = (int64_t)((x20 + 8));
                x24 = (int64_t)((((int32_t)x24) | ((int32_t)x21)));
                if (x23 != x20) goto loc_112fcc0;
                if ((((int32_t)x24) & 1) == 0) goto loc_112fd6c;
            }
            if (((int32_t)(this->u8_41)) != 0) {
                x21 = (int64_t)((this + 0x40));
                if (((int32_t)(*(uint8_t*)(x21))) == 0) goto loc_112fe34;
            }
        }
        loc_112fd6c:
        x19 = (int64_t)((this + 0x40));
        if (((int32_t)(*(uint8_t*)(x19))) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_13_1 = operator_new@plt(72);
                memset@plt(call_13_1, 0, 72);
                *(int64_t*)(call_13_1) = &vtable_AudioMgr;
                *(int64_t*)((call_13_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
                auto call_13_3 = operator_new@plt(16);
                *(int32_t*)(call_13_3) = 0;
                *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
                *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_14_1 = sub_a38d18(x8, "Stop_Captain_Parrot", 0);
            x0 = (int64_t)(call_14_1);
            x8 = 0;
            x21 = (int64_t)(x19);
            loc_112fe04: // loop header
            *(uint8_t*)(x21) = ((int32_t)x8);
        }
        return x0;
        loc_112fe34:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_19_1 = operator_new@plt(72);
            memset@plt(call_19_1, 0, 72);
            *(int64_t*)(call_19_1) = &vtable_AudioMgr;
            *(int64_t*)((call_19_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_19_1;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = (call_19_1 + 0x18);
            auto call_19_3 = operator_new@plt(16);
            *(int32_t*)(call_19_3) = 0;
            *(int64_t*)((char*)(call_19_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_19_1 + 56)), call_19_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_19_1 + 48)), call_19_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_19_1) + 0x28) = call_19_3;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        auto call_20_1 = sub_a38d18(x8, "Play_Captain_Parrot", 0);
        x0 = (int64_t)(call_20_1);
        x8 = 1;
        goto loc_112fe04;
        // 0x112fc7c..0x112ff18: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x11300e0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11300e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x11300e0..0x11300fc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11300fc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11300fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x11300fc..0x1130118: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1130118 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1130118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_113028c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_11301c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_11301c4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_11301d0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_113022c;
            }
            x24 = (int64_t)(x23);
            loc_113022c:
            *(int64_t*)(arg0) = x20;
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
        loc_113028c:
        x19 = 0;
        goto loc_11301d0;
        // 0x1130118..0x1130320: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1130320 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1130320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1130494;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_11303cc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_11303cc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_11303d8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1130434;
            }
            x24 = (int64_t)(x23);
            loc_1130434:
            *(int64_t*)(arg0) = x20;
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
        loc_1130494:
        x19 = 0;
        goto loc_11303d8;
        // 0x1130320..0x1130528: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2499ad0) ---
    //   [0] 0x112f110  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x112f2b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x112ff78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1130028  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x112f5e0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x112ff18  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0x112fa44  own implementation (rendered above); introduced by ZombieAudioCaptainAndParrotSubsystem
};
