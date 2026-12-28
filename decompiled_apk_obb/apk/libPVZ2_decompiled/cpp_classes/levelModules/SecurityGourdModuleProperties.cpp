// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SecurityGourdModuleProperties | VTable: 0x23c5b90 (18 virtual slots) | type_info 0x23c5c20 | sizeof: 0xb0 (176 bytes)
// C++ name: SecurityGourdModuleProperties
// Inheritance (RTTI primary bases): SecurityGourdModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SecurityGourdModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int32_t DestroyZombiesAffectedColumns; // +0x7c (SecurityGourdModuleProperties :: long)
    float DestroyZombiesUnderHealthPercent; // +0x80 (SecurityGourdModuleProperties :: float)
    int32_t KnockbackAffectedColumns; // +0x84 (SecurityGourdModuleProperties :: long)
    float KnockbackDistance; // +0x88 (SecurityGourdModuleProperties :: float)
    float KnockbackTime; // +0x8c (SecurityGourdModuleProperties :: float)
    float KnockbackHeight; // +0x90 (SecurityGourdModuleProperties :: float)
    bool ResetPlantCooldowns; // +0x94 (SecurityGourdModuleProperties :: bool)
    int64_t ZombieClassKillIncludelist; // +0x98 (SecurityGourdModuleProperties :: std::vector<std::string>, default=[])
    int64_t ZombieClassKillIncludelist_end; // +0xa0 (SecurityGourdModuleProperties::ZombieClassKillIncludelist.__end_ :: int64_t)

    // vtable[0] @ 0xa4a398 (104 bytes, 26 instructions)
    // strings: ["SecurityGourdModuleProperties"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25778c0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("SecurityGourdModuleProperties", call_1_2, &SecurityGourdModuleProperties_construct_0xa4a400);
            SecurityGourdModuleProperties_registerClass_0xa4a458();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c0));
        }
        return x0;
        // 0xa4a398..0xa4a400: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa4a538 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa4a538..0xa4a540: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa4d090 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SecurityGourdModuleProperties;
        x20 = (int64_t)(this->ZombieClassKillIncludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZombieClassKillIncludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZombieClassKillIncludelist);
                goto loc_a4d0f4;
            }
            x0 = (int64_t)(x20);
            loc_a4d0f4:
            this->ZombieClassKillIncludelist_end = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0xa4d090..0xa4d110: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa4d110 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SecurityGourdModuleProperties;
        x20 = (int64_t)(this->ZombieClassKillIncludelist);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZombieClassKillIncludelist_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZombieClassKillIncludelist);
                goto loc_a4d174;
            }
            x0 = (int64_t)(x20);
            loc_a4d174:
            this->ZombieClassKillIncludelist_end = x20;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0xa4d110..0xa4d198: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xa4aaec (300 bytes, 75 instructions)
    // strings: ["Anim_SecurityGourds"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc();
        std::string sso_8 = "Anim_SecurityGourds";
        auto call_0_2 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (*(int64_t*)(x0) != 0) {
            loc_a4ab6c: // loop header
            return x0;
        }
        auto call_5_1 = operator_new@plt(56);
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_5_1) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_20;
        *(int64_t*)(x20) = call_5_1;
        x8 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_a4ab64;
        goto loc_a4ab6c;
        // 0xa4aaec..0xa4ac18: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[14] @ 0xa4d198 (104 bytes, 26 instructions)
    // strings: ["SecurityGourdModule"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25778c8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SecurityGourdModule", call_1_2, &SecurityGourdModule_construct_0xa4ace8);
            SecurityGourdModule_registerClass_0xa4ad28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c8));
        }
        return x0;
        // 0xa4d198..0xa4d200: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa4a330 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdModuleProperties_getRtClass_0xa4a330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25778c0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("SecurityGourdModuleProperties", call_1_2, &SecurityGourdModuleProperties_construct_0xa4a400);
            SecurityGourdModuleProperties_registerClass_0xa4a458();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25778c0));
        }
        return x0;
        // 0xa4a330..0xa4a398: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4a400 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SecurityGourdModuleProperties_construct_0xa4a400(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)(call_0_1) = &vtable_SecurityGourdModuleProperties;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        return call_0_1;
        // 0xa4a400..0xa4a458: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa4a458 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdModuleProperties_registerClass_0xa4a458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("SecurityGourdModuleProperties") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("SecurityGourdModuleProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SecurityGourdModuleProperties_buildSymbols_0xa4a540, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa4a458..0xa4a538: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa4a540 (1452 bytes, 363 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SecurityGourdModuleProperties_buildSymbols_0xa4a540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25778c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8c0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("SecurityGourdModuleProperties", call_1_2, &SecurityGourdModuleProperties_construct_0xa4a400);
            SecurityGourdModuleProperties_registerClass_0xa4a458();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8c0) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("SecurityGourdModuleProperties", call_3_2, &SecurityGourdModuleProperties_construct_0xa4a400);
            SecurityGourdModuleProperties_registerClass_0xa4a458();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("DestroyZombiesAffectedColumns") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("DestroyZombiesAffectedColumns");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 124, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_8_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("DestroyZombiesUnderHealthPercent");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("DestroyZombiesUnderHealthPercent") + 0x10);
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 128, vcall_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("KnockbackAffectedColumns") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("KnockbackAffectedColumns");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 132, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "KnockbackDistance";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 136, vcall_12_1);
        sso_30 = "KnockbackTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 140, vcall_14_1);
        sso_30 = "KnockbackHeight";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 144, vcall_16_1);
        sso_30 = "ResetPlantCooldowns";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 148, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x1a) = 0;
        local_10 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xa) = *(__int128*)((char*)("ZombieClassKillIncludelist") + 0xa);
        *(__int128*)(call_20_1) = *(__int128*)("ZombieClassKillIncludelist");
        local_20 = 0;
        auto call_20_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_20_2);
        *(int64_t*)((char*)(call_20_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_20_2) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_20_2) + 0x18) = 0;
        auto call_20_3 = sub_5c2ba8(arg0, &local_10);
        auto vcall_20_4 = arg0->vfunc_13(arg1, &local_30, 152, call_20_3);
        x0 = (int64_t)(vcall_20_4);
        if (((local_10) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_21_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xa4a540..0xa4aaec: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23c5b90) ---
    //   [0] 0xa4a398  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa4a538  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa4d090  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa4d110  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xa4aaec  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0xa4d198  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
