// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: InfernoProjectileProps | VTable: 0x2482f58 (14 virtual slots) | type_info 0x2482fd0 | sizeof: 0x2e8 (744 bytes)
// C++ name: InfernoProjectileProps
// Inheritance (RTTI primary bases): InfernoProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root ProjectilePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class InfernoProjectileProps : public ProjectilePropertySheet {
public:
    // Member Fields (55 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* ClassName; // +0x28 (ProjectilePropertySheet :: std::string, default="Projectile")
    float BaseDamage; // +0x40 (ProjectilePropertySheet :: float, default=0)
    float HealAmount; // +0x44 (ProjectilePropertySheet :: float)
    float SplashDamage; // +0x58 (ProjectilePropertySheet :: float, default=0)
    float StunDuration; // +0x5c (ProjectilePropertySheet :: float, default=0)
    float SplashRadius; // +0x60 (ProjectilePropertySheet :: float, default=0)
    float SplashRadiusBaseDamageCutoff; // +0x64 (ProjectilePropertySheet :: float, default=0)
    bool ShakeBoardOnSplash; // +0x68 (ProjectilePropertySheet :: bool, default=false)
    bool DiesOnImpact; // +0x69 (ProjectilePropertySheet :: bool, default=true)
    bool HasShadow; // +0x6a (ProjectilePropertySheet :: bool, default=true)
    bool ImpactShowsAtZombieFeet; // +0x6b (ProjectilePropertySheet :: bool, default=false)
    bool RotateToMatchVelocity; // +0x6c (ProjectilePropertySheet :: bool, default=false)
    bool ImpactSoundForce; // +0x6d (ProjectilePropertySheet :: bool, default=false)
    bool FollowsGround; // +0x6e (ProjectilePropertySheet :: bool, default=false)
    int32_t OverrideStunCondition; // +0x70 (ProjectilePropertySheet :: ZombieConditions, default="none")
    int64_t InitialVelocity; // +0x78 (ProjectilePropertySheet :: std::vector<ValueRange>)
    int64_t InitialAcceleration; // +0x90 (ProjectilePropertySheet :: std::vector<ValueRange>)
    int64_t InitialVelocityScale; // +0xa8 (ProjectilePropertySheet :: std::vector<ValueRange>)
    float InitialHeight; // +0xc0 (ProjectilePropertySheet :: ValueRange, default={"Min":0,"Max":0})
    float InitialRotation; // +0xc8 (ProjectilePropertySheet :: ValueRange, default={"Min":0,"Max":0})
    float InitialAngularVelocity; // +0xd0 (ProjectilePropertySheet :: ValueRange, default={"Min":0,"Max":0})
    float InitialScale; // +0xd8 (ProjectilePropertySheet :: ValueRange, default={"Min":1,"Max":1})
    void* AttachedPAM; // +0xe0 (ProjectilePropertySheet :: std::string, default="")
    void* AttachedPAMAnimRigClass; // +0xf8 (ProjectilePropertySheet :: std::string, default="")
    float AttachedPAMOffset; // +0x110 (ProjectilePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t AttachedPAMAnimationToPlay; // +0x118 (ProjectilePropertySheet :: std::vector<std::string>, default=[])
    void* ShadowImage; // +0x130 (ProjectilePropertySheet :: std::string, default="IMAGE_PEA_SHADOWS")
    void* RenderImage; // +0x148 (ProjectilePropertySheet :: std::string, default="")
    int64_t RenderColor; // +0x160 (ProjectilePropertySheet :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    float CollisionRect; // +0x170 (ProjectilePropertySheet :: FRect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    void* ImpactSoundEvent; // +0x180 (ProjectilePropertySheet :: std::string, default="")
    float ImpactSoundThrottleTimer; // +0x198 (ProjectilePropertySheet :: float, default=0)
    void* ImpactPAM; // +0x1a0 (ProjectilePropertySheet :: std::string, default="")
    int64_t ImpactPAMAnimationToPlay; // +0x1b8 (ProjectilePropertySheet :: std::vector<std::string>, default=[])
    int64_t ImpactOffset; // +0x1d0 (ProjectilePropertySheet :: std::vector<ValueRange>)
    void* SpawnPAM; // +0x1e8 (ProjectilePropertySheet :: std::string, default="")
    int64_t SpawnPAMAnimationToPlay; // +0x200 (ProjectilePropertySheet :: std::vector<std::string>, default=[])
    int64_t SpawnPAMOffset; // +0x218 (ProjectilePropertySheet :: std::vector<ValueRange>, default=[])
    int64_t Conditions; // +0x230 (ProjectilePropertySheet :: std::vector<ZombieConditionEntry>, default=[])
    float AttachedPAMEffectOffset; // +0x248 (ProjectilePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t CollisionFlags; // +0x250 (ProjectilePropertySheet :: std::vector<CollisionTypeFlags>, default=[])
    int64_t DamageFlags; // +0x268 (ProjectilePropertySheet :: std::vector<DamageTypeFlags>, default=[])
    float DamagePulseMultiple; // +0x280 (InfernoProjectileProps :: float, default=1)
    float TimeBetweenDamagePulses; // +0x284 (InfernoProjectileProps :: float, default=1)
    int64_t UnmovableZombies; // +0x288 (InfernoProjectileProps :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t MeltableGridItems; // +0x2b0 (InfernoProjectileProps :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_2c0; // +0x2c0
    int64_t ptr_2c8; // +0x2c8
    float InitialExtraVelocityStart; // +0x2d8 (InfernoProjectileProps :: float, default=0)
    float InitialExtraVelocitySeconds; // +0x2dc (InfernoProjectileProps :: float, default=0)
    int32_t InitialExtraVelocityCurve; // +0x2e0 (InfernoProjectileProps :: CurveType, default="linear")

    // vtable[0] @ 0xfe1bc4 (104 bytes, 26 instructions)
    // strings: ["InfernoProjectileProps"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588130));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588130) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("InfernoProjectileProps", call_1_2, &InfernoProjectileProps_construct_0xfe1c2c);
            InfernoProjectileProps_registerClass_0xfe1c6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588130));
        }
        return x0;
        // 0xfe1bc4..0xfe1c2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfe1e54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfe1e54..0xfe1e5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1025cd8 (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_InfernoProjectileProps;
        this->MeltableGridItems = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->MeltableGridItems);
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_2c0);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_2c8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_2c0);
                goto loc_1025d54;
            }
            x0 = (int64_t)(x22);
            loc_1025d54:
            this->ptr_2c8 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->UnmovableZombies = x21;
        x20 = (int64_t)(&this->UnmovableZombies);
        x22 = (int64_t)(this->ptr_298);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_2a0);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_298);
                goto loc_1025dac;
            }
            x0 = (int64_t)(x22);
            loc_1025dac:
            this->ptr_2a0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        // 0x1025cd8..0x1025dd4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1025cb4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        InfernoProjectileProps_vfunc_2_0x1025cd8(this);
        return operator_delete@plt(this);
        // 0x1025cb4..0x1025cd8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xfe1b5c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoProjectileProps_getRtClass_0xfe1b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588130));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588130) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("InfernoProjectileProps", call_1_2, &InfernoProjectileProps_construct_0xfe1c2c);
            InfernoProjectileProps_registerClass_0xfe1c6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588130));
        }
        return x0;
        // 0xfe1b5c..0xfe1bc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfe1c2c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto InfernoProjectileProps_construct_0xfe1c2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(744);
        sub_fe1d2c();
        return call_0_1;
        // 0xfe1c2c..0xfe1c6c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfe1c6c (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoProjectileProps_registerClass_0xfe1c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "InfernoProjectileProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &InfernoProjectileProps_buildSymbols_0xfe1e5c, 744, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfe1c6c..0xfe1d2c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfe1d2c (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe1d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5fde7c(arg0);
        *(float*)((char*)(arg0) + 0x280) = 1.0f;
        *(float*)((char*)(arg0) + 0x284) = 1.0f;
        *(int64_t*)(arg0) = &vtable_InfernoProjectileProps;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 648));
        *(int32_t*)((char*)(arg0) + 0x290) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x298) = 0;
        *(int64_t*)((char*)(arg0) + 0x288) = &vtable_ZombieRestrictionSet;
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 688));
        *(int32_t*)((char*)(arg0) + 0x2b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
        *(double*)((char*)(arg0) + 0x2d8) = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x2b0) = &vtable_GridItemRestrictionSet;
        *(int32_t*)((char*)(arg0) + 0x2e0) = 1;
        return call_0_3;
        // 0xfe1d2c..0xfe1e54: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0xfe1e5c (1412 bytes, 353 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoProjectileProps_buildSymbols_0xfe1e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588130));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x130) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("InfernoProjectileProps", call_1_2, &InfernoProjectileProps_construct_0xfe1c2c);
            InfernoProjectileProps_registerClass_0xfe1c6c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x130));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x130));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x130) = call_3_1;
            auto call_3_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_3_1->vfunc_8("InfernoProjectileProps", call_3_2, &InfernoProjectileProps_construct_0xfe1c2c);
            InfernoProjectileProps_registerClass_0xfe1c6c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x130));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("ProjectilePropertySheet") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("ProjectilePropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_30);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("TimeBetweenDamagePulses") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("TimeBetweenDamagePulses");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 644, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "DamagePulseMultiple";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 640, vcall_8_1);
        sso_30 = "UnmovableZombies";
        local_18 = 0;
        local_20 = 0;
        local_18 = 40;
        local_30 = 32;
        local_28 = 0;
        local_41 = 0;
        std::string sso_18 = "ZombieRestrictionSet";
        auto call_10_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 648, call_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "MeltableGridItems";
        local_30 = 34;
        local_41 = 115;
        sso_18 = "GridItemRestrictionSet";
        auto call_14_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 688, call_14_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_18_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_18_1) + 0x9) = *(__int128*)((char*)("InitialExtraVelocityStart") + 0x9);
        *(__int128*)(call_18_1) = *(__int128*)("InitialExtraVelocityStart");
        *(uint8_t*)((char*)(call_18_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 728, vcall_18_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("InitialExtraVelocitySeconds") + 0xb);
        *(__int128*)(call_20_1) = *(__int128*)("InitialExtraVelocitySeconds");
        *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 732, vcall_20_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_22_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_18 = 0;
        local_20 = 0;
        local_18 = 18;
        *(__int128*)((char*)(call_22_1) + 0x9) = *(__int128*)((char*)("InitialExtraVelocityCurve") + 0x9);
        local_40 = (int64_t)(call_22_1);
        local_28 = 0;
        *(uint8_t*)((char*)(call_22_1) + 0x19) = 0;
        *(__int128*)(call_22_1) = *(__int128*)("InitialExtraVelocityCurve");
        sso_18 = "CurveType";
        auto call_22_2 = sub_161b22c(arg0, &sso_18);
        auto vcall_22_3 = arg0->vfunc_13(arg1, &local_30, 736, call_22_2);
        x0 = (int64_t)(vcall_22_3);
        if (((local_30) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xfe1e5c..0xfe23e0: 353 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2482f58) ---
    //   [0] 0xfe1bc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfe1e54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1025cd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1025cb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x67d22c  inherited, implemented by ProjectilePropertySheet; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
