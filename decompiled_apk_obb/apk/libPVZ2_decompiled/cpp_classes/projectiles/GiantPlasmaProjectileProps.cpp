// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GiantPlasmaProjectileProps | VTable: 0x2451218 (14 virtual slots) | type_info 0x2451290 | sizeof: 0x290 (656 bytes)
// C++ name: GiantPlasmaProjectileProps
// Inheritance (RTTI primary bases): GiantPlasmaProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root ProjectilePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GiantPlasmaProjectileProps : public ProjectilePropertySheet {
public:
    // Member Fields (48 RtClass / accessed offsets):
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
    float MinTossAngle; // +0x280 (GiantPlasmaProjectileProps :: float, default=25)
    float MaxTossAngle; // +0x284 (GiantPlasmaProjectileProps :: float, default=55)
    float TossSpeed; // +0x288 (GiantPlasmaProjectileProps :: float, default=600)
    float TossSpinRadiansPerSecond; // +0x28c (GiantPlasmaProjectileProps :: float, default=-500)

    // vtable[0] @ 0xe497e4 (104 bytes, 26 instructions)
    // strings: ["GiantPlasmaProjectileProps"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25864c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25864c8) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("GiantPlasmaProjectileProps", call_1_2, &GiantPlasmaProjectileProps_construct_0xe4984c);
            GiantPlasmaProjectileProps_registerClass_0xe498a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25864c8));
        }
        return x0;
        // 0xe497e4..0xe4984c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe49988 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe49988..0xe49990: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014f9c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        return operator_delete@plt(this);
        // 0x1014f9c..0x1014fc0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe4977c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto GiantPlasmaProjectileProps_getRtClass_0xe4977c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25864c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25864c8) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("GiantPlasmaProjectileProps", call_1_2, &GiantPlasmaProjectileProps_construct_0xe4984c);
            GiantPlasmaProjectileProps_registerClass_0xe498a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25864c8));
        }
        return x0;
        // 0xe4977c..0xe497e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe4984c (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto GiantPlasmaProjectileProps_construct_0xe4984c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(656);
        sub_5fde7c();
        *(int64_t*)(call_0_1) = &vtable_GiantPlasmaProjectileProps;
        *(__int128*)((char*)(call_0_1) + 0x280) = *(__int128*)(&g_data_0x1bf79b0) /* rodata 0x1bf79b0: f32x4={25.0f, 55.0f, 600.0f, -500.0f} */;
        return call_0_1;
        // 0xe4984c..0xe498a8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe498a8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto GiantPlasmaProjectileProps_registerClass_0xe498a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("GiantPlasmaProjectileProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("GiantPlasmaProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GiantPlasmaProjectileProps_buildSymbols_0xe49990, 656, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe498a8..0xe49988: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe49990 (880 bytes, 220 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto GiantPlasmaProjectileProps_buildSymbols_0xe49990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25864c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4c8) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("GiantPlasmaProjectileProps", call_1_2, &GiantPlasmaProjectileProps_construct_0xe4984c);
            GiantPlasmaProjectileProps_registerClass_0xe498a8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4c8) = call_3_1;
            auto call_3_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_3_1->vfunc_8("GiantPlasmaProjectileProps", call_3_2, &GiantPlasmaProjectileProps_construct_0xe4984c);
            GiantPlasmaProjectileProps_registerClass_0xe498a8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("ProjectilePropertySheet") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("ProjectilePropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "MinTossAngle";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 640, vcall_6_2);
        sso_0 = "MaxTossAngle";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 644, vcall_8_1);
        sso_0 = "TossSpeed";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 648, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("TossSpinRadiansPerSecond") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("TossSpinRadiansPerSecond");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        auto vcall_12_3 = arg0->vfunc_13(arg1, sp, 652, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xe49990..0xe49d00: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2451218) ---
    //   [0] 0xe497e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe49988  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5fd66c  inherited, implemented by ProjectilePropertySheet; introduced by Sexy::RtObject
    //   [3] 0x1014f9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
