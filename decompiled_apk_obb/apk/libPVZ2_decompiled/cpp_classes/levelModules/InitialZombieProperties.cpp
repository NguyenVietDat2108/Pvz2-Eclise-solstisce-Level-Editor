// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: InitialZombieProperties | VTable: 0x24b44d8 (18 virtual slots) | type_info 0x24b4570 | sizeof: 0x98 (152 bytes)
// C++ name: InitialZombieProperties
// Inheritance (RTTI primary bases): InitialZombieProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class InitialZombieProperties : public LevelModuleProperties {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t InitialZombiePlacements; // +0x80 (InitialZombieProperties :: std::vector<ZombiePlacementProperties>, default=[])
    int64_t InitialZombiePlacements_end; // +0x88 (InitialZombieProperties::InitialZombiePlacements.__end_ :: int64_t)

    // vtable[0] @ 0x125a288 (104 bytes, 26 instructions)
    // strings: ["InitialZombieProperties"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e2c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e2c8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("InitialZombieProperties", call_1_2, &InitialZombieProperties_construct_0x125a2f0);
            ZombiePlacementProperties_registerClass_0x125a348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e2c8));
        }
        return x0;
        // 0x125a288..0x125a2f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x125a4a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x125a4a8..0x125a4b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x125aedc (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InitialZombieProperties;
        x20 = (int64_t)(this->InitialZombiePlacements);
        if (x20 != 0) {
            x8 = (int64_t)(this->InitialZombiePlacements_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->InitialZombiePlacements);
                goto loc_125af40;
            }
            x0 = (int64_t)(x20);
            loc_125af40:
            this->InitialZombiePlacements_end = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x125aedc..0x125af5c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x125af5c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InitialZombieProperties;
        x20 = (int64_t)(this->InitialZombiePlacements);
        if (x20 != 0) {
            x8 = (int64_t)(this->InitialZombiePlacements_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->InitialZombiePlacements);
                goto loc_125afc0;
            }
            x0 = (int64_t)(x20);
            loc_125afc0:
            this->InitialZombiePlacements_end = x20;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x125af5c..0x125afe4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x125a9ac (1268 bytes, 317 instructions)
    // strings: ["\\W^","BirthdayPresentZombieGroup","ZombieMedusaEffectsGroup","FrostbiteIceBlockZombieGroup"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        x0 = (int64_t)(this);
        x25 = (int64_t)(this->InitialZombiePlacements);
        x26 = (int64_t)(this->InitialZombiePlacements_end);
        if (x0->InitialZombiePlacements != x0->InitialZombiePlacements_end) {
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            local_38 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            x23 = -1;
            x28 = (int64_t)(((char*)(&local_80) + 24));
            do {
                local_90 = 0;
                local_80 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_80) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_125ae1c;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_80 = (int64_t)(((int32_t)((x20 << 1))));
                        if (x20 != 0) goto loc_125ab18;
                        goto loc_125ab28;
                    }
                    auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_12_1);
                    x23 = -1;
                    loc_125ab18:
                    memcpy@plt(x22, x21, x20);
                    loc_125ab28:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                *(int32_t*)((char*)(x28) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x20)));
                *(int64_t*)(x28) = *(int64_t*)((char*)(x25) + 0x18);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
                if (x20 == 0) {
                    auto call_16_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                    *(int64_t*)((char*)(x27) + 0x620) = call_16_1;
                    *(int64_t*)(call_16_1) = local_38;
                    *(int64_t*)((call_16_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_16_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_16_1) + 0x8) = (call_16_1 + 0x10);
                    *(int32_t*)((char*)(call_16_1) + 0x3c) = ((int32_t)x23);
                    x20 = (int64_t)(call_16_1);
                }
                auto call_17_1 = sub_5e5924((x20 + 8), &local_80);
                x21 = (int64_t)(call_17_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_70);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_70);
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_70);
                sub_1068d14(x20, arg1);
                x8 = (int64_t)(local_a0);
                if (((int32_t)(x8)) != 31) {
                    if (((int32_t)x8) != 34) {
                        if (((int32_t)x8) == 60) goto loc_125ac9c;
                        goto loc_125adc8;
                    }
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    auto call_28_1 = operator_new@plt(32);
                    local_60 = (int64_t)(call_28_1);
                    *(__int128*)((char*)(call_28_1) + 0xa) = *(__int128*)((char*)("BirthdayPresentZombieGroup") + 0xa);
                    *(__int128*)(call_28_1) = *(__int128*)("BirthdayPresentZombieGroup");
                    *(uint8_t*)((char*)(call_28_1) + 0x1a) = 0;
                    *(__int128*)(&local_50) = *(__int128*)(&local_10);
                    auto call_28_2 = sub_5cc9b8(arg1, &local_78, &local_50);
                    x20 = (int64_t)(call_28_2);
                    if (*(int64_t*)(x20) == 0) goto loc_125aa38;
                    if (((local_50) & 1) != 0) {
                        loc_125ac94:
                        operator_delete@plt(local_60);
                    }
                    loc_125ac9c:
                    local_50 = 0;
                    local_58 = 0;
                    local_60 = 0;
                    auto call_31_1 = operator_new@plt(32);
                    local_60 = (int64_t)(call_31_1);
                    *(int64_t*)((char*)(call_31_1) + 0x10) = *(int64_t*)((char*)("ZombieMedusaEffectsGroup") + 0x10);
                    *(__int128*)(call_31_1) = *(__int128*)("ZombieMedusaEffectsGroup");
                    *(uint8_t*)((char*)(call_31_1) + 0x18) = 0;
                    *(__int128*)(&local_50) = *(__int128*)(&local_40);
                    auto call_31_2 = sub_5cc9b8(arg1, &local_78, &local_50);
                    x20 = (int64_t)(call_31_2);
                    if (*(int64_t*)(x20) != 0) goto loc_125adb8;
                    auto call_32_1 = operator_new@plt(56);
                    x8 = (int64_t)(call_32_1);
                    goto loc_125ad64;
                }
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                auto call_33_1 = operator_new@plt(32);
                local_60 = (int64_t)(call_33_1);
                *(__int128*)((char*)(call_33_1) + 0xc) = *(__int128*)((char*)("FrostbiteIceBlockZombieGroup") + 0xc);
                *(__int128*)(call_33_1) = *(__int128*)("FrostbiteIceBlockZombieGroup");
                *(uint8_t*)((char*)(call_33_1) + 0x1c) = 0;
                *(__int128*)(&local_50) = *(__int128*)(&local_20);
                auto call_33_2 = sub_5cc9b8(arg1, &local_78, &local_50);
                x20 = (int64_t)(call_33_2);
                if (*(int64_t*)(x20) == 0) {
                    auto call_34_1 = operator_new@plt(56);
                    x8 = (int64_t)(call_34_1);
                    loc_125ad64:
                    local_58 = 0;
                    local_60 = 0;
                    local_50 = 0;
                    *(int64_t*)(x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = local_60;
                    *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(&local_50);
                    *(int64_t*)((char*)(x8) + 0x10) = local_78;
                    *(int64_t*)(x20) = x8;
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x9 != 0) {
                        *(int64_t*)(arg1) = x9;
                        x8 = (int64_t)(*(int64_t*)(x20));
                    }
                    sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                }
                loc_125adb8:
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                loc_125adc8:
                auto call_40_1 = RtWeakPtr_Reset_0x14d9154(&local_70);
                x0 = (int64_t)(call_40_1);
                if (((local_80) & 1) != 0) {
                    auto call_41_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_41_1);
                }
                x25 = (int64_t)((x25 + 40));
            } while (x26 != x25);
        }
        return x0;
        loc_125aa38: // loop header
        auto call_2_1 = operator_new@plt(56);
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        *(int64_t*)(call_2_1) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x30) = local_60;
        *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)(&local_50);
        *(int64_t*)((char*)(call_2_1) + 0x10) = local_78;
        *(int64_t*)(x20) = call_2_1;
        x8 = (int64_t)(call_2_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_50) & 1) == 0) {
            goto loc_125ac9c;
        }
        goto loc_125ac94;
        loc_125ae1c:
        throw_length_error_0x5ac64c(&local_80);
        // 0x125a9ac..0x125aea0: 317 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 62 basic blocks (7 unwind)
    }

    // vtable[14] @ 0x125afe4 (104 bytes, 26 instructions)
    // strings: ["InitialZombiePlacer"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e2c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e2c0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("InitialZombiePlacer", call_1_2, &InitialZombiePlacer_construct_0x1259c64);
            InitialZombiePlacer_registerClass_0x1259cdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e2c0));
        }
        return x0;
        // 0x125afe4..0x125b04c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x125a220 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto InitialZombieProperties_getRtClass_0x125a220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e2c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e2c8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("InitialZombieProperties", call_1_2, &InitialZombieProperties_construct_0x125a2f0);
            ZombiePlacementProperties_registerClass_0x125a348();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e2c8));
        }
        return x0;
        // 0x125a220..0x125a288: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x125a2f0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto InitialZombieProperties_construct_0x125a2f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_InitialZombieProperties;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        return call_0_1;
        // 0x125a2f0..0x125a348: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x125a348 (352 bytes, 88 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto ZombiePlacementProperties_registerClass_0x125a348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombiePlacementProperties") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombiePlacementProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, &ZombiePlacementProperties_buildSymbols_0x125a4b0, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("InitialZombieProperties") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("InitialZombieProperties");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &InitialZombieProperties_buildSymbols_0x125a734, 152, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x125a348..0x125a4a8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x125a4b0 (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto ZombiePlacementProperties_buildSymbols_0x125a4b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_29 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x656d614e65707954;
        local_29 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x64697247;
        local_25 = 88;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 24, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x64697247;
        local_25 = 89;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 28, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "Condition";
        local_20 = 18;
        local_30 = 0;
        local_29 = 110;
        std::string sso_8 = "ZombieConditions";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 32, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x125a4b0..0x125a734: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x125a734 (632 bytes, 158 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto InitialZombieProperties_buildSymbols_0x125a734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e2c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e2c8) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("InitialZombieProperties", call_1_2, &InitialZombieProperties_construct_0x125a2f0);
            ZombiePlacementProperties_registerClass_0x125a348();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e2c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e2c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e2c8) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("InitialZombieProperties", call_3_2, &InitialZombieProperties_construct_0x125a2f0);
            ZombiePlacementProperties_registerClass_0x125a348();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e2c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("InitialZombiePlacements") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("InitialZombiePlacements");
        local_10 = 0;
        auto call_6_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_3);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_6_3) + 0x1e) = *(int64_t*)((char*)("std::vector<ZombiePlacementProperties>") + 0x1e);
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<ZombiePlacementProperties>");
        *(__int128*)((char*)(call_6_3) + 0x10) = *(__int128*)((char*)("std::vector<ZombiePlacementProperties>") + 0x10);
        *(uint8_t*)((char*)(call_6_3) + 0x26) = 0;
        auto call_6_4 = sub_125b04c(arg0, sp);
        auto vcall_6_5 = arg0->vfunc_13(arg1, &local_20, 128, call_6_4);
        x0 = (int64_t)(vcall_6_5);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x125a734..0x125a9ac: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x125b04c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125b04c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombiePlacementProperties;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x125b04c..0x125b120: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24b44d8) ---
    //   [0] 0x125a288  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x125a4a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x125aedc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x125af5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x125a9ac  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x125afe4  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
