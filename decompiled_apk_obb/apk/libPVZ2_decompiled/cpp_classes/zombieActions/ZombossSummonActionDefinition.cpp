// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossSummonActionDefinition | VTable: 0x2390dd8 (16 virtual slots) | type_info 0x2390e60 | sizeof: 0x90 (144 bytes)
// C++ name: ZombossSummonActionDefinition
// Inheritance (RTTI primary bases): ZombossSummonActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossSummonActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (20 RtClass / accessed offsets):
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

    // vtable[0] @ 0x702084 (104 bytes, 26 instructions)
    // strings: ["ZombossSummonActionDefinition"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0c0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSummonActionDefinition", call_1_2, &ZombossSummonActionDefinition_construct_0x7020ec);
            ZombossSummonActionDefinition_registerClass_0x702194();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0c0));
        }
        return x0;
        // 0x702084..0x7020ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x702274 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x702274..0x70227c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x709694 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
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
                goto loc_7096f8;
            }
            x0 = (int64_t)(x20);
            loc_7096f8:
            this->SpawnZombieTypes_end = x20;
            operator_delete@plt(x0);
        }
        return ZombieActionDefinition_vfunc_2_0x709164(this);
        // 0x709694..0x709714: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709714 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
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
                goto loc_709778;
            }
            x0 = (int64_t)(x20);
            loc_709778:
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
                goto loc_7097f0;
            }
            x0 = (int64_t)(x20);
            loc_7097f0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x709714..0x709814: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x702a1c (448 bytes, 112 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(this->SpawnZombieTypes);
        if (x0->SpawnZombieTypes_end == x0->SpawnZombieTypes) {
            loc_702a5c: // loop header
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
        goto loc_702a5c;
        // 0x702a1c..0x702bdc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[15] @ 0x7027fc (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_702890(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0x7027fc..0x702890: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70201c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSummonActionDefinition_getRtClass_0x70201c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0c0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSummonActionDefinition", call_1_2, &ZombossSummonActionDefinition_construct_0x7020ec);
            ZombossSummonActionDefinition_registerClass_0x702194();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0c0));
        }
        return x0;
        // 0x70201c..0x702084: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7020ec (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZombossSummonActionDefinition_construct_0x7020ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 150;
        *(int64_t*)(call_0_1) = &vtable_ZombossSummonActionDefinition;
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
        *(__int128*)((char*)(call_0_1) + 0x78) = *(__int128*)(&g_data_0x1b9f870) /* rodata 0x1b9f870: f32x4={1.0f, 1.5f, 1.0f, 1.0f} */;
        *(int32_t*)((char*)(call_0_1) + 0x88) = ((int32_t)(0x44bb8000 /* 1500.0f */));
        *(int32_t*)((char*)(call_0_1) + 0x8c) = ((int32_t)(0x45ea6000 /* 7500.0f */));
        return call_0_1;
        // 0x7020ec..0x702194: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x702194 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSummonActionDefinition_registerClass_0x702194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombossSummonActionDefinition") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSummonActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossSummonActionDefinition_buildSymbols_0x70227c, 144, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x702194..0x702274: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x70227c (1408 bytes, 352 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossSummonActionDefinition_buildSymbols_0x70227c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0, local_9 = 0, local_b = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSummonActionDefinition", call_1_2, &ZombossSummonActionDefinition_construct_0x7020ec);
            ZombossSummonActionDefinition_registerClass_0x702194();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc0) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombossSummonActionDefinition", call_3_2, &ZombossSummonActionDefinition_construct_0x7020ec);
            ZombossSummonActionDefinition_registerClass_0x702194();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "SpawnDistanceVariance";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_6_2);
        sso_20 = "SpawnColumnOffset";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 92, vcall_8_1);
        sso_20 = "SpawnZombieTypes";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto call_10_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 96, call_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "SpawnStartTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 120, vcall_14_1);
        sso_20 = "SpawnEndTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_16_1);
        auto call_18_1 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        *(__int128*)((char*)(call_18_1) + 0xa) = *(__int128*)((char*)("SpawnWavesBetweenPlantFood") + 0xa);
        local_30 = (int64_t)(call_18_1);
        local_10 = 0;
        local_9 = 25959;
        *(uint8_t*)((char*)(call_18_1) + 0x1a) = 0;
        *(__int128*)(call_18_1) = *(__int128*)("SpawnWavesBetweenPlantFood");
        local_b = 0;
        auto call_18_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 128, call_18_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_22_1 = operator_new@plt(32);
        local_0 = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        local_30 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x19) = 0;
        local_10 = 0;
        *(__int128*)((char*)(call_22_1) + 0x9) = *(__int128*)((char*)("SpawnZombieWavePointRange") + 0x9);
        local_0 = 20;
        local_9 = 25959;
        *(__int128*)(call_22_1) = *(__int128*)("SpawnZombieWavePointRange");
        local_b = 0;
        auto call_22_2 = sub_161b22c(arg0, sp);
        auto vcall_22_3 = arg0->vfunc_13(arg1, &local_20, 136, call_22_2);
        x0 = (int64_t)(vcall_22_3);
        if (((local_0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_23_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x70227c..0x7027fc: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // helper @ 0x702890 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_702890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0c8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSummonActionHandler", call_1_2, &ZombossSummonActionHandler_construct_0x702cac);
            ZombossSummonActionHandler_registerClass_0x702d50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0c8));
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
        // 0x702890..0x702a1c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2390dd8) ---
    //   [0] 0x702084  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x702274  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709694  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709714  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x702a1c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0x7027fc  own implementation (rendered above); introduced by ZombieActionDefinition
};
