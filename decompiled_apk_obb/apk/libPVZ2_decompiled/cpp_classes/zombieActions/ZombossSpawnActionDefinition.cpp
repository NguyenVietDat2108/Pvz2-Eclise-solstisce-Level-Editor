// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossSpawnActionDefinition | VTable: 0x2390c68 (16 virtual slots) | type_info 0x2390cf0 | sizeof: 0x90 (144 bytes)
// C++ name: ZombossSpawnActionDefinition
// Inheritance (RTTI primary bases): ZombossSpawnActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossSpawnActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t Weight; // +0x28 (ZombieActionDefinition :: long, default=1)
    int32_t RepeatMin; // +0x2c (ZombieActionDefinition :: long, default=0)
    int32_t RepeatMax; // +0x30 (ZombieActionDefinition :: long, default=0)
    bool CanPickAgain; // +0x34 (ZombieActionDefinition :: bool, default=false)
    bool Invulnerable; // +0x35 (ZombieActionDefinition :: bool, default=false)
    void* SoundOnStart; // +0x38 (ZombieActionDefinition :: std::string, default="")
    char* SoundOnStart_data; // +0x48 (ZombieActionDefinition::SoundOnStart.__data_ :: char*)
    int32_t Phase; // +0x50 (ZombieActionDefinition :: ZombieActionPhase, default="None")
    int32_t PhaseAfter; // +0x54 (ZombieActionDefinition :: ZombieActionPhase, default="None")
    uint64_t SpawnJumpAction; // +0x58 (ZombossSpawnActionDefinition :: RtWeakPtr<RtObject>)
    int64_t SpawnZombieTypes; // +0x60 (ZombossSpawnActionDefinition :: std::vector<std::string>, default=[])
    int64_t SpawnZombieTypes_end; // +0x68 (ZombossSpawnActionDefinition::SpawnZombieTypes.__end_ :: int64_t)
    float SpawnChargeTime; // +0x78 (ZombossSpawnActionDefinition :: float, default=1)
    float SpawnCooldownTime; // +0x7c (ZombossSpawnActionDefinition :: float, default=0)
    float SpawnWavesBetweenPlantFood; // +0x80 (ZombossSpawnActionDefinition :: ValueRange, default={"Min":1,"Max":1})
    float SpawnZombieWavePointRange; // +0x88 (ZombossSpawnActionDefinition :: ValueRange, default={"Min":1500,"Max":7500})

    // vtable[0] @ 0x6fe924 (104 bytes, 26 instructions)
    // strings: ["ZombossSpawnActionDefinition"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0b0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSpawnActionDefinition", call_1_2, &ZombossSpawnActionDefinition_construct_0x6fe98c);
            ZombossSpawnActionDefinition_registerClass_0x6fe9cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0b0));
        }
        return x0;
        // 0x6fe924..0x6fe98c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6febc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6febc0..0x6febc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7093bc (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossSpawnActionDefinition;
        x20 = (int64_t)(this->SpawnZombieTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->SpawnZombieTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SpawnZombieTypes);
                goto loc_709420;
            }
            x0 = (int64_t)(x20);
            loc_709420:
            this->SpawnZombieTypes_end = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->SpawnJumpAction);
        return ZombieActionDefinition_vfunc_2_0x709164(this);
        // 0x7093bc..0x709444: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709444 (264 bytes, 66 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossSpawnActionDefinition;
        x20 = (int64_t)(this->SpawnZombieTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->SpawnZombieTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SpawnZombieTypes);
                goto loc_7094a8;
            }
            x0 = (int64_t)(x20);
            loc_7094a8:
            this->SpawnZombieTypes_end = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->SpawnJumpAction);
        this->vtable = &vtable_ZombieActionDefinition;
        if (((this->SoundOnStart) & 1) != 0) {
            operator_delete@plt(this->SoundOnStart_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_709528;
            }
            x0 = (int64_t)(x20);
            loc_709528:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x709444..0x70954c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6ff434 (448 bytes, 112 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(this->SpawnZombieTypes);
        if (x0->SpawnZombieTypes_end == x0->SpawnZombieTypes) {
            loc_6ff474: // loop header
            return x0;
        }
        x24 = 0;
        x25 = 0;
        x27 = 0xaaaaaaaaaaaaaaab;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x620));
            if (x21 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)(call_5_1) = x28;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int64_t*)((char*)(x26) + 0x620) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x21 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5e5924((x21 + 8), (x22 + x24));
            x22 = (int64_t)(call_6_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_1068d14(x21, arg1);
            auto call_13_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_13_3);
            x22 = (int64_t)(this->SpawnZombieTypes);
            x24 = (int64_t)((x24 + 24));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)((((int64_t)((x22_end - x22)) >> 3) * x27)) > (uint64_t)(x25));
        goto loc_6ff474;
        // 0x6ff434..0x6ff5f4: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[15] @ 0x6ff18c (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = 0;
        x21 = (int64_t)(this);
        if (arg2 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = arg2->vfunc_4(call_1_1);
            x0 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg2 : 0));
        } else {
            x0 = 0;
        }
        sub_addecc(x0, &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->SpawnJumpAction);
        auto call_3_4 = sub_6fd01c(arg2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int64_t*)((char*)(call_3_4) + 0x58) = local_10;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_6ff2a8(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0x6ff18c..0x6ff2a8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6fd01c (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fd01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0a8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossJumpActionHandler", call_1_2, &ZombossJumpActionHandler_construct_0x6fd278);
            ZombossJumpActionHandler_registerClass_0x6fd2b8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0x6fd01c..0x6fd1a8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x6fe8bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSpawnActionDefinition_getRtClass_0x6fe8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0b0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSpawnActionDefinition", call_1_2, &ZombossSpawnActionDefinition_construct_0x6fe98c);
            ZombossSpawnActionDefinition_registerClass_0x6fe9cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0b0));
        }
        return x0;
        // 0x6fe8bc..0x6fe924: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6fe98c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZombossSpawnActionDefinition_construct_0x6fe98c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_6feaac();
        return call_0_1;
        // 0x6fe98c..0x6fe9cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6fe9cc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSpawnActionDefinition_registerClass_0x6fe9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombossSpawnActionDefinition") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSpawnActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossSpawnActionDefinition_buildSymbols_0x6febc8, 144, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6fe9cc..0x6feaac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6feaac (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6feaac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int32_t*)((char*)(arg0) + 0x28) = 1;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(uint16_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)(arg0) = &vtable_ZombossSpawnActionDefinition;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(__int128*)((char*)(arg0) + 0x78) = *(__int128*)(&g_data_0x1b9f860) /* rodata 0x1b9f860: f32x4={1.0f, 0.0f, 1.0f, 1.0f} */;
        *(int64_t*)((char*)(arg0) + 0x88) = 0x45ea600044bb8000;
        return call_0_2;
        // 0x6feaac..0x6febc0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x6febc8 (1476 bytes, 369 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSpawnActionDefinition_buildSymbols_0x6febc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_29 = 0, local_2b = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSpawnActionDefinition", call_1_2, &ZombossSpawnActionDefinition_construct_0x6fe98c);
            ZombossSpawnActionDefinition_registerClass_0x6fe9cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb0) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombossSpawnActionDefinition", call_3_2, &ZombossSpawnActionDefinition_construct_0x6fe98c);
            ZombossSpawnActionDefinition_registerClass_0x6fe9cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 30;
        local_8 = 0;
        local_8 = 38;
        std::string sso_20 = "SpawnJumpAction";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 88, x21);
        sso_40 = "SpawnZombieTypes";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 96, call_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "SpawnChargeTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 120, vcall_16_1);
        sso_40 = "SpawnCooldownTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 124, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        *(__int128*)((char*)(call_20_1) + 0xa) = *(__int128*)((char*)("SpawnWavesBetweenPlantFood") + 0xa);
        local_50 = (int64_t)(call_20_1);
        local_30 = 0;
        local_29 = 25959;
        *(uint8_t*)((char*)(call_20_1) + 0x1a) = 0;
        *(__int128*)(call_20_1) = *(__int128*)("SpawnWavesBetweenPlantFood");
        local_2b = 0;
        auto call_20_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 128, call_20_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_24_1 = operator_new@plt(32);
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        local_50 = (int64_t)(call_24_1);
        *(uint8_t*)((char*)(call_24_1) + 0x19) = 0;
        local_30 = 0;
        *(__int128*)((char*)(call_24_1) + 0x9) = *(__int128*)((char*)("SpawnZombieWavePointRange") + 0x9);
        local_20 = 20;
        local_29 = 25959;
        *(__int128*)(call_24_1) = *(__int128*)("SpawnZombieWavePointRange");
        local_2b = 0;
        auto call_24_2 = sub_161b22c(arg0, &local_20);
        auto vcall_24_3 = arg0->vfunc_13(arg1, &local_40, 136, call_24_2);
        x0 = (int64_t)(vcall_24_3);
        if (((local_20) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_25_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x6febc8..0x6ff18c: 369 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (7 unwind)
    }

    // helper @ 0x6ff2a8 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ff2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0b8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSpawnActionHandler", call_1_2, &ZombossSpawnActionHandler_construct_0x6ff6c4);
            ZombossSpawnActionHandler_registerClass_0x6ff704();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0b8));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0x6ff2a8..0x6ff434: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xaddecc (520 bytes, 130 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_addecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        local_18 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = ZombossBattleModule_getRtClass_0x114d1f0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(arg0);
        if (call_0_3 != 0) {
            auto call_1_1 = sub_114e958();
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        } else {
            x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8))) - 1));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        }
        local_18 = (int64_t)(((int32_t)x0));
        *(double*)(&local_1c) = 2.121995791e-314;
        sub_b5cbbc(arg0, &local_18, /* sret_x8= */ sp);
        sub_10b035c(arg0, /* sret_x8= */ &local_28);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)(local_8);
        x12 = (int64_t)((local_8 - local_0));
        if ((x9 - x8) == 0) {
            bool cond_4 = (x8 == x9);
            x8 = (int64_t)(x9);
            if (cond_4) goto loc_ade058;
            loc_addf94: // loop header
            local_28 = 0;
            auto call_5_1 = sub_14ceebc();
            auto call_5_2 = sub_5ccfd0(&local_28, call_5_1, &local_28);
            *(int64_t*)(arg1) = *(int64_t*)((char*)(local_0) + (call_5_2 << 3));
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                loc_addfcc: // loop header
                local_8 = (int64_t)(x0);
                auto call_6_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_6_1);
            }
            loc_addfd4: // loop header
            return x0;
        }
        x10 = 0;
        x11 = (int64_t)(local_2c);
        x12 = (int64_t)(((int64_t)(x12) >> 3));
        x20 = (int64_t)(x8);
        loc_ade008: // loop header
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x4))) != ((int32_t)x11)) {
            x10 = (int64_t)((x10 + 1));
            x20 = (int64_t)((x20 + 8));
            if ((uint64_t)(x12) > (uint64_t)(x10)) goto loc_ade008;
            goto loc_ade04c;
        }
        x21 = (int64_t)(((int64_t)((x9 - (x20 + 8))) >> 3));
        if ((x9 - (x20 + 8)) != 0) {
            memmove@plt(x20);
            x8 = (int64_t)(local_0);
        }
        local_8 = (int64_t)((x20 + (x21 << 3)));
        x9 = (int64_t)((x20 + (x21 << 3)));
        loc_ade04c:
        if (x8 != x9) goto loc_addf94;
        loc_ade058:
        auto call_17_1 = sub_ce4d8c();
        auto call_17_2 = ZombossBattleModule_getRtClass_0x114d1f0();
        auto call_17_3 = sub_a84a1c(*(int64_t*)((char*)(call_17_1) + 0x3e0), call_17_2);
        if (call_17_3 != 0) {
            auto call_18_1 = sub_114e958();
            x0 = (int64_t)(call_18_1);
        } else {
            x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8))) - 1));
        }
        *(int64_t*)(arg1) = (((int32_t)x0) | 0x300000000);
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_addfcc;
        goto loc_addfd4;
        // 0xaddecc..0xade0d4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xb5c9e0 (476 bytes, 119 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5c9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 160));
        auto call_0_3 = sub_ab05ac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg1);
        x24 = 0x2593760;
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x21 = (int64_t)(*(int32_t*)(arg1));
            if (((int32_t)(x21)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xd8)))) {
                ZombossStageScoring* props_2_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
                x0 = (int64_t)(props_2_1);
                x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                    x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                    if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                        x9 = 0;
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 2));
                        do {
                            x22 = (int64_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                            if (x22 < 0) goto loc_b5cad8;
                            x9 = (int64_t)((x9 + 104));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x11) > (uint64_t)(x10));
                    }
                    x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                    goto loc_b5cae0;
                }
                x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x22)) * 104)));
                loc_b5cae0:
                if (((int32_t)x21) >= ((int32_t)(*(int32_t*)((char*)(x8) + 0x18)))) goto loc_b5cb18;
            }
        }
        x0 = 0;
        loc_b5caf0: // loop header
        return x0;
        loc_b5cad8:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cae0;
        loc_b5cb18:
        ZombossStageScoring* props_14_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        x0 = (int64_t)(props_14_1);
        x19 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x21 < 0) goto loc_b5cb88;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5cb90;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
        loc_b5cb90:
        x0 = (int64_t)((((int32_t)x19) <= ((int32_t)(*(int32_t*)((char*)(x8) + 0x1c)))));
        goto loc_b5caf0;
        loc_b5cb88:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cb90;
        // 0xb5c9e0..0xb5cbbc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xb5cbbc (276 bytes, 69 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5cbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if (((int32_t)(x9)) >= 1) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            x10 = (int64_t)(*(int32_t*)(arg1));
            x23 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            do {
                if (((int32_t)x8) >= 1) {
                    x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    do {
                        local_0 = (int64_t)(((int32_t)x23));
                        auto call_4_1 = sub_b5c9e0(arg0, sp);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                *(int64_t*)(x8) = local_0;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x8);
                            } else {
                                auto call_7_1 = sub_70a7b4(sret_x8, sp);
                                x0 = (int64_t)(call_7_1);
                            }
                        }
                        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x24 = (int64_t)((((int32_t)x24) + 1));
                    } while (((int32_t)(x24)) < ((int32_t)((((int32_t)(x8)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))));
                    x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                    x10 = (int64_t)(*(int32_t*)(arg1));
                }
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (((int32_t)(x23)) < ((int32_t)((((int32_t)x9) + ((int32_t)x10)))));
        }
        return x0;
        // 0xb5cbbc..0xb5ccd0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x114e958 (52 bytes, 13 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_5f5ebc(arg0);
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0xd8))) - ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x84))));
        return v0_3;
        // 0x114e958..0x114e98c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2390c68) ---
    //   [0] 0x6fe924  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6febc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7093bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709444  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x6ff434  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0x6ff18c  own implementation (rendered above); introduced by ZombieActionDefinition
};
