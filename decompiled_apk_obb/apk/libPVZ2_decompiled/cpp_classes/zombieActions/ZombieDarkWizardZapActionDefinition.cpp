// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieDarkWizardZapActionDefinition | VTable: 0x23e2528 (16 virtual slots) | type_info 0x23e25b0 | sizeof: 0xb8 (184 bytes)
// C++ name: ZombieDarkWizardZapActionDefinition
// Inheritance (RTTI primary bases): ZombieDarkWizardZapActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieDarkWizardZapActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (21 RtClass / accessed offsets):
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
    void* SoundOnActivate; // +0x58 (ZombieDarkWizardZapActionDefinition :: std::string, default="Play_RaZombie_WandActivate")
    char* SoundOnActivate_data; // +0x68 (ZombieDarkWizardZapActionDefinition::SoundOnActivate.__data_ :: char*)
    float TimeBeforeFirst; // +0x70 (ZombieDarkWizardZapActionDefinition :: ValueRange, default={"Min":0,"Max":0})
    float TimeBetween; // +0x78 (ZombieDarkWizardZapActionDefinition :: ValueRange, default={"Min":0,"Max":0})
    void* ProjectilePopAnim; // +0x80 (ZombieDarkWizardZapActionDefinition :: std::string, default="")
    char* ProjectilePopAnim_data; // +0x90 (ZombieDarkWizardZapActionDefinition::ProjectilePopAnim.__data_ :: char*)
    void* SheepPopAnim; // +0x98 (ZombieDarkWizardZapActionDefinition :: std::string, default="")
    char* SheepPopAnim_data; // +0xa8 (ZombieDarkWizardZapActionDefinition::SheepPopAnim.__data_ :: char*)
    int64_t SheepOffset; // +0xb0 (ZombieDarkWizardZapActionDefinition :: Point, default={"mX":0,"mY":0})

    // vtable[0] @ 0xafd780 (104 bytes, 26 instructions)
    // strings: ["ZombieDarkWizardZapActionDefinition"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25797d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25797d8) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombieDarkWizardZapActionDefinition", call_1_2, &ZombieDarkWizardZapActionDefinition_construct_0xafd7e8);
            ZombieDarkWizardZapActionDefinition_registerClass_0xafd828();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25797d8));
        }
        return x0;
        // 0xafd780..0xafd7e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xafda64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xafda64..0xafda6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc01138 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieDarkWizardZapActionDefinition;
        if (((this->SheepPopAnim) & 1) == 0) {
            if (((this->ProjectilePopAnim) & 1) != 0) goto loc_c01198;
            loc_c01168: // loop header
            if (((this->SoundOnActivate) & 1) != 0) {
                loc_c01170: // loop header
                operator_delete@plt(this->SoundOnActivate_data);
            }
            loc_c01178: // loop header
            return ZombieActionDefinition_vfunc_2_0x709164(this);
        }
        operator_delete@plt(this->SheepPopAnim_data);
        if (((this->ProjectilePopAnim) & 1) == 0) goto loc_c01168;
        loc_c01198:
        operator_delete@plt(this->ProjectilePopAnim_data);
        if (((this->SoundOnActivate) & 1) != 0) goto loc_c01170;
        goto loc_c01178;
        // 0xc01138..0xc011ac: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc011ac (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieDarkWizardZapActionDefinition;
        if (((this->SheepPopAnim) & 1) == 0) {
            if (((this->ProjectilePopAnim) & 1) != 0) goto loc_c0126c;
            loc_c011e0: // loop header
            if (((this->SoundOnActivate) & 1) != 0) {
                loc_c011e8: // loop header
                operator_delete@plt(this->SoundOnActivate_data);
            }
            loc_c011f0: // loop header
            this->vtable = &vtable_ZombieActionDefinition;
            if (((this->SoundOnStart) & 1) != 0) {
                operator_delete@plt(this->SoundOnStart_data);
            }
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_c0128c;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_c01280;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_c01284;
        }
        operator_delete@plt(this->SheepPopAnim_data);
        if (((this->ProjectilePopAnim) & 1) == 0) goto loc_c011e0;
        loc_c0126c:
        operator_delete@plt(this->ProjectilePopAnim_data);
        if (((this->SoundOnActivate) & 1) != 0) goto loc_c011e8;
        goto loc_c011f0;
        loc_c01280:
        x0 = (int64_t)(x20);
        loc_c01284:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_c0128c:
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc011ac..0xc012a8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xaff1a8 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c4d4cc(arg2);
        if (((call_0_1) & 1) != 0) {
            local_10 = 0;
            auto call_1_1 = sub_c41478(arg2, &local_10);
            x21 = (int64_t)(call_1_1);
            if (x24 != 0) {
                if (x22 == x24) goto loc_aff234;
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x24 != x22);
                x0 = (int64_t)(local_10);
                goto loc_aff238;
            }
            if (x21 != 0) goto loc_aff244;
        }
        do {
            x0 = 0;
            loc_aff270:
            return x0;
            loc_aff234:
            x0 = (int64_t)(x24);
            loc_aff238:
            operator_delete@plt(x0);
        } while (x21 == 0);
        loc_aff244:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_aff2fc(arg2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = 1;
        goto loc_aff270;
        // 0xaff1a8..0xaff2fc: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x870fa4 (40 bytes, 10 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_Closest_WeightNewRows;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg1);
        return sub_870fcc((arg0 + 16), arg2);
        // 0x870fa4..0x870fcc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xafd718 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkWizardZapActionDefinition_getRtClass_0xafd718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25797d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25797d8) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombieDarkWizardZapActionDefinition", call_1_2, &ZombieDarkWizardZapActionDefinition_construct_0xafd7e8);
            ZombieDarkWizardZapActionDefinition_registerClass_0xafd828();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25797d8));
        }
        return x0;
        // 0xafd718..0xafd780: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xafd7e8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieDarkWizardZapActionDefinition_construct_0xafd7e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_afd910();
        return call_0_1;
        // 0xafd7e8..0xafd828: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xafd828 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkWizardZapActionDefinition_registerClass_0xafd828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 110;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28521;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieDarkWizardZapActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieDarkWizardZapActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieDarkWizardZapActionDefinition_buildSymbols_0xafda6c, 184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xafd828..0xafd910: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xafd910 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afd910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(arg0) = &vtable_ZombieDarkWizardZapActionDefinition;
        memset@plt((arg0 + 88), 0, 96);
        auto call_0_3 = sub_5afa28((arg0 + 88), "Play_RaZombie_WandActivate", 26);
        return call_0_3;
        // 0xafd910..0xafda64: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xafda6c (1312 bytes, 328 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkWizardZapActionDefinition_buildSymbols_0xafda6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25797d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7d8) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombieDarkWizardZapActionDefinition", call_1_2, &ZombieDarkWizardZapActionDefinition_construct_0xafd7e8);
            ZombieDarkWizardZapActionDefinition_registerClass_0xafd828();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7d8) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombieDarkWizardZapActionDefinition", call_3_2, &ZombieDarkWizardZapActionDefinition_construct_0xafd7e8);
            ZombieDarkWizardZapActionDefinition_registerClass_0xafd828();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "SoundOnActivate";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_6_3);
        local_20 = 0;
        local_20 = 30;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_18 = 0;
        local_13 = 0;
        sso_20 = "TimeBeforeFirst";
        local_11 = 25959;
        auto call_8_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 112, call_8_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "TimeBetween";
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_18 = 0;
        local_11 = 25959;
        local_13 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 120, call_12_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "ProjectilePopAnim";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_16_2);
        sso_20 = "SheepPopAnim";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_18_2);
        sso_20 = "SheepOffset";
        local_8 = 0;
        local_10 = 0;
        local_8 = 10;
        local_18 = 0;
        auto call_20_1 = sub_161b22c(arg0, &local_8);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_20, 176, call_20_1);
        x0 = (int64_t)(vcall_20_2);
        if (((local_8) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xafda6c..0xafdf8c: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // helper @ 0xaff2fc (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_aff2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25797d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25797d0) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombieDarkWizardZapActionHandler", call_1_2, &ZombieDarkWizardZapActionHandler_construct_0xafd290);
            ZombieDarkWizardZapActionHandler_registerClass_0xafd32c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25797d0));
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
        // 0xaff2fc..0xaff488: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xc41478 (968 bytes, 242 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_94 = 0;
        auto vcall_0_1 = arg0->vfunc_108();
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(vcall_0_1);
        if (x21 != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = x21->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) goto loc_c416d0;
        }
        auto call_2_1 = sub_c41840(arg0);
        local_70 = 0;
        local_78 = 0;
        arg0->vfunc_119(/* sret_x8= */ &local_60);
        x21 = (int64_t)(call_2_1);
        if (((int32_t)(local_68)) != 0) {
            sub_10b035c(arg0, /* sret_x8= */ &local_48);
            d0 = (double)(simd_add_2s(*(double*)(&local_60), *(double*)(&local_48))); // 0xc4151c
            *(double*)(&local_60) = d0;
            sub_86f180(&local_70, 32, &local_60, d0, *(double*)(&local_60));
        } else {
            sub_86e940(&local_70, 32);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        if (x24 != x25) {
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_7_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_7_2 = x22->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        auto call_8_1 = sub_1338ae8(x22);
                        if (((call_8_1) & 1) == 0) goto loc_c41604;
                        if (x21 != 0) {
                            if (x21 != local_40) goto loc_c41604;
                        }
                        arg0->vfunc_88(/* sret_x8= */ &local_30);
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), *(float*)((char*)(arg0) + 0x18)); // 0xc415bc
                        if (*(float*)((char*)(x22) + 0x18) <= *(float*)((char*)(arg0) + 0x18)) goto loc_c4165c;
                        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x68))) & (1ULL << 2)) != 0) goto loc_c41614;
                        x22->vfunc_20(/* sret_x8= */ &local_88);
                        *(int32_t*)((char*)(x22) + 0x58) = ((int32_t)(local_88));
                        *(int32_t*)((char*)(x22) + 0x5c) = ((int32_t)(local_8c));
                        *(int32_t*)((char*)(x22) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x68))) | 4)));
                        *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(local_90));
                        *(int32_t*)((char*)(x22) + 0x64) = ((int32_t)(local_94));
                        x8 = (int64_t)(local_8c);
                        x9 = (int64_t)(local_88);
                        x10 = (int64_t)(local_90);
                        x11 = (int64_t)(local_94);
                        goto loc_c4161c;
                    }
                }
                local_40 = 0;
                loc_c41604: // loop header
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
            goto loc_c416a0;
        }
        x0 = (int64_t)(local_70);
        x21 = 0;
        if (x0 == 0) {
        } else {
            loc_c416c8:
            local_78 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_c416d0:
        return x21;
        loc_c41614:
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x5c));
        x9 = (int64_t)(*(int32_t*)((char*)(x22) + 0x58));
        x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0x60));
        x11 = (int64_t)(*(int32_t*)((char*)(x22) + 0x64));
        loc_c4161c:
        x12 = (int64_t)(local_30);
        if (((int32_t)((((int32_t)(local_38)) + ((int32_t)(x12))))) <= ((int32_t)x9)) goto loc_c41604;
        x13 = (int64_t)(local_34);
        if (((int32_t)(x13)) >= ((int32_t)((((int32_t)x8) + ((int32_t)x11))))) goto loc_c41604;
        if (((int32_t)x12) >= ((int32_t)((((int32_t)x9) + ((int32_t)x10))))) goto loc_c41604;
        if (((int32_t)((((int32_t)(local_3c)) + ((int32_t)x13)))) <= ((int32_t)x8)) goto loc_c41604;
        loc_c4165c:
        x8 = (int64_t)(local_50);
        if (x8 != local_58) {
            *(int64_t*)(x8) = local_40;
            local_50 = (int64_t)((local_50 + 8));
            goto loc_c41604;
        }
        sub_c593c0(&local_48, &local_40);
        goto loc_c41604;
        loc_c416a0:
        if (x21 == x22) {
            x21 = 0;
            if (x22 != 0) {
                loc_c416b4: // loop header
                operator_delete@plt(x22);
            }
            loc_c416c0: // loop header
            x0 = (int64_t)(local_70);
            if (x0 == 0) goto loc_c416d0;
            goto loc_c416c8;
        }
        sub_10b035c(arg0, /* sret_x8= */ sp);
        sub_870fa4(&local_8, sp, arg1);
        sub_c59504(x22, x21, &local_8);
        local_8 = (int64_t)(&vtable_EntityFinder_BoardEntitySorter_Closest_WeightNewRows);
        if (arg0 != 0) {
            if (arg1 != arg0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (arg0 != x19);
                x0 = (int64_t)(local_18);
                goto loc_c41770;
            }
            x0 = (int64_t)(arg0);
            loc_c41770:
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x22 != 0) goto loc_c416b4;
        goto loc_c416c0;
        // 0xc41478..0xc41840: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // helper @ 0xc41840 (188 bytes, 47 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 488), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c418b0;
            }
        }
        x19 = 0;
        loc_c418b0:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xc41840..0xc418fc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc593c0 (324 bytes, 81 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c593c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_c594e0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c5946c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c5946c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c59478: // loop header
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
        loc_c594e0:
        x23 = 0;
        goto loc_c59478;
        // 0xc593c0..0xc59504: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc59504 (1372 bytes, 343 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x25 = 7993;
        loc_c5954c: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x20 - 8));
        x27 = (int64_t)((x20 - 16));
        loc_c59570:
        x8 = (int64_t)(((int64_t)((x20 - x21)) >> 3));
        x9 = (int64_t)((x20 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_c598bc;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_c59b7c(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_c59a60(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x23));
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x28 = (int64_t)(x22);
            } else {
                x28 = (int64_t)(x27);
                if (x21 == x28) goto loc_c59764;
                loc_c59620: // loop header
                auto vcall_12_1 = arg2->vfunc_2(*(int64_t*)(x28), *(int64_t*)(x23));
                if (((vcall_12_1) & 1) == 0) {
                    x28 = (int64_t)((x28 - 8));
                    if (x21 != x28) goto loc_c59620;
                    goto loc_c59764;
                }
                *(int64_t*)(x21) = *(int64_t*)(x28);
                *(int64_t*)(x28) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                if (x26 != x23) goto loc_c596ec;
                goto loc_c5971c;
            }
            loc_c59694:
            x25 = (int64_t)((x26 - 8));
            do {
                auto vcall_21_1 = arg2->vfunc_2(*(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_21_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                auto vcall_23_1 = arg2->vfunc_2(*(int64_t*)((x28 - 0x8)), *(int64_t*)(x23));
                x28 = (int64_t)((x28 - 0x8));
            } while (((vcall_23_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_c59678;
            bool cond_25 = (x25 == x23);
            int64_t prev_x25_25 = x25;
            x25 = 7993;
            x26 = (int64_t)(prev_x25_25);
            if (!cond_25) {
                loc_c596ec:
                auto vcall_26_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_26_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_c5971c:
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_c59d38(x21, x26, arg2);
                auto call_29_2 = sub_c59d38((x26 + 8), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_c59858;
                if ((((int32_t)x24) & 1) != 0) goto loc_c59870;
            }
            if ((x26 - x21) < (x20 - x26)) goto loc_c5955c;
            goto loc_c59534;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1be149c) + (x8 << 2)) + g_data_0x1be149c)))(x0);
        loc_c59534: // loop header
        auto call_1_1 = sub_c59504((x26 + 8), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_c5954c;
        loc_c5955c: // loop header
        auto call_3_1 = sub_c59504(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_c59570;
        loc_c59678: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_c59694;
        loc_c59764:
        auto vcall_33_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_33_1);
        x24 = (int64_t)((x21 + 0x8));
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_c59954:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_c59790: // loop header
            auto vcall_36_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x20 != x24) goto loc_c59790;
                goto loc_c59954;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_c597e8:
            x23 = (int64_t)((x24 - 8));
            do {
                auto vcall_44_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_44_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                auto vcall_46_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(vcall_46_1);
                x22 = (int64_t)((x22 - 0x8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_c597d8;
            x8 = 4;
            loc_c59834: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_c5954c;
            }
        }
        goto loc_c59954;
        loc_c597d8: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_c597e8;
        loc_c59858:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x26));
        x23 = (int64_t)(x21);
        goto loc_c59834;
        loc_c59870:
        x8 = 2;
        goto loc_c59834;
        loc_c598bc:
        auto call_57_1 = sub_c59a60(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_57_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x20) {
            x24 = 0;
            do {
                auto vcall_59_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x0 = (int64_t)(vcall_59_1);
                x22 = (int64_t)(x8);
                if (((x0) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x25 = (int64_t)(x24);
                    loc_c5990c: // loop header
                    *(int64_t*)((char*)((x21 + x25)) + 0x18) = *(int64_t*)((char*)((x21 + x25)) + 0x10);
                    x26 = (int64_t)((x21 + x25));
                    if (x25 != -16) {
                        auto vcall_62_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_62_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_c5990c;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != x20);
        }
        goto loc_c59954;
        // 0xc59504..0xc59a60: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0xc59a60 (284 bytes, 71 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        auto vcall_0_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
        auto vcall_0_2 = arg3->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_c59b20;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x2;
            x0 = 1;
            goto loc_c59b68;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto vcall_4_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_c59b54:
                x0 = 2;
                goto loc_c59b68;
            }
            loc_c59b5c:
            x0 = 1;
            goto loc_c59b68;
        }
        x0 = 0;
        loc_c59b68:
        return x0;
        loc_c59b20:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x2;
        auto vcall_6_1 = arg3->vfunc_2(*(int64_t*)(arg2));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_c59b54;
        }
        goto loc_c59b5c;
        // 0xc59a60..0xc59b7c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xc59b7c (444 bytes, 111 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_c59a60(arg0, arg1, arg2, arg5);
        auto vcall_0_2 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto vcall_1_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_2_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_2_1) & 1) == 0) goto loc_c59c4c;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_c59c50;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_c59c50:
        auto vcall_6_1 = arg5->vfunc_2(*(int64_t*)(arg4), *(int64_t*)(arg3));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto vcall_7_1 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_7_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto vcall_8_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_8_1) & 1) == 0) goto loc_c59d10;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_9_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_9_1) & 1) == 0) goto loc_c59d18;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_c59d1c;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_c59d1c:
        return ((int32_t)x19);
        loc_c59c4c:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_c59c50;
        loc_c59d10:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_c59d1c;
        loc_c59d18:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_c59d1c;
        // 0xc59b7c..0xc59d38: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc59d38 (540 bytes, 135 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c59d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1be14b4) + (x8 << 2)) + g_data_0x1be14b4)))))) { // jump table @ 0x1be14b4
                case 0: case 1: goto loc_c59f38;
                case 2: goto loc_c59d88;
                case 3: goto loc_c59e70;
                case 4: goto loc_c59ea8;
                case 5: goto loc_c59e88;
                default: goto loc_c59db8;
            }
            loc_c59f38:
            return x0;
        }
        loc_c59db8:
        sub_c59a60(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                auto vcall_6_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x22 = (int64_t)(x8);
                if (((vcall_6_1) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x27 = (int64_t)(x24);
                    loc_c59e0c: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        auto vcall_9_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_9_1) & 1) != 0) goto loc_c59e0c;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                    x0 = (int64_t)(((x22 + 8) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_c59f38;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        loc_c59f34:
        x0 = 1;
        goto loc_c59f38;
        loc_c59d88:
        auto vcall_2_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_c59f34;
        loc_c59e70:
        sub_c59a60(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_c59f34;
        loc_c59e88:
        sub_c59b7c(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_c59f34;
        loc_c59ea8:
        sub_c59a60(arg0, (arg0 + 8), (arg0 + 16), arg2);
        auto vcall_15_2 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)((arg0 + 8));
        x23 = (int64_t)((arg0 + 16));
        if (((vcall_15_2) & 1) != 0) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            auto vcall_16_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x22));
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
                *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                auto vcall_17_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
                if (((vcall_17_1) & 1) != 0) {
                    *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                    *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
                }
            }
        }
        goto loc_c59f34;
        // 0xc59d38..0xc59f54: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1274910 (308 bytes, 77 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_87();
            if (((vcall_1_1) & 1) == 0) {
                if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                        loc_1274a34:
                        return 0;
                    }
                    loc_1274950: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) != 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    x20 = (int64_t)((arg0 + 400));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
                    if (((vcall_8_1) & 1) == 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_63();
                }
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)(call_13_1) = &vtable_CheatManager;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int64_t*)((call_13_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_13_1;
                *(int32_t*)((char*)(call_13_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = (call_13_1 + 0x28);
                *(uint8_t*)((char*)(call_13_1) + 0x3c) = 0;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_1274950;
            }
        }
        goto loc_1274a34;
        // 0x1274910..0x1274a44: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1338ae8 (228 bytes, 57 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1274910(x20);
                if (((call_5_2) & 1) == 0) goto loc_1338b88;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 1;
        loc_1338b8c:
        return x0;
        loc_1338b88:
        x0 = 0;
        goto loc_1338b8c;
        // 0x1338ae8..0x1338bcc: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23e2528) ---
    //   [0] 0xafd780  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xafda64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc01138  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc011ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0xaff1a8  own implementation (rendered above); introduced by ZombieActionDefinition
};
