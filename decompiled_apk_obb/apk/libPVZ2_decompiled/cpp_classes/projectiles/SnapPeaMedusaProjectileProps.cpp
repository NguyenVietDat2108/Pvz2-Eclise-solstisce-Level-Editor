// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SnapPeaMedusaProjectileProps | VTable: 0x2476758 (14 virtual slots) | type_info 0x24767d0 | sizeof: 0x2d8 (728 bytes)
// C++ name: SnapPeaMedusaProjectileProps
// Inheritance (RTTI primary bases): SnapPeaMedusaProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root ProjectilePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class SnapPeaMedusaProjectileProps : public ProjectilePropertySheet {
public:
    // Member Fields (51 RtClass / accessed offsets):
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
    int32_t PetrificationArea; // +0x280 (SnapPeaMedusaProjectileProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t CannotBePetrified; // +0x290 (SnapPeaMedusaProjectileProps :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    float PetrifiedHealthMultiplier; // +0x2b8 (SnapPeaMedusaProjectileProps :: float)
    void* PetrifiedZombieType; // +0x2c0 (SnapPeaMedusaProjectileProps :: std::string, default="")
    char* PetrifiedZombieType_data; // +0x2d0 (SnapPeaMedusaProjectileProps::PetrifiedZombieType.__data_ :: char*)

    // vtable[0] @ 0xf7ee9c (104 bytes, 26 instructions)
    // strings: ["SnapPeaMedusaProjectileProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587888));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587888) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("SnapPeaMedusaProjectileProps", call_1_2, &SnapPeaMedusaProjectileProps_construct_0xf7ef04);
            SnapPeaMedusaProjectileProps_registerClass_0xf7efa0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587888));
        }
        return x0;
        // 0xf7ee9c..0xf7ef04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf7f080 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf7f080..0xf7f088: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10217e8 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_SnapPeaMedusaProjectileProps;
        if (((this->PetrifiedZombieType) & 1) != 0) {
            operator_delete@plt(this->PetrifiedZombieType_data);
        }
        this->CannotBePetrified = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->CannotBePetrified);
        x21 = (int64_t)(this->ptr_2a0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_2a8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_2a0);
                goto loc_1021870;
            }
            x0 = (int64_t)(x21);
            loc_1021870:
            this->ptr_2a8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        // 0x10217e8..0x1021894: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021894 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_SnapPeaMedusaProjectileProps;
        if (((this->PetrifiedZombieType) & 1) != 0) {
            operator_delete@plt(this->PetrifiedZombieType_data);
        }
        this->CannotBePetrified = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->CannotBePetrified);
        x21 = (int64_t)(this->ptr_2a0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_2a8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_2a0);
                goto loc_102191c;
            }
            x0 = (int64_t)(x21);
            loc_102191c:
            this->ptr_2a8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        return operator_delete@plt(this);
        // 0x1021894..0x1021948: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf7ee34 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto SnapPeaMedusaProjectileProps_getRtClass_0xf7ee34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587888));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587888) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("SnapPeaMedusaProjectileProps", call_1_2, &SnapPeaMedusaProjectileProps_construct_0xf7ef04);
            SnapPeaMedusaProjectileProps_registerClass_0xf7efa0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587888));
        }
        return x0;
        // 0xf7ee34..0xf7ee9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf7ef04 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto SnapPeaMedusaProjectileProps_construct_0xf7ef04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(728);
        sub_5fde7c();
        *(__int128*)((char*)(call_0_1) + 0x280) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnapPeaMedusaProjectileProps;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 656));
        *(int32_t*)((char*)(call_0_1) + 0x298) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2b0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2a8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2d0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x290) = &vtable_ClassRestrictionSet;
        *(int64_t*)((char*)(call_0_1) + 0x2c0) = 0;
        return call_0_1;
        // 0xf7ef04..0xf7efa0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf7efa0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto SnapPeaMedusaProjectileProps_registerClass_0xf7efa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("SnapPeaMedusaProjectileProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("SnapPeaMedusaProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SnapPeaMedusaProjectileProps_buildSymbols_0xf7f088, 728, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf7efa0..0xf7f080: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf7f088 (1012 bytes, 253 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto SnapPeaMedusaProjectileProps_buildSymbols_0xf7f088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587888));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x888) = call_1_1;
            auto call_1_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_1_1->vfunc_8("SnapPeaMedusaProjectileProps", call_1_2, &SnapPeaMedusaProjectileProps_construct_0xf7ef04);
            SnapPeaMedusaProjectileProps_registerClass_0xf7efa0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x888));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x888));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x888) = call_3_1;
            auto call_3_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
            call_3_1->vfunc_8("SnapPeaMedusaProjectileProps", call_3_2, &SnapPeaMedusaProjectileProps_construct_0xf7ef04);
            SnapPeaMedusaProjectileProps_registerClass_0xf7efa0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x888));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("ProjectilePropertySheet") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("ProjectilePropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 8;
        local_20 = 0;
        local_20 = 34;
        local_18 = 0;
        std::string sso_20 = "PetrificationArea";
        auto call_6_2 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 640, call_6_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "CannotBePetrified";
        local_8 = 0;
        local_10 = 0;
        local_8 = 38;
        local_20 = 34;
        std::string sso_8 = "ClassRestrictionSet";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 656, call_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x9) = *(__int128*)((char*)("PetrifiedHealthMultiplier") + 0x9);
        *(__int128*)(call_14_1) = *(__int128*)("PetrifiedHealthMultiplier");
        *(uint8_t*)((char*)(call_14_1) + 0x19) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 696, vcall_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PetrifiedZombieType";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &sso_20, 704, vcall_16_2);
        x0 = (int64_t)(vcall_16_3);
        return x0;
        // 0xf7f088..0xf7f47c: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2476758) ---
    //   [0] 0xf7ee9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf7f080  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10217e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1021894  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
