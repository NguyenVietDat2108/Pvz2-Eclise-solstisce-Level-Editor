// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAudioPirateImpsSubsystem | VTable: 0x2498dc0 (16 virtual slots) | type_info 0x2498e40 | sizeof: 0x48 (72 bytes)
// C++ name: ZombieAudioPirateImpsSubsystem
// Inheritance (RTTI primary bases): ZombieAudioPirateImpsSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAudioPirateImpsSubsystem : public GameSubSystem {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_impZombies; // +0x10 (ZombieAudioPirateImpsSubsystem :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_impZombies_end; // +0x18 (ZombieAudioPirateImpsSubsystem::m_impZombies.__end_ :: int64_t)
    int64_t m_impZombies_cap; // +0x20 (ZombieAudioPirateImpsSubsystem::m_impZombies.__end_cap_ :: int64_t)
    int64_t m_leprechaunZombies; // +0x28 (ZombieAudioPirateImpsSubsystem :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_leprechaunZombies_end; // +0x30 (ZombieAudioPirateImpsSubsystem::m_leprechaunZombies.__end_ :: int64_t)
    int64_t m_leprechaunZombies_cap; // +0x38 (ZombieAudioPirateImpsSubsystem::m_leprechaunZombies.__end_cap_ :: int64_t)
    uint16_t u16_40; // +0x40
    uint8_t u8_41; // +0x41
    uint8_t u8_42; // +0x42

    // vtable[0] @ 0x11261b0 (104 bytes, 26 instructions)
    // strings: ["ZombieAudioPirateImpsSubsystem"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b7d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b7d0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAudioPirateImpsSubsystem", call_1_2, &ZombieAudioPirateImpsSubsystem_construct_0x1126218);
            ZombieAudioPirateImpsSubsystem_registerClass_0x1126274();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b7d0));
        }
        return x0;
        // 0x11261b0..0x1126218: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1126354 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1126354..0x112635c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1127514 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieAudioPirateImpsSubsystem;
        x21 = (int64_t)(this->m_leprechaunZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_leprechaunZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_leprechaunZombies);
                goto loc_112756c;
            }
            x0 = (int64_t)(x21);
            loc_112756c:
            this->m_leprechaunZombies_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_impZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_impZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_impZombies);
                goto loc_11275a8;
            }
            x0 = (int64_t)(x21);
            loc_11275a8:
            this->m_impZombies_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1127514..0x11275c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11275c4 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieAudioPirateImpsSubsystem;
        x21 = (int64_t)(this->m_leprechaunZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_leprechaunZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_leprechaunZombies);
                goto loc_112761c;
            }
            x0 = (int64_t)(x21);
            loc_112761c:
            this->m_leprechaunZombies_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_impZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_impZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_impZombies);
                goto loc_1127658;
            }
            x0 = (int64_t)(x21);
            loc_1127658:
            this->m_impZombies_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11275c4..0x112767c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x112668c (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x112678c);
        local_30 = (int64_t)(g_data_0x112767c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1126a10);
        local_30 = (int64_t)(g_data_0x1127698);
        auto call_0_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe638, &local_8);
        this->u16_40 = 0;
        this->u8_42 = 0;
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x112668c..0x112678c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1127484 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->u8_42);
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0xe0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 5) {
            if (((int32_t)x8) == 0) {
                this->u8_42 = 1;
                goto loc_11274c8;
            }
        }
        if (((int32_t)x9) != 5) {
            if (((int32_t)x8) != 0) {
                this->u8_42 = 0;
                loc_11274c8: // loop header
                return sub_1126ee4(this);
            }
        }
        if (((int32_t)x8) != 0) {
            if (((int32_t)(this->u8_40)) == 0) goto loc_1127504;
            loc_11274e4: // loop header
            if (((int32_t)(this->u8_41)) == 0) {
                if (this->m_leprechaunZombies != this->m_leprechaunZombies_end) goto loc_11274c8;
            }
        }
        return x0;
        loc_1127504:
        if (this->m_impZombies != this->m_impZombies_end) goto loc_11274c8;
        goto loc_11274e4;
        // 0x1127484..0x1127514: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1126be8 (764 bytes, 191 instructions)
    // strings: ["leprachaun_imp"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1126c60;
            }
        }
        x21 = 0;
        loc_1126c60:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_5_1 = ZombieImp_getRtClass_0xb40dc8();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 160));
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                auto v14_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
                x8 = (int64_t)((x20 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
                if (v14_2 == 14) {
                    auto call_15_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "leprachaun_imp", 14);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if (((int32_t)(((int32_t)(call_15_1)))) != 0) goto loc_1126de4;
                    x20 = (int64_t)(this->m_leprechaunZombies_end);
                    if (x20 == this->m_leprechaunZombies_cap) goto loc_1126e58;
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, &local_8);
                    this->m_leprechaunZombies_end = (this->m_leprechaunZombies_end + 8);
                    goto loc_1126e20;
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                loc_1126de4:
                x20 = (int64_t)(this->m_impZombies_end);
                if (x20 != this->m_impZombies_cap) {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, &local_8);
                    this->m_impZombies_end = (this->m_impZombies_end + 8);
                } else {
                    sub_11276b4(&this->m_impZombies, &local_8);
                }
                loc_1126e20: // loop header
            }
        }
        auto call_23_1 = sub_1126ee4(this);
        x0 = (int64_t)(call_23_1);
        return x0;
        loc_1126e58:
        sub_11276b4(&this->m_leprechaunZombies, &local_8);
        goto loc_1126e20;
        // 0x1126be8..0x1126ee4: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa38df8 (32 bytes, 8 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(x1, 0, ((float)(d0)));
        }
        return x0;
        // 0xa38df8..0xa38e18: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb57128 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b57128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e43c(arg0, 16);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e43c(arg0, 19);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e204(arg0);
                if (((call_2_1) & 1) == 0) {
                    auto call_3_1 = sub_c3e43c(arg0, -1);
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = sub_c3e44c(arg0, 31);
                        if (((call_4_1) & 1) == 0) {
                            auto call_5_1 = sub_c3e44c(arg0, 34);
                            if (((call_5_1) & 1) == 0) goto loc_b571a0;
                        }
                    }
                }
            }
        }
        x0 = 0;
        loc_b57194: // loop header
        return x0;
        loc_b571a0:
        auto call_8_1 = sub_c3e44c(arg0, 60);
        x0 = (int64_t)((((int32_t)((~((int32_t)(call_8_1))))) & 1));
        goto loc_b57194;
        // 0xb57128..0xb571b8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xc35738 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35738..0xc3573c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1126148 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ZombieAudioPirateImpsSubsystem_getRtClass_0x1126148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b7d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b7d0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAudioPirateImpsSubsystem", call_1_2, &ZombieAudioPirateImpsSubsystem_construct_0x1126218);
            ZombieAudioPirateImpsSubsystem_registerClass_0x1126274();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b7d0));
        }
        return x0;
        // 0x1126148..0x11261b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1126218 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto ZombieAudioPirateImpsSubsystem_construct_0x1126218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieAudioPirateImpsSubsystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x1126218..0x1126274: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1126274 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ZombieAudioPirateImpsSubsystem_registerClass_0x1126274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieAudioPirateImpsSubsystem") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAudioPirateImpsSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieAudioPirateImpsSubsystem_buildSymbols_0x112635c, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1126274..0x1126354: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x112635c (816 bytes, 204 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ZombieAudioPirateImpsSubsystem_buildSymbols_0x112635c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b7d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b7d0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieAudioPirateImpsSubsystem", call_1_2, &ZombieAudioPirateImpsSubsystem_construct_0x1126218);
            ZombieAudioPirateImpsSubsystem_registerClass_0x1126274();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b7d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b7d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b7d0) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ZombieAudioPirateImpsSubsystem", call_3_2, &ZombieAudioPirateImpsSubsystem_construct_0x1126218);
            ZombieAudioPirateImpsSubsystem_registerClass_0x1126274();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b7d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_impZombies";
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
        sso_50 = "m_leprechaunZombies";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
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
        // 0x112635c..0x112668c: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x112678c (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112678c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = ZombieImp_getRtClass_0xb40dc8();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if (*(int64_t*)((char*)(arg0) + 0x18) == x25) {
                    loc_11267e8: // loop header
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    if (*(int64_t*)((char*)(arg0) + 0x30) == x25) goto loc_11269c0;
                    x22 = 0;
                    x24 = 0;
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                        x0 = (int64_t)(call_9_1);
                        if (x21 == arg1) goto loc_112695c;
                        x22 = (int64_t)((x22 + 8));
                        x24 = (int64_t)((x24 + 1));
                        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x25)) >> 3)) > (uint64_t)(x24));
                    goto loc_11269c0;
                }
                x22 = 0;
                x24 = 0;
                loc_1126880: // loop header
                x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                x0 = (int64_t)(call_17_1);
                if (x21 != arg1) {
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x24)) goto loc_1126880;
                    goto loc_11267e8;
                }
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x22));
                x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) + x22) + 8));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((x20 + 8) != x24) {
                    do {
                        sub_14d91c8(x20, (x20 + 8));
                        bool cond_21 = ((x20 + 16) != x24);
                        int64_t prev_x20_21 = x20;
                        x20 = (int64_t)((x20 + 8));
                        x22 = (int64_t)((prev_x20_21 + 8));
                    } while (cond_21);
                    x20 = (int64_t)(x22);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    if (x21 == x20) goto loc_1126954;
                }
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                loc_1126954:
                *(int64_t*)((char*)(arg0) + 0x18) = x20;
                loc_11269b8:
                auto call_30_1 = sub_1126ee4(arg0);
                x0 = (int64_t)(call_30_1);
            }
        }
        loc_11269c0:
        return x0;
        loc_112695c:
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + x22));
        x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x28) + x22) + 8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if ((x20 + 8) != x24) {
            do {
                sub_14d91c8(x20, (x20 + 8));
                bool cond_26 = ((x20 + 16) != x24);
                int64_t prev_x20_26 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_26 + 8));
            } while (cond_26);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x21 == x20) goto loc_11269b4;
        }
        do {
            RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        loc_11269b4:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        goto loc_11269b8;
        // 0x112678c..0x1126a10: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1126a10 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1126a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_a38d18(x8, "Stop_Imp_Vox", 0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38df8(x8, "ImpZombieCount", 0.0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        auto call_6_1 = sub_a38d18(x8, "Stop_Zomb_LOD_LeprechaunImp_Vox_Laugh", 0);
        *(uint16_t*)((char*)(arg0) + 0x40) = 0;
        return call_6_1;
        // 0x1126a10..0x1126be8: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1126ee4 (1440 bytes, 360 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1126ee4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(this->m_impZombies);
        if (x20 != x20_end) {
            x23 = 0;
            do {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
                if (((call_2_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        auto call_12_2 = sub_b57128(x21);
                        x23 = (int64_t)((((int32_t)x23) + ((int32_t)((((int32_t)(call_12_2)) & 1)))));
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != this->m_impZombies_end);
            goto loc_1126ffc;
        }
        x23 = 0;
        loc_1126ffc:
        x8 = (int64_t)(this->u8_40);
        if (((int32_t)x23) <= 0) {
            if (((int32_t)x8) != 0) {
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
                sub_a38d18(x8, "Stop_Imp_Vox", 0);
                this->u8_40 = 0;
                goto loc_1127140;
            }
        }
        if (((int32_t)x23) >= 1) {
            if (((int32_t)x8) == 0) {
                if (((int32_t)(this->u8_42)) != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_25_1 = operator_new@plt(72);
                        memset@plt(call_25_1, 0, 72);
                        *(int64_t*)(call_25_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_25_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_25_1;
                        *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_25_1) + 0x10) = (call_25_1 + 0x18);
                        auto call_25_3 = operator_new@plt(16);
                        *(int32_t*)(call_25_3) = 0;
                        *(int64_t*)((char*)(call_25_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_25_1 + 56)), call_25_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_25_1 + 48)), call_25_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_25_1) + 0x28) = call_25_3;
                        *(int64_t*)((char*)(call_25_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    }
                    sub_a38d18(x8, "Play_Imp_Vox", 0);
                    this->u8_40 = 1;
                }
            }
        }
        loc_1127140:
        x20 = (int64_t)(this->m_leprechaunZombies);
        if (x20 != x20_end) {
            x24 = 0;
            do {
                auto call_29_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
                if (((call_29_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        auto call_39_2 = sub_b57128(x21);
                        x24 = (int64_t)((((int32_t)x24) + ((int32_t)((((int32_t)(call_39_2)) & 1)))));
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != this->m_leprechaunZombies_end);
            goto loc_1127230;
        }
        x24 = 0;
        loc_1127230:
        x8 = (int64_t)(this->u8_41);
        if (((int32_t)x24) <= 0) {
            if (((int32_t)x8) != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_46_1 = operator_new@plt(72);
                    memset@plt(call_46_1, 0, 72);
                    *(int64_t*)(call_46_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_46_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_46_1;
                    *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x10) = (call_46_1 + 0x18);
                    auto call_46_3 = operator_new@plt(16);
                    *(int32_t*)(call_46_3) = 0;
                    *(int64_t*)((char*)(call_46_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_46_1 + 56)), call_46_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_46_1 + 48)), call_46_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_46_1) + 0x28) = call_46_3;
                    *(int64_t*)((char*)(call_46_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Stop_Zomb_LOD_LeprechaunImp_Vox_Laugh", 0);
                this->u8_41 = 0;
                goto loc_1127374;
            }
        }
        if (((int32_t)x24) >= 1) {
            if (((int32_t)x8) == 0) {
                if (((int32_t)(this->u8_42)) != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_52_1 = operator_new@plt(72);
                        memset@plt(call_52_1, 0, 72);
                        *(int64_t*)(call_52_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_52_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_52_1;
                        *(int64_t*)((char*)(call_52_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_52_1) + 0x10) = (call_52_1 + 0x18);
                        auto call_52_3 = operator_new@plt(16);
                        *(int32_t*)(call_52_3) = 0;
                        *(int64_t*)((char*)(call_52_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_52_1 + 56)), call_52_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_52_1 + 48)), call_52_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_52_1) + 0x28) = call_52_3;
                        *(int64_t*)((char*)(call_52_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    }
                    sub_a38d18(x8, "Play_Zomb_LOD_LeprechaunImp_Vox_Laugh", 0);
                    this->u8_41 = 1;
                }
            }
        }
        loc_1127374:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_55_1 = operator_new@plt(72);
            memset@plt(call_55_1, 0, 72);
            *(int64_t*)(call_55_1) = &vtable_AudioMgr;
            *(int64_t*)((call_55_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_55_1;
            *(int64_t*)((char*)(call_55_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x10) = (call_55_1 + 0x18);
            auto call_55_3 = operator_new@plt(16);
            *(int32_t*)(call_55_3) = 0;
            *(int64_t*)((char*)(call_55_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_55_1 + 56)), call_55_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_55_1 + 48)), call_55_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_55_1) + 0x28) = call_55_3;
            *(int64_t*)((char*)(call_55_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_56_1 = sub_a38df8(x8, "ImpZombieCount", ((double)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x23))))))));
        x0 = (int64_t)(call_56_1);
        return x0;
        // 0x1126ee4..0x1127484: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (9 unwind)
    }

    // helper @ 0x112767c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112767c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x112767c..0x1127698: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1127698 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1127698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1127698..0x11276b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11276b4 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11276b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1127828;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1127760;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1127760:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_112776c: // loop header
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
                goto loc_11277c8;
            }
            x24 = (int64_t)(x23);
            loc_11277c8:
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
        loc_1127828:
        x19 = 0;
        goto loc_112776c;
        // 0x11276b4..0x11278bc: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2498dc0) ---
    //   [0] 0x11261b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1126354  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1127514  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11275c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x112668c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1127484  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0x1126be8  own implementation (rendered above); introduced by ZombieAudioPirateImpsSubsystem
};
