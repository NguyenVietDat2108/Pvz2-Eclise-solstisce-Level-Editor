// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GlacierModuleProperties | VTable: 0x2492c30 (18 virtual slots) | type_info 0x2492cc0 | sizeof: 0xb0 (176 bytes)
// C++ name: GlacierModuleProperties
// Inheritance (RTTI primary bases): GlacierModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class GlacierModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t ZombieSpawnData; // +0x80 (GlacierModuleProperties :: std::vector<ProbabilityTypeContainer>, default=[])
    int64_t ZombieSpawnData_end; // +0x88 (GlacierModuleProperties::ZombieSpawnData.__end_ :: int64_t)
    void* GlacierType; // +0x98 (GlacierModuleProperties :: std::string, default="zomboss_iceage_glacier_block")
    char* GlacierType_data; // +0xa8 (GlacierModuleProperties::GlacierType.__data_ :: char*)

    // vtable[0] @ 0x10ce9d8 (104 bytes, 26 instructions)
    // strings: ["GlacierModuleProperties"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a710));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a710) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("GlacierModuleProperties", call_1_2, &GlacierModuleProperties_construct_0x10cea40);
            GlacierModuleProperties_registerClass_0x10ceae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a710));
        }
        return x0;
        // 0x10ce9d8..0x10cea40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10cebc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10cebc0..0x10cebc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10d000c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GlacierModuleProperties;
        if (((this->GlacierType) & 1) != 0) {
            operator_delete@plt(this->GlacierType_data);
        }
        x21 = (int64_t)(this->ZombieSpawnData);
        if (x21 != 0) {
            x20 = (int64_t)(this->ZombieSpawnData_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZombieSpawnData);
                goto loc_10d0078;
            }
            x0 = (int64_t)(x21);
            loc_10d0078:
            this->ZombieSpawnData_end = x21;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x10d000c..0x10d0094: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10d0094 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GlacierModuleProperties;
        if (((this->GlacierType) & 1) != 0) {
            operator_delete@plt(this->GlacierType_data);
        }
        x21 = (int64_t)(this->ZombieSpawnData);
        if (x21 != 0) {
            x20 = (int64_t)(this->ZombieSpawnData_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZombieSpawnData);
                goto loc_10d0100;
            }
            x0 = (int64_t)(x21);
            loc_10d0100:
            this->ZombieSpawnData_end = x21;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x10d0094..0x10d0124: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10ceeb8 (588 bytes, 147 instructions)
    // strings: ["FrostbiteIceBlockZombieGroup"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("FrostbiteIceBlockZombieGroup") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("FrostbiteIceBlockZombieGroup");
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        auto call_0_2 = sub_5cc9b8(arg1, &local_30, &local_10);
        x21 = (int64_t)(call_0_2);
        if (*(int64_t*)(x21) != 0) {
            if (((local_10) & 1) != 0) {
                loc_10cef40: // loop header
                operator_delete@plt(local_20);
            }
            loc_10cef48: // loop header
            x23 = (int64_t)(this->ZombieSpawnData);
            x24 = (int64_t)(this->ZombieSpawnData_end);
            if (x23 == x23_end) {
            } else {
                loc_10cef64:
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                x26 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
                if (x25 == x26) goto loc_10cef58;
                do {
                    auto v7_1 = (((((int32_t)(*(uint8_t*)((x25 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x20))) >> 1) : *(int64_t*)((char*)((x25 + 0x20)) + 0x8));
                    x21 = (int64_t)((x25 + 0x20));
                    if (v7_1 != 0) {
                        auto call_8_1 = sub_ce4d8c();
                        sub_aaf488(call_8_1, x21, /* sret_x8= */ &local_8);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        sub_1068d14(x21, arg1);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x25 = (int64_t)((x25 + 64));
                } while (x26 != x25);
                goto loc_10cef58;
            }
            loc_10cf018:
            auto call_15_1 = LevelModuleProperties_vfunc_13_0x11c7bdc(this, arg1);
            x0 = (int64_t)(call_15_1);
            return x0;
        }
        auto call_17_1 = operator_new@plt(56);
        local_20 = 0;
        local_10 = 0;
        *(int64_t*)(call_17_1) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x30) = local_20;
        *(__int128*)((char*)(call_17_1) + 0x20) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(call_17_1) + 0x10) = local_30;
        *(int64_t*)(x21) = call_17_1;
        x8 = (int64_t)(call_17_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x21));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_10) & 1) != 0) goto loc_10cef40;
        goto loc_10cef48;
        loc_10cef58: // loop header
        x23 = (int64_t)((x23 + 64));
        if (x23 == x24) goto loc_10cf018;
        goto loc_10cef64;
        // 0x10ceeb8..0x10cf104: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[14] @ 0x10d0124 (104 bytes, 26 instructions)
    // strings: ["GlacierModule"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a718));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a718) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("GlacierModule", call_1_2, &GlacierModule_construct_0x10cf1d4);
            GlacierModule_registerClass_0x10cf24c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a718));
        }
        return x0;
        // 0x10d0124..0x10d018c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaaf488 (336 bytes, 84 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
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
        auto call_2_1 = sub_5e5924((x21 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_5_1);
        if (((x0) & 1) == 0) {
            auto call_6_1 = sub_a84960(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
            call_6_1->vfunc_21(arg1, /* sret_x8= */ sp);
            sub_14d91c8(sret_x8, sp);
            auto call_6_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_6_4);
        }
        return x0;
        // 0xaaf488..0xaaf5d8: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x10ce970 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto GlacierModuleProperties_getRtClass_0x10ce970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a710));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a710) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("GlacierModuleProperties", call_1_2, &GlacierModuleProperties_construct_0x10cea40);
            GlacierModuleProperties_registerClass_0x10ceae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a710));
        }
        return x0;
        // 0x10ce970..0x10ce9d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10cea40 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto GlacierModuleProperties_construct_0x10cea40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)(call_0_1) = &vtable_GlacierModuleProperties;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        auto call_0_3 = operator_new@plt(32);
        *(int64_t*)((char*)(call_0_1) + 0xa8) = call_0_3;
        *(__int128*)((char*)(call_0_1) + 0x98) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xc) = *(__int128*)((char*)("zomboss_iceage_glacier_block") + 0xc);
        *(__int128*)(call_0_3) = *(__int128*)("zomboss_iceage_glacier_block");
        *(uint8_t*)((char*)(call_0_3) + 0x1c) = 0;
        return call_0_1;
        // 0x10cea40..0x10ceae0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x10ceae0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto GlacierModuleProperties_registerClass_0x10ceae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("GlacierModuleProperties") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("GlacierModuleProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GlacierModuleProperties_buildSymbols_0x10cebc8, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10ceae0..0x10cebc0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10cebc8 (752 bytes, 188 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto GlacierModuleProperties_buildSymbols_0x10cebc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a710));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x710) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("GlacierModuleProperties", call_1_2, &GlacierModuleProperties_construct_0x10cea40);
            GlacierModuleProperties_registerClass_0x10ceae0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x710));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x710));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x710) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("GlacierModuleProperties", call_3_2, &GlacierModuleProperties_construct_0x10cea40);
            GlacierModuleProperties_registerClass_0x10ceae0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x710));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "ZombieSpawnData";
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1d) = *(int64_t*)((char*)("std::vector<ProbabilityTypeContainer>") + 0x1d);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ProbabilityTypeContainer>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<ProbabilityTypeContainer>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x25) = 0;
        auto call_6_3 = sub_10d01c8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 128, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "GlacierType";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 152, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        // 0x10cebc8..0x10ceeb8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x10d01c8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d01c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ProbabilityTypeContainer;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x10d01c8..0x10d029c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2492c30) ---
    //   [0] 0x10ce9d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10cebc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10d000c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10d0094  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x10ceeb8  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x10d0124  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
