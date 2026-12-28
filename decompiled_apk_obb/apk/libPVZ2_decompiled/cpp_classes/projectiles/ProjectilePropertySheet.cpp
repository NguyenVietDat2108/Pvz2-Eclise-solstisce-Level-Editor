// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProjectilePropertySheet | VTable: 0x23848f0 (14 virtual slots) | type_info 0x2384960 | sizeof: 0x280 (640 bytes)
// C++ name: ProjectilePropertySheet
// Inheritance (RTTI primary bases): ProjectilePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root ProjectilePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ProjectilePropertySheet : public PropertySheetBase {
public:
    // Member Fields (66 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* ClassName; // +0x28 (ProjectilePropertySheet :: std::string, default="Projectile")
    char* ClassName_data; // +0x38 (ProjectilePropertySheet::ClassName.__data_ :: char*)
    float BaseDamage; // +0x40 (ProjectilePropertySheet :: float, default=0)
    float HealAmount; // +0x44 (ProjectilePropertySheet :: float)
    int32_t i32_48; // +0x48
    int64_t ptr_50; // +0x50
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
    int64_t InitialVelocity_end; // +0x80 (ProjectilePropertySheet::InitialVelocity.__end_ :: int64_t)
    int64_t InitialAcceleration; // +0x90 (ProjectilePropertySheet :: std::vector<ValueRange>)
    int64_t InitialAcceleration_end; // +0x98 (ProjectilePropertySheet::InitialAcceleration.__end_ :: int64_t)
    int64_t InitialVelocityScale; // +0xa8 (ProjectilePropertySheet :: std::vector<ValueRange>)
    int64_t InitialVelocityScale_end; // +0xb0 (ProjectilePropertySheet::InitialVelocityScale.__end_ :: int64_t)
    float InitialHeight; // +0xc0 (ProjectilePropertySheet :: ValueRange, default={"Min":0,"Max":0})
    float InitialRotation; // +0xc8 (ProjectilePropertySheet :: ValueRange, default={"Min":0,"Max":0})
    float InitialAngularVelocity; // +0xd0 (ProjectilePropertySheet :: ValueRange, default={"Min":0,"Max":0})
    float InitialScale; // +0xd8 (ProjectilePropertySheet :: ValueRange, default={"Min":1,"Max":1})
    void* AttachedPAM; // +0xe0 (ProjectilePropertySheet :: std::string, default="")
    char* AttachedPAM_data; // +0xf0 (ProjectilePropertySheet::AttachedPAM.__data_ :: char*)
    void* AttachedPAMAnimRigClass; // +0xf8 (ProjectilePropertySheet :: std::string, default="")
    char* AttachedPAMAnimRigClass_data; // +0x108 (ProjectilePropertySheet::AttachedPAMAnimRigClass.__data_ :: char*)
    float AttachedPAMOffset; // +0x110 (ProjectilePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t AttachedPAMAnimationToPlay; // +0x118 (ProjectilePropertySheet :: std::vector<std::string>, default=[])
    int64_t AttachedPAMAnimationToPlay_end; // +0x120 (ProjectilePropertySheet::AttachedPAMAnimationToPlay.__end_ :: int64_t)
    void* ShadowImage; // +0x130 (ProjectilePropertySheet :: std::string, default="IMAGE_PEA_SHADOWS")
    char* ShadowImage_data; // +0x140 (ProjectilePropertySheet::ShadowImage.__data_ :: char*)
    void* RenderImage; // +0x148 (ProjectilePropertySheet :: std::string, default="")
    char* RenderImage_data; // +0x158 (ProjectilePropertySheet::RenderImage.__data_ :: char*)
    int64_t RenderColor; // +0x160 (ProjectilePropertySheet :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    float CollisionRect; // +0x170 (ProjectilePropertySheet :: FRect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    void* ImpactSoundEvent; // +0x180 (ProjectilePropertySheet :: std::string, default="")
    char* ImpactSoundEvent_data; // +0x190 (ProjectilePropertySheet::ImpactSoundEvent.__data_ :: char*)
    float ImpactSoundThrottleTimer; // +0x198 (ProjectilePropertySheet :: float, default=0)
    void* ImpactPAM; // +0x1a0 (ProjectilePropertySheet :: std::string, default="")
    char* ImpactPAM_data; // +0x1b0 (ProjectilePropertySheet::ImpactPAM.__data_ :: char*)
    int64_t ImpactPAMAnimationToPlay; // +0x1b8 (ProjectilePropertySheet :: std::vector<std::string>, default=[])
    int64_t ImpactPAMAnimationToPlay_end; // +0x1c0 (ProjectilePropertySheet::ImpactPAMAnimationToPlay.__end_ :: int64_t)
    int64_t ImpactOffset; // +0x1d0 (ProjectilePropertySheet :: std::vector<ValueRange>)
    int64_t ImpactOffset_end; // +0x1d8 (ProjectilePropertySheet::ImpactOffset.__end_ :: int64_t)
    void* SpawnPAM; // +0x1e8 (ProjectilePropertySheet :: std::string, default="")
    char* SpawnPAM_data; // +0x1f8 (ProjectilePropertySheet::SpawnPAM.__data_ :: char*)
    int64_t SpawnPAMAnimationToPlay; // +0x200 (ProjectilePropertySheet :: std::vector<std::string>, default=[])
    int64_t SpawnPAMAnimationToPlay_end; // +0x208 (ProjectilePropertySheet::SpawnPAMAnimationToPlay.__end_ :: int64_t)
    int64_t SpawnPAMOffset; // +0x218 (ProjectilePropertySheet :: std::vector<ValueRange>, default=[])
    int64_t SpawnPAMOffset_end; // +0x220 (ProjectilePropertySheet::SpawnPAMOffset.__end_ :: int64_t)
    int64_t Conditions; // +0x230 (ProjectilePropertySheet :: std::vector<ZombieConditionEntry>, default=[])
    int64_t Conditions_end; // +0x238 (ProjectilePropertySheet::Conditions.__end_ :: int64_t)
    float AttachedPAMEffectOffset; // +0x248 (ProjectilePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t CollisionFlags; // +0x250 (ProjectilePropertySheet :: std::vector<CollisionTypeFlags>, default=[])
    int64_t CollisionFlags_end; // +0x258 (ProjectilePropertySheet::CollisionFlags.__end_ :: int64_t)
    int64_t DamageFlags; // +0x268 (ProjectilePropertySheet :: std::vector<DamageTypeFlags>, default=[])
    int64_t DamageFlags_end; // +0x270 (ProjectilePropertySheet::DamageFlags.__end_ :: int64_t)

    // vtable[0] @ 0x67aec0 (104 bytes, 26 instructions)
    // strings: ["ProjectilePropertySheet"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c748));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c748) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ProjectilePropertySheet", call_1_2, &ProjectilePropertySheet_construct_0x67af28);
            ProjectilePropertySheet_registerClass_0x67af68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c748));
        }
        return x0;
        // 0x67aec0..0x67af28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x67b854 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x67b854..0x67b85c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5fd66c (676 bytes, 169 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ProjectilePropertySheet;
        x0 = (int64_t)(this->DamageFlags);
        if (x0 != 0) {
            this->DamageFlags_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->CollisionFlags);
        if (x0 != 0) {
            this->CollisionFlags_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->Conditions);
        if (x0 != 0) {
            this->Conditions_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->SpawnPAMOffset);
        if (x0 != 0) {
            this->SpawnPAMOffset_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->SpawnPAMAnimationToPlay);
        if (x20 != 0) {
            x8 = (int64_t)(this->SpawnPAMAnimationToPlay_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SpawnPAMAnimationToPlay);
                goto loc_5fd710;
            }
            x0 = (int64_t)(x20);
            loc_5fd710:
            this->SpawnPAMAnimationToPlay_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->SpawnPAM) & 1) != 0) {
            operator_delete@plt(this->SpawnPAM_data);
        }
        x0 = (int64_t)(this->ImpactOffset);
        if (x0 != 0) {
            this->ImpactOffset_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ImpactPAMAnimationToPlay);
        if (x20 != 0) {
            x8 = (int64_t)(this->ImpactPAMAnimationToPlay_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ImpactPAMAnimationToPlay);
                goto loc_5fd778;
            }
            x0 = (int64_t)(x20);
            loc_5fd778:
            this->ImpactPAMAnimationToPlay_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->ImpactPAM) & 1) == 0) {
            if (((this->ImpactSoundEvent) & 1) != 0) goto loc_5fd854;
            loc_5fd790: // loop header
            if (((this->RenderImage) & 1) != 0) goto loc_5fd864;
            loc_5fd798: // loop header
            if (((this->ShadowImage) & 1) != 0) goto loc_5fd874;
            loc_5fd7a0: // loop header
            x20 = (int64_t)(this->AttachedPAMAnimationToPlay);
            if (x20 != 0) goto loc_5fd884;
            loc_5fd7a8: // loop header
            if (((this->AttachedPAMAnimRigClass) & 1) != 0) goto loc_5fd8ec;
            loc_5fd7b0: // loop header
            if (((this->AttachedPAM) & 1) != 0) goto loc_5fd8fc;
            loc_5fd7b8: // loop header
            x0 = (int64_t)(this->InitialVelocityScale);
            if (x0 != 0) {
                loc_5fd7c0: // loop header
                this->InitialVelocityScale_end = x0;
                operator_delete@plt(x0);
            }
            loc_5fd7c8: // loop header
            x0 = (int64_t)(this->InitialAcceleration);
            if (x0 != 0) {
                this->InitialAcceleration_end = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(this->InitialVelocity);
            if (x0 != 0) {
                this->InitialVelocity_end = x0;
                operator_delete@plt(x0);
            }
            if (((this->ClassName) & 1) != 0) {
                operator_delete@plt(this->ClassName_data);
            }
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_5fd8c4;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_5fd8b8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_5fd8bc;
        }
        operator_delete@plt(this->ImpactPAM_data);
        if (((this->ImpactSoundEvent) & 1) == 0) goto loc_5fd790;
        loc_5fd854:
        operator_delete@plt(this->ImpactSoundEvent_data);
        if (((this->RenderImage) & 1) == 0) goto loc_5fd798;
        loc_5fd864:
        operator_delete@plt(this->RenderImage_data);
        if (((this->ShadowImage) & 1) == 0) goto loc_5fd7a0;
        loc_5fd874:
        operator_delete@plt(this->ShadowImage_data);
        x20 = (int64_t)(this->AttachedPAMAnimationToPlay);
        if (x20 == 0) goto loc_5fd7a8;
        loc_5fd884:
        x8 = (int64_t)(this->AttachedPAMAnimationToPlay_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->AttachedPAMAnimationToPlay);
            goto loc_5fd8dc;
        }
        x0 = (int64_t)(x20);
        loc_5fd8dc:
        this->AttachedPAMAnimationToPlay_end = x20;
        operator_delete@plt(x0);
        if (((this->AttachedPAMAnimRigClass) & 1) == 0) goto loc_5fd7b0;
        loc_5fd8ec:
        operator_delete@plt(this->AttachedPAMAnimRigClass_data);
        if (((this->AttachedPAM) & 1) == 0) goto loc_5fd7b8;
        loc_5fd8fc:
        operator_delete@plt(this->AttachedPAM_data);
        x0 = (int64_t)(this->InitialVelocityScale);
        if (x0 != 0) goto loc_5fd7c0;
        goto loc_5fd7c8;
        loc_5fd8b8:
        x0 = (int64_t)(x20);
        loc_5fd8bc:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_5fd8c4:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5fd66c..0x5fd910: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 70 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x67d34c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        return operator_delete@plt(this);
        // 0x67d34c..0x67d370: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x67d22c (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto call_0_1 = GameObject_vfunc_6_0x8ae788(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10))) != 0) {
            x8 = (int64_t)(this->CollisionFlags);
            x11 = (int64_t)((this->CollisionFlags_end - this->CollisionFlags));
            if ((x8_end - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(this->i32_48);
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    this->i32_48 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) | ((int32_t)x10))));
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (prev_x9_3 << 2)))) | ((int32_t)x10)));
                } while ((uint64_t)(x11) > (uint64_t)(x9));
            }
            x8 = (int64_t)(this->DamageFlags);
            x10 = (int64_t)((this->DamageFlags_end - this->DamageFlags));
            if ((x8_end - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x11 = 1;
                do {
                    x12 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (x12 != 0) {
                        this->ptr_50 = (this->ptr_50 | (x11 << (x12 & 63)));
                    }
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
            }
        }
        return (((int32_t)x0) & 1);
        // 0x67d22c..0x67d2d4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fde7c (1608 bytes, 402 instructions, role=shared_helper_d1, classCallers=41)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fde7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        local_10 = (int64_t)((arg0 + 304));
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_ProjectilePropertySheet;
        memset@plt((arg0 + 120), 0, 232);
        sub_153bb8c((arg0 + 352));
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0x180) = 0.0;
        memset@plt((arg0 + 416), 0, 224);
        sub_5afa28((arg0 + 0x28), "Projectile", 10);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(uint16_t*)((char*)(arg0) + 0x68) = 0x100;
        *(int32_t*)((char*)(arg0) + 0x70) = -1;
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x21 = (int64_t)((arg0 + 120));
        x22 = (int64_t)((arg0 + 144));
        x23 = (int64_t)((arg0 + 168));
        x26 = (int64_t)((arg0 + 464));
        x27 = (int64_t)((arg0 + 352));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x88))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x80) = (*(int64_t*)((char*)(arg0) + 0x80) + 8);
        } else {
            sub_5fe4c4(x21, &local_18);
        }
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xa0))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x98) = (*(int64_t*)((char*)(arg0) + 0x98) + 8);
        } else {
            sub_5fe4c4(x22, &local_18);
        }
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
        } else {
            sub_5fe4c4(x23, &local_18);
        }
        *(float*)(*(int64_t*)((char*)(arg0) + 0xa8)) = 1.0f;
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + 0x4) = 1.0f;
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        d8 = (double)(simd_pack_f32x2(1.0f, 1.0f));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x88))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x80) = (*(int64_t*)((char*)(arg0) + 0x80) + 8);
        } else {
            sub_5fe4c4(x21, &local_18);
        }
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xa0))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x98) = (*(int64_t*)((char*)(arg0) + 0x98) + 8);
        } else {
            sub_5fe4c4(x22, &local_18);
        }
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
        } else {
            sub_5fe4c4(x23, &local_18);
        }
        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + 0x8) = d8;
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x88))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x80) = (*(int64_t*)((char*)(arg0) + 0x80) + 8);
        } else {
            sub_5fe4c4(x21, &local_18);
        }
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xa0))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x98) = (*(int64_t*)((char*)(arg0) + 0x98) + 8);
        } else {
            sub_5fe4c4(x22, &local_18);
        }
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb8))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0xb0) = (*(int64_t*)((char*)(arg0) + 0xb0) + 8);
        } else {
            sub_5fe4c4(x23, &local_18);
        }
        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + 0x10) = d8;
        *(double*)((char*)(arg0) + 0xd8) = d8;
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1e0))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x1d8) = (*(int64_t*)((char*)(arg0) + 0x1d8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x1d8) + 8));
        } else {
            sub_5fe4c4(x26, &local_18);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        }
        local_18 = 0;
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1e0))) {
            *(int64_t*)(x8) = local_18;
            *(int64_t*)((char*)(arg0) + 0x1d8) = (*(int64_t*)((char*)(arg0) + 0x1d8) + 8);
        } else {
            sub_5fe4c4(x26, &local_18);
        }
        *(int32_t*)((char*)(arg0) + 0x198) = 0;
        sub_153bc90(&local_18, 1);
        *(__int128*)(x27) = *(__int128*)(&local_18);
        *(uint8_t*)((char*)(arg0) + 0x6a) = 1;
        *(int32_t*)((char*)(arg0) + 0x6b) = 0;
        auto call_33_2 = sub_5afa28(local_10, "IMAGE_PEA_SHADOWS", 17);
        x0 = (int64_t)(call_33_2);
        return x0;
        // 0x5fde7c..0x5fe4c4: 402 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 113 basic blocks (7 unwind)
    }

    // helper @ 0x5fe4c4 (324 bytes, 81 instructions, role=shared_helper_d2, classCallers=41)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe4c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5fe5e4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5fe570;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5fe570:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5fe57c: // loop header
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
        loc_5fe5e4:
        x23 = 0;
        goto loc_5fe57c;
        // 0x5fe4c4..0x5fe608: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x67ae58 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ProjectilePropertySheet_getRtClass_0x67ae58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c748));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c748) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ProjectilePropertySheet", call_1_2, &ProjectilePropertySheet_construct_0x67af28);
            ProjectilePropertySheet_registerClass_0x67af68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c748));
        }
        return x0;
        // 0x67ae58..0x67aec0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x67af28 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ProjectilePropertySheet_construct_0x67af28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(640);
        sub_5fde7c();
        return call_0_1;
        // 0x67af28..0x67af68: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x67af68 (2284 bytes, 571 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ProjectilePropertySheet_registerClass_0x67af68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656e6f6e;
        local_25 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "ground_zombies";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "off_ground_zombies";
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "dying_zombies";
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "griditems";
        local_38 = 8;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "low_plants";
        local_38 = 32;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "normal_plants";
        local_38 = 64;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "tall_plants";
        local_38 = 128;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 25710;
        local_21 = 0x756f7267;
        local_27 = 0;
        local_38 = 0x100;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "instigator";
        local_38 = 0x200;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_25 = 29556;
        local_21 = 0x6e616c70;
        local_27 = 0;
        local_38 = 240;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "all_zombies";
        local_38 = 7;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "everything";
        local_38 = 0x3ff;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_50_1 = sub_1624024();
        if (call_50_1 != 0) {
            auto call_51_1 = sub_162413c();
            x0 = (int64_t)(call_51_1);
            if (x0 != 0) {
                sso_20 = "CollisionTypeFlags";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_67b6ec;
            }
            x0 = (int64_t)(x19);
            loc_67b6ec:
            operator_delete@plt(x0);
        }
        auto call_63_1 = sub_1624024();
        x0 = (int64_t)(call_63_1);
        if (x0 != 0) {
            auto call_64_1 = sub_162413c();
            x0 = (int64_t)(call_64_1);
            x19 = (int64_t)(call_64_1);
            if (x0 != 0) {
                auto call_65_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_65_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_65_1) + 0xf) = *(int64_t*)((char*)("ProjectilePropertySheet") + 0xf);
                *(__int128*)(call_65_1) = *(__int128*)("ProjectilePropertySheet");
                *(uint8_t*)((char*)(call_65_1) + 0x17) = 0;
                auto vcall_65_2 = x19->vfunc_5(&local_20, &ProjectilePropertySheet_buildSymbols_0x67b85c, 640, 0);
                x0 = (int64_t)(vcall_65_2);
                if (((local_20) & 1) != 0) {
                    auto call_66_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_66_1);
                }
            }
        }
        return x0;
        // 0x67af68..0x67b854: 571 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 99 basic blocks (15 unwind)
    }

    // helper @ 0x67b85c (6608 bytes, 1652 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ProjectilePropertySheet_buildSymbols_0x67b85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_45 = 0, local_48 = 0, local_49 = 0, local_4b = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c748));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x748) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ProjectilePropertySheet", call_1_2, &ProjectilePropertySheet_construct_0x67af28);
            ProjectilePropertySheet_registerClass_0x67af68();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x748));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x748));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x748) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ProjectilePropertySheet", call_3_2, &ProjectilePropertySheet_construct_0x67af28);
            ProjectilePropertySheet_registerClass_0x67af68();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x748));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_60 = "ClassName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_60, 40, vcall_6_3);
        sso_60 = "BaseDamage";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 64, vcall_8_1);
        sso_60 = "HealAmount";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 68, vcall_10_1);
        sso_60 = "CollisionFlags";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xf) = *(__int128*)((char*)("std::vector<CollisionTypeFlags>") + 0xf);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<CollisionTypeFlags>");
        *(uint8_t*)((char*)(call_12_1) + 0x1f) = 0;
        auto call_12_2 = sub_67d370(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 592, call_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "DamageFlags";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("std::vector<DamageTypeFlags>") + 0xc);
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<DamageTypeFlags>");
        *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
        auto call_16_2 = sub_67d81c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 616, call_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "SplashDamage";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 88, vcall_20_1);
        sso_60 = "SplashRadius";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 96, vcall_22_1);
        sso_60 = "StunDuration";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 92, vcall_24_1);
        auto call_26_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0xc) = *(__int128*)((char*)("SplashRadiusBaseDamageCutoff") + 0xc);
        *(__int128*)(call_26_1) = *(__int128*)("SplashRadiusBaseDamageCutoff");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_26_1) + 0x1c) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 100, vcall_26_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "ShakeBoardOnSplash";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 104, vcall_28_1);
        sso_60 = "DiesOnImpact";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 105, vcall_30_1);
        sso_60 = "HasShadow";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 106, vcall_32_1);
        sso_60 = "ImpactSoundForce";
        auto vcall_34_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 109, vcall_34_1);
        sso_60 = "RotateToMatchVelocity";
        auto vcall_36_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 108, vcall_36_1);
        sso_60 = "FollowsGround";
        auto vcall_38_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 110, vcall_38_1);
        sso_60 = "OverrideStunCondition";
        std::string sso_40 = "ZombieConditions";
        auto call_40_1 = sub_161b22c(arg0, &sso_40);
        arg0->vfunc_13(arg1, &sso_60, 112, call_40_1);
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sso_60 = "InitialVelocity";
        auto call_44_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_44_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_44_1) + 0xf) = *(int64_t*)((char*)("std::vector<ValueRange>") + 0xf);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<ValueRange>");
        *(__int128*)(call_44_1) = *(__int128*)("std::vector<ValueRange>");
        *(uint8_t*)((char*)(call_44_1) + 0x17) = 0;
        auto call_44_2 = sub_67dcc8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 120, call_44_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<ValueRange>") + 0xf));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "InitialAcceleration";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_48_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_48_1);
        *(int64_t*)((char*)(call_48_1) + 0xf) = x21;
        *(uint8_t*)((char*)(call_48_1) + 0x17) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_48_1) = *(__int128*)(&local_20);
        auto call_48_2 = sub_67dcc8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 144, call_48_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "InitialVelocityScale";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_52_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_52_1);
        *(int64_t*)((char*)(call_52_1) + 0xf) = x21;
        *(uint8_t*)((char*)(call_52_1) + 0x17) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_52_1) = *(__int128*)(&local_20);
        auto call_52_2 = sub_67dcc8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 168, call_52_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 26;
        local_40 = 0;
        local_48 = 0;
        local_40 = 20;
        local_70 = 0;
        local_50 = 0;
        sso_60 = "InitialHeight";
        local_49 = 25959;
        local_4b = 0;
        auto call_56_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 192, call_56_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 20;
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_68 = (int64_t)(*(int64_t*)((char*)("InitialRotation") + 0x7));
        local_70 = 0;
        local_50 = 0;
        sso_60 = "InitialRotation";
        local_49 = 25959;
        local_4b = 0;
        auto call_60_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 200, call_60_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_60 = 44;
        local_40 = 0;
        local_48 = 0;
        local_40 = 20;
        sso_60 = "InitialAngularVelocity";
        local_50 = 0;
        local_49 = 25959;
        local_4b = 0;
        auto call_64_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 208, call_64_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "InitialScale";
        local_40 = 0;
        local_48 = 0;
        local_40 = 20;
        local_50 = 0;
        local_49 = 25959;
        local_4b = 0;
        auto call_68_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 216, call_68_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "AttachedPAM";
        auto vcall_72_1 = arg0->vfunc_7(4, 1);
        auto vcall_72_2 = arg0->vfunc_10(0, vcall_72_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 224, vcall_72_2);
        auto call_74_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_74_1) + 0xf) = *(int64_t*)((char*)("AttachedPAMAnimRigClass") + 0xf);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_74_1) = *(__int128*)("AttachedPAMAnimRigClass");
        auto vcall_74_2 = arg0->vfunc_7(4, 1);
        auto vcall_74_3 = arg0->vfunc_10(0, vcall_74_2, 0);
        arg0->vfunc_13(arg1, &local_60, 248, vcall_74_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_60 = 34;
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_70 = 0;
        local_50 = 0;
        local_49 = 0x32726f;
        sso_60 = "AttachedPAMOffset";
        auto call_76_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 272, call_76_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_80_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_70 = (int64_t)(call_80_1);
        *(uint8_t*)((char*)(call_80_1) + 0x17) = 0;
        local_50 = 0;
        local_49 = 0x32726f;
        *(int64_t*)((char*)(call_80_1) + 0xf) = *(int64_t*)((char*)("AttachedPAMEffectOffset") + 0xf);
        *(__int128*)(call_80_1) = *(__int128*)("AttachedPAMEffectOffset");
        auto call_80_2 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 584, call_80_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_84_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_84_1);
        *(uint8_t*)((char*)(call_84_1) + 0x1a) = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_84_1) + 0xa) = *(__int128*)((char*)("AttachedPAMAnimationToPlay") + 0xa);
        *(__int128*)(call_84_1) = *(__int128*)("AttachedPAMAnimationToPlay");
        local_50 = 0;
        auto call_84_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_84_2);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_84_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_84_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_84_2) + 0x18) = 0;
        auto call_84_3 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 280, call_84_3);
        x23 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "ShadowImage";
        auto vcall_88_1 = arg0->vfunc_7(4, 1);
        auto vcall_88_2 = arg0->vfunc_10(0, vcall_88_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 304, vcall_88_2);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 16;
        auto vcall_90_1 = arg0->vfunc_7(4, 1);
        auto vcall_90_2 = arg0->vfunc_10(0, vcall_90_1, 0);
        arg0->vfunc_13(arg1, &local_60, 488, vcall_90_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_92_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        local_70 = (int64_t)(call_92_1);
        *(uint8_t*)((char*)(call_92_1) + 0x17) = 0;
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(call_92_1) + 0xf) = *(int64_t*)((char*)("SpawnPAMAnimationToPlay") + 0xf);
        *(__int128*)(call_92_1) = *(__int128*)("SpawnPAMAnimationToPlay");
        local_50 = 0;
        auto call_92_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_92_2);
        *(int64_t*)((char*)(call_92_2) + 0x10) = x23;
        *(uint8_t*)((char*)(call_92_2) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_92_2) = *(__int128*)(&local_0);
        auto call_92_3 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 0x200, call_92_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "SpawnPAMOffset";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_96_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_96_1);
        *(int64_t*)((char*)(call_96_1) + 0xf) = x21;
        *(uint8_t*)((char*)(call_96_1) + 0x17) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_96_1) = *(__int128*)(&local_20);
        auto call_96_2 = sub_67dcc8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 536, call_96_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "RenderColor";
        local_40 = 0;
        local_48 = 0;
        local_41 = 0x6f6c6f43;
        local_40 = 10;
        local_50 = 0;
        local_45 = 114;
        auto call_100_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 352, call_100_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "RenderImage";
        auto vcall_104_1 = arg0->vfunc_7(4, 1);
        auto vcall_104_2 = arg0->vfunc_10(0, vcall_104_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 328, vcall_104_2);
        local_40 = 0;
        local_48 = 0;
        local_40 = 10;
        sso_60 = "CollisionRect";
        local_41 = 0x63655246;
        local_50 = 0;
        local_45 = 116;
        auto call_106_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 368, call_106_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "ImpactSoundEvent";
        auto vcall_110_1 = arg0->vfunc_7(4, 1);
        auto vcall_110_2 = arg0->vfunc_10(0, vcall_110_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 0x180, vcall_110_2);
        auto call_112_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_112_1);
        *(int64_t*)((char*)(call_112_1) + 0x10) = *(int64_t*)((char*)("ImpactSoundThrottleTimer") + 0x10);
        *(__int128*)(call_112_1) = *(__int128*)("ImpactSoundThrottleTimer");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_112_1) + 0x18) = 0;
        auto vcall_112_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 408, vcall_112_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "ImpactPAM";
        auto vcall_114_1 = arg0->vfunc_7(4, 1);
        auto vcall_114_2 = arg0->vfunc_10(0, vcall_114_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 416, vcall_114_2);
        auto call_116_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        local_70 = (int64_t)(call_116_1);
        *(uint8_t*)((char*)(call_116_1) + 0x18) = 0;
        local_40 = 0;
        local_48 = 0;
        *(int64_t*)((char*)(call_116_1) + 0x10) = *(int64_t*)((char*)("ImpactPAMAnimationToPlay") + 0x10);
        *(__int128*)(call_116_1) = *(__int128*)("ImpactPAMAnimationToPlay");
        local_50 = 0;
        auto call_116_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_116_2);
        *(int64_t*)((char*)(call_116_2) + 0x10) = x23;
        *(uint8_t*)((char*)(call_116_2) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_116_2) = *(__int128*)(&local_0);
        auto call_116_3 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 440, call_116_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "ImpactOffset";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_120_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_120_1);
        *(int64_t*)((char*)(call_120_1) + 0xf) = x21;
        *(uint8_t*)((char*)(call_120_1) + 0x17) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(__int128*)(call_120_1) = *(__int128*)(&local_20);
        auto call_120_2 = sub_67dcc8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 464, call_120_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_124_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_124_1);
        *(int64_t*)((char*)(call_124_1) + 0xf) = *(int64_t*)((char*)("ImpactShowsAtZombieFeet") + 0xf);
        *(__int128*)(call_124_1) = *(__int128*)("ImpactShowsAtZombieFeet");
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_124_1) + 0x17) = 0;
        auto vcall_124_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_60, 107, vcall_124_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "Conditions";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_126_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_126_1);
        *(uint8_t*)((char*)(call_126_1) + 0x20) = 62;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_126_1) = *(__int128*)("std::vector<ZombieConditionEntry>");
        *(__int128*)((char*)(call_126_1) + 0x10) = *(__int128*)((char*)("std::vector<ZombieConditionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_126_1) + 0x21) = 0;
        auto call_126_2 = sub_67e174(arg0, &local_40);
        auto vcall_126_3 = arg0->vfunc_13(arg1, &sso_60, 560, call_126_2);
        x0 = (int64_t)(vcall_126_3);
        if (((local_40) & 1) != 0) {
            auto call_127_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_127_1);
        }
        return x0;
        // 0x67b85c..0x67d22c: 1652 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 192 basic blocks (50 unwind)
    }

    // helper @ 0x67d370 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67d370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CollisionTypeFlags;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67d370..0x67d444: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x67d81c (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67d81c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_DamageTypeFlags;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67d81c..0x67d8f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x67dcc8 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67dcc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ValueRange;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67dcc8..0x67dd9c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x67e174 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67e174..0x67e248: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23848f0) ---
    //   [0] 0x67aec0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x67b854  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5fd66c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x67d34c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x67d22c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
