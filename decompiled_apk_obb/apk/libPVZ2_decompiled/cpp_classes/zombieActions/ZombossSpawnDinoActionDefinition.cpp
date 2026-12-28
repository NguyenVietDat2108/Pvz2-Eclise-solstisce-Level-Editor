// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossSpawnDinoActionDefinition | VTable: 0x23e6828 (16 virtual slots) | type_info 0x23e68b0 | sizeof: 0xa8 (168 bytes)
// C++ name: ZombossSpawnDinoActionDefinition
// Inheritance (RTTI primary bases): ZombossSpawnDinoActionDefinition -> ZombossSummonActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossSpawnDinoActionDefinition : public ZombossSummonActionDefinition {
public:
    // Member Fields (22 RtClass / accessed offsets):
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
    int32_t SpawnDistanceVariance; // +0x58 (ZombossSummonActionDefinition :: long, default=150)
    int32_t SpawnColumnOffset; // +0x5c (ZombossSummonActionDefinition :: long, default=0)
    int64_t SpawnZombieTypes; // +0x60 (ZombossSummonActionDefinition :: std::vector<std::string>, default=[])
    int64_t SpawnZombieTypes_end; // +0x68 (ZombossSummonActionDefinition::SpawnZombieTypes.__end_ :: int64_t)
    float SpawnStartTime; // +0x78 (ZombossSummonActionDefinition :: float, default=1)
    float SpawnEndTime; // +0x7c (ZombossSummonActionDefinition :: float, default=1.5)
    float SpawnWavesBetweenPlantFood; // +0x80 (ZombossSummonActionDefinition :: ValueRange, default={"Min":1,"Max":1})
    float SpawnZombieWavePointRange; // +0x88 (ZombossSummonActionDefinition :: ValueRange, default={"Min":1500,"Max":7500})
    void* SpawnDinoType; // +0x90 (ZombossSpawnDinoActionDefinition :: std::string, default="")
    char* SpawnDinoType_data; // +0xa0 (ZombossSpawnDinoActionDefinition::SpawnDinoType.__data_ :: char*)

    // vtable[0] @ 0xb0ce04 (104 bytes, 26 instructions)
    // strings: ["ZombossSpawnDinoActionDefinition"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1b8) = call_1_1;
            auto call_1_2 = ZombossSummonActionDefinition_getRtClass_0x70201c();
            call_1_1->vfunc_8("ZombossSpawnDinoActionDefinition", call_1_2, &ZombossSpawnDinoActionDefinition_construct_0xb0ce6c);
            ZombossSpawnDinoActionDefinition_registerClass_0xb0cf1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1b8));
        }
        return x0;
        // 0xb0ce04..0xb0ce6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb0cff4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb0cff4..0xb0cffc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc02888 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossSpawnDinoActionDefinition;
        if (((this->SpawnDinoType) & 1) != 0) {
            operator_delete@plt(this->SpawnDinoType_data);
        }
        this->vtable = &vtable_ZombossSummonActionDefinition;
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
                goto loc_c0290c;
            }
            x0 = (int64_t)(x20);
            loc_c0290c:
            this->SpawnZombieTypes_end = x20;
            operator_delete@plt(x0);
        }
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
                goto loc_c02984;
            }
            x0 = (int64_t)(x20);
            loc_c02984:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc02888..0xc029a0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc029a0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossSpawnDinoActionDefinition_vfunc_2_0xc02888(this);
        return operator_delete@plt(this);
        // 0xc029a0..0xc029c4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xb0d43c (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        ZombossSummonActionDefinition_vfunc_13_0x702a1c(this);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256df98));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256df98) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_CreatureType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a6f684((x21 + 8), &this->SpawnDinoType);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_1263a88(x20, arg1);
        auto call_9_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_3);
        return x0;
        // 0xb0d43c..0xb0d5c0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[15] @ 0xb0d21c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_b0d2b0(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0xb0d21c..0xb0d2b0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa6f684 (272 bytes, 68 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a6f70c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a6f70c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a6f778;
                        goto loc_a6f77c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a6f77c:
                    return x20;
                }
            }
        }
        loc_a6f778:
        x20 = (int64_t)(arg0);
        goto loc_a6f77c;
        // 0xa6f684..0xa6f794: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xb0cd9c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossSpawnDinoActionDefinition_getRtClass_0xb0cd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1b8) = call_1_1;
            auto call_1_2 = ZombossSummonActionDefinition_getRtClass_0x70201c();
            call_1_1->vfunc_8("ZombossSpawnDinoActionDefinition", call_1_2, &ZombossSpawnDinoActionDefinition_construct_0xb0ce6c);
            ZombossSpawnDinoActionDefinition_registerClass_0xb0cf1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a1b8));
        }
        return x0;
        // 0xb0cd9c..0xb0ce04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb0ce6c (176 bytes, 44 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombossSpawnDinoActionDefinition_construct_0xb0ce6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 150;
        *(int32_t*)((char*)(call_0_1) + 0x88) = ((int32_t)(0x44bb8000 /* 1500.0f */));
        *(int32_t*)((char*)(call_0_1) + 0x8c) = ((int32_t)(0x45ea6000 /* 7500.0f */));
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x6c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x64) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x74) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossSpawnDinoActionDefinition;
        *(__int128*)((char*)(call_0_1) + 0x78) = *(__int128*)(&g_data_0x1b9f870) /* rodata 0x1b9f870: f32x4={1.0f, 1.5f, 1.0f, 1.0f} */;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        return call_0_1;
        // 0xb0ce6c..0xb0cf1c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb0cf1c (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossSpawnDinoActionDefinition_registerClass_0xb0cf1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSpawnDinoActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossSpawnDinoActionDefinition") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossSpawnDinoActionDefinition_buildSymbols_0xb0cffc, 168, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb0cf1c..0xb0cff4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb0cffc (544 bytes, 136 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombossSpawnDinoActionDefinition_buildSymbols_0xb0cffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1b8) = call_1_1;
            auto call_1_2 = ZombossSummonActionDefinition_getRtClass_0x70201c();
            call_1_1->vfunc_8("ZombossSpawnDinoActionDefinition", call_1_2, &ZombossSpawnDinoActionDefinition_construct_0xb0ce6c);
            ZombossSpawnDinoActionDefinition_registerClass_0xb0cf1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1b8) = call_3_1;
            auto call_3_2 = ZombossSummonActionDefinition_getRtClass_0x70201c();
            call_3_1->vfunc_8("ZombossSpawnDinoActionDefinition", call_3_2, &ZombossSpawnDinoActionDefinition_construct_0xb0ce6c);
            ZombossSpawnDinoActionDefinition_registerClass_0xb0cf1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("ZombossSummonActionDefinition") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("ZombossSummonActionDefinition");
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "SpawnDinoType";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, sp, 144, vcall_6_3);
        x0 = (int64_t)(vcall_6_4);
        return x0;
        // 0xb0cffc..0xb0d21c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xb0d2b0 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b0d2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a1c0) = call_1_1;
            auto call_1_2 = ZombossSummonActionHandler_getRtClass_0x702bdc();
            call_1_1->vfunc_8("ZombossSpawnDinoActionHandler", call_1_2, &ZombossSpawnDinoActionHandler_construct_0xb0d690);
            ZombossSpawnDinoActionHandler_registerClass_0xb0d6d0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257a1c0));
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
        // 0xb0d2b0..0xb0d43c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x1263a88 (364 bytes, 91 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1263a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg1 + 8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb0) != *(int64_t*)((char*)(x0) + 0xb8)) {
            do {
                auto call_1_1 = sub_8daa04(arg1, x20, &local_8, sp, x22);
                x0 = (int64_t)(call_1_1);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x22, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x23) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_4_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_4_1);
                }
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x22);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x22 != x23) {
            do {
                auto call_7_1 = sub_8daa04(arg1, x20, &local_8, sp, x22);
                x0 = (int64_t)(call_7_1);
                x21 = (int64_t)(call_7_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x22, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x21) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_10_1);
                }
                x22 = (int64_t)((x22 + 24));
            } while (x23 != x22);
        }
        return x0;
        // 0x1263a88..0x1263bf4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23e6828) ---
    //   [0] 0xb0ce04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb0cff4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc02888  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc029a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xb0d43c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0xb0d21c  own implementation (rendered above); introduced by ZombieActionDefinition
};
