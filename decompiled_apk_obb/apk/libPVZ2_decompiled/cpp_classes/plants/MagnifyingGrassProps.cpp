// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MagnifyingGrassProps | VTable: 0x237dcf8 (14 virtual slots) | type_info 0x237dd70 | sizeof: 0x258 (600 bytes)
// C++ name: MagnifyingGrassProps
// Inheritance (RTTI primary bases): MagnifyingGrassProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class MagnifyingGrassProps : public PlantPropertySheet {
public:
    // Member Fields (69 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PlantPropertySheet :: std::string, default="")
    int32_t Cost; // +0x40 (PlantPropertySheet :: long, default=0)
    int32_t BeghouledCost; // +0x44 (PlantPropertySheet :: long, default=0)
    float Hitpoints; // +0x48 (PlantPropertySheet :: float, default=0)
    float PacketCooldown; // +0x4c (PlantPropertySheet :: float, default=0)
    float StartingCooldown; // +0x50 (PlantPropertySheet :: float, default=0)
    float PlantFoodDurationSeconds; // +0x54 (PlantPropertySheet :: float, default=0)
    int32_t PlantFoodPlayCount; // +0x58 (PlantPropertySheet :: long, default=0)
    float PlantFoodShineTime; // +0x5c (PlantPropertySheet :: float, default=0.75)
    void* PlantFoodActivationSound; // +0x60 (PlantPropertySheet :: std::string, default="")
    void* HelpedActivationSound; // +0x78 (PlantPropertySheet :: std::string, default="")
    int32_t PlantGridType; // +0x90 (PlantPropertySheet :: PlantGridPlantingType, default="ground")
    int32_t MultiPlantLayer; // +0x94 (PlantPropertySheet :: MultiPlantGridLayer, default="main")
    int64_t Actions; // +0x98 (PlantPropertySheet :: std::vector<PlantAction>, default=[])
    int64_t Powers; // +0xb0 (PlantPropertySheet :: PowerSet, default={"List":[]})
    int32_t GridWidth; // +0xc8 (PlantPropertySheet :: long, default=1)
    int32_t GridHeight; // +0xcc (PlantPropertySheet :: long, default=1)
    int32_t GridItemDamage; // +0xd0 (PlantPropertySheet :: long, default=0)
    float PlantingOffsetY; // +0xd4 (PlantPropertySheet :: float, default=0)
    float CursorPreviewOffset; // +0xd8 (PlantPropertySheet :: SexyVector2, default={"x":0,"y":0})
    float ArtCenter; // +0xe0 (PlantPropertySheet :: SexyVector2, default={"x":0,"y":0})
    float ZenGardenOffset; // +0xe8 (PlantPropertySheet :: SexyVector2, default={"x":0,"y":0})
    float ZenGardenSmallScale; // +0xf0 (PlantPropertySheet :: float, default=0.6)
    float ZenGardenLargeScale; // +0xf4 (PlantPropertySheet :: float, default=1.2)
    int32_t HitRectAdjust; // +0xf8 (PlantPropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t Height; // +0x108 (PlantPropertySheet :: BoardEntityHeight, default="normal")
    int32_t DangerRoomWeight; // +0x10c (PlantPropertySheet :: long, default=100)
    bool IsZenGardenTreasurePlant; // +0x110 (PlantPropertySheet :: bool, default=false)
    bool IsZenGardenWaterPlant; // +0x111 (PlantPropertySheet :: bool, default=false)
    int32_t ZenGardenSproutWeight; // +0x114 (PlantPropertySheet :: long, default=0)
    int32_t ZenGardenBoostCost; // +0x118 (PlantPropertySheet :: long, default=0)
    int32_t ZenGardenDurationOverrideSeconds; // +0x11c (PlantPropertySheet :: long, default=-1)
    int64_t Boosts; // +0x120 (PlantPropertySheet :: std::vector<PlantBoost>, default=[])
    int32_t RestrictPlantingToGridArea; // +0x138 (PlantPropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t PlantStats; // +0x148 (PlantPropertySheet :: std::vector<BoardEntityStat>, default=[])
    int64_t ValidStages; // +0x160 (PlantPropertySheet :: std::vector<std::string>, default=[])
    int64_t SuggestionAlts; // +0x178 (PlantPropertySheet :: std::vector<std::string>, default=[])
    bool CanReceiveFirstAid; // +0x190 (PlantPropertySheet :: bool, default=false)
    bool IsConsumable; // +0x191 (PlantPropertySheet :: bool, default=false)
    bool IsInstant; // +0x192 (PlantPropertySheet :: bool, default=false)
    bool CanLiveOnWaves; // +0x193 (PlantPropertySheet :: bool, default=false)
    bool CanPlantAgainToUpgrade; // +0x194 (PlantPropertySheet :: bool, default=false)
    int64_t IdleAnimationWeights; // +0x198 (PlantPropertySheet :: std::map<std::string,long>, default={})
    uint64_t AnimRigProps; // +0x1b0 (PlantPropertySheet :: RtWeakPtr<PlantAnimRigPropertySheet>)
    bool HidePlantingEffects; // +0x1b8 (PlantPropertySheet :: bool, default=false)
    float MasteryBoostChance; // +0x1bc (PlantPropertySheet :: float, default=0)
    float MasteryResistancePiercing; // +0x1c0 (PlantPropertySheet :: float, default=0)
    int32_t SunMoneyPerShot; // +0x1c4 (MagnifyingGrassProps :: long, default=25)
    float SunSuckInTime; // +0x1c8 (MagnifyingGrassProps :: float, default=0.25)
    float PlantFoodBeamDPS; // +0x1cc (MagnifyingGrassProps :: float, default=200)
    float PlantFoodBeamMovementRate; // +0x1d0 (MagnifyingGrassProps :: float, default=100)
    int64_t PlantFoodBeamStartOffset; // +0x1d4 (MagnifyingGrassProps :: Point, default={"mX":0,"mY":0})
    int64_t PlantFoodOriginArtOffset; // +0x1dc (MagnifyingGrassProps :: Point, default={"mX":0,"mY":0})
    int64_t PlantFoodBeamStartArtOffset; // +0x1e4 (MagnifyingGrassProps :: Point, default={"mX":0,"mY":0})
    int64_t PlantFoodBeamEndArtOffset; // +0x1ec (MagnifyingGrassProps :: Point, default={"mX":0,"mY":0})
    int64_t PlantFoodHitEffectPivotOffset; // +0x1f4 (MagnifyingGrassProps :: Point, default={"mX":0,"mY":0})
    float PlantFoodBeamMaxTargetingAngleDegrees; // +0x1fc (MagnifyingGrassProps :: float, default=85)
    float PlantFoodBeamMaxTargetingDistance; // +0x200 (MagnifyingGrassProps :: float, default=500)
    int64_t SunproducerTypes; // +0x208 (MagnifyingGrassProps :: std::vector<std::string>, default=[])
    int64_t SunproducerTypes_end; // +0x210 (MagnifyingGrassProps::SunproducerTypes.__end_ :: int64_t)
    float SunproducerOriginatingPlantOffset; // +0x220 (MagnifyingGrassProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    float SunproducerTargetMagnifyingGrassOffset; // +0x22c (MagnifyingGrassProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    int64_t SunproducerBeamStartOffset; // +0x238 (MagnifyingGrassProps :: Point, default={"mX":0,"mY":0})
    int64_t SunproducerBeamEndOffset; // +0x240 (MagnifyingGrassProps :: Point, default={"mX":0,"mY":0})
    float SunproducerExtendTime; // +0x248 (MagnifyingGrassProps :: float)
    float SunproducerContractTime; // +0x24c (MagnifyingGrassProps :: float)
    float PlantFoodPulseDamage; // +0x250 (MagnifyingGrassProps :: float, default=1000)

    // vtable[0] @ 0x61817c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MagnifyingGrassProps_getRtClass_0x6180cc(this);
        // 0x61817c..0x618180: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x61830c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x61830c..0x618314: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x621544 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MagnifyingGrassProps;
        x20 = (int64_t)(this->SunproducerTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->SunproducerTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SunproducerTypes);
                goto loc_6215a8;
            }
            x0 = (int64_t)(x20);
            loc_6215a8:
            this->SunproducerTypes_end = x20;
            operator_delete@plt(x0);
        }
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x621544..0x6215c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6215c4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MagnifyingGrassProps;
        x20 = (int64_t)(this->SunproducerTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->SunproducerTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SunproducerTypes);
                goto loc_621628;
            }
            x0 = (int64_t)(x20);
            loc_621628:
            this->SunproducerTypes_end = x20;
            operator_delete@plt(x0);
        }
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x6215c4..0x62164c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6180cc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MagnifyingGrassProps_getRtClass_0x6180cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ae48) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, &PlantPropertySheet_construct_0x60fda0);
                Rect_registerClass_0x60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "MagnifyingGrassProps", x2, &MagnifyingGrassProps_construct_0x618180);
            MagnifyingGrassProps_registerClass_0x618240();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae48));
        }
        return x0;
        // 0x6180cc..0x61817c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x618180 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto MagnifyingGrassProps_construct_0x618180(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(600);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_MagnifyingGrassProps;
        *(__int128*)((call_0_1 + 492)) = 0.0;
        *(__int128*)((call_0_1 + 476)) = 0.0;
        *(int64_t*)((call_0_1 + 468)) = 0;
        *(__int128*)((call_0_1 + 520)) = 0.0;
        *(float*)((char*)(call_0_1) + 0x1c8) = 0.25f;
        *(float*)((char*)(call_0_1) + 0x1cc) = 200.0f;
        *(int32_t*)((char*)(call_0_1) + 0x1c4) = 25;
        *(int64_t*)((char*)(call_0_1) + 0x240) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x238) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x230) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1d0) = 0x42c80000;
        *(float*)((call_0_1 + 508)) = 85.0f;
        *(float*)((char*)((call_0_1 + 508)) + 0x4) = 500.0f;
        *(int32_t*)((char*)(call_0_1) + 0x250) = 0x447a0000;
        return call_0_1;
        // 0x618180..0x618240: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x618240 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MagnifyingGrassProps_registerClass_0x618240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MagnifyingGrassProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &MagnifyingGrassProps_buildSymbols_0x618314, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x618240..0x61830c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x618314 (3056 bytes, 764 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MagnifyingGrassProps_buildSymbols_0x618314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = MagnifyingGrassProps_getRtClass_0x6180cc(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = MagnifyingGrassProps_getRtClass_0x6180cc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_40 = "PlantPropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_40);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "SunMoneyPerShot";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 452, vcall_2_2);
        sso_40 = "SunSuckInTime";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 456, vcall_4_1);
        sso_40 = "PlantFoodBeamDPS";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 460, vcall_6_1);
        auto call_8_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_8_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("PlantFoodBeamMovementRate") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("PlantFoodBeamMovementRate");
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 464, vcall_8_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_10_1 = operator_new@plt(32);
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x6e696f50;
        local_50 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        local_30 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("PlantFoodBeamStartOffset") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("PlantFoodBeamStartOffset");
        local_25 = 116;
        auto call_10_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 468, call_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_14_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x6e696f50;
        local_50 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        local_30 = 0;
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("PlantFoodOriginArtOffset") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("PlantFoodOriginArtOffset");
        local_25 = 116;
        auto call_14_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 476, call_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_18_1 = operator_new@plt(32);
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        local_50 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x1b) = 0;
        local_30 = 0;
        *(__int128*)((char*)(call_18_1) + 0xb) = *(__int128*)((char*)("PlantFoodBeamStartArtOffset") + 0xb);
        local_20 = 10;
        local_21 = 0x6e696f50;
        *(__int128*)(call_18_1) = *(__int128*)("PlantFoodBeamStartArtOffset");
        local_25 = 116;
        auto call_18_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 484, call_18_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_22_1 = operator_new@plt(32);
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        local_50 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x19) = 0;
        local_30 = 0;
        *(__int128*)((char*)(call_22_1) + 0x9) = *(__int128*)((char*)("PlantFoodBeamEndArtOffset") + 0x9);
        local_20 = 10;
        local_21 = 0x6e696f50;
        *(__int128*)(call_22_1) = *(__int128*)("PlantFoodBeamEndArtOffset");
        local_25 = 116;
        auto call_22_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 492, call_22_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_26_1 = operator_new@plt(32);
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        local_50 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x1d) = 0;
        local_30 = 0;
        *(__int128*)((char*)(call_26_1) + 0xd) = *(__int128*)((char*)("PlantFoodHitEffectPivotOffset") + 0xd);
        local_20 = 10;
        local_21 = 0x6e696f50;
        *(__int128*)(call_26_1) = *(__int128*)("PlantFoodHitEffectPivotOffset");
        local_25 = 116;
        auto call_26_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 500, call_26_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_30_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_30_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_30_1) + 0x1d) = *(int64_t*)((char*)("PlantFoodBeamMaxTargetingAngleDegrees") + 0x1d);
        *(__int128*)(call_30_1) = *(__int128*)("PlantFoodBeamMaxTargetingAngleDegrees");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("PlantFoodBeamMaxTargetingAngleDegrees") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x25) = 0;
        auto vcall_30_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 0x1fc, vcall_30_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_32_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x20) = 101;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_32_1) = *(__int128*)("PlantFoodBeamMaxTargetingDistance");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("PlantFoodBeamMaxTargetingDistance") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x21) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        auto vcall_32_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 0x200, vcall_32_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "PlantFoodPulseDamage";
        auto vcall_34_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 592, vcall_34_1);
        sso_40 = "SunproducerTypes";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_36_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_36_1);
        *(int64_t*)((char*)(call_36_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_36_1) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_36_1) + 0x18) = 0;
        auto call_36_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 520, call_36_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_40_1 = operator_new@plt(48);
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        *(uint8_t*)((char*)(call_40_1) + 0x20) = 116;
        local_50 = (int64_t)(call_40_1);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(__int128*)(call_40_1) = *(__int128*)("SunproducerOriginatingPlantOffset");
        *(__int128*)((char*)(call_40_1) + 0x10) = *(__int128*)((char*)("SunproducerOriginatingPlantOffset") + 0x10);
        local_30 = 0;
        local_29 = 0x33726f;
        *(uint8_t*)((char*)(call_40_1) + 0x21) = 0;
        auto call_40_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 544, call_40_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_44_1 = operator_new@plt(48);
        *(int64_t*)((char*)(call_44_1) + 0x1e) = *(int64_t*)((char*)("SunproducerTargetMagnifyingGrassOffset") + 0x1e);
        local_50 = (int64_t)(call_44_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)(call_44_1) = *(__int128*)("SunproducerTargetMagnifyingGrassOffset");
        *(__int128*)((char*)(call_44_1) + 0x10) = *(__int128*)((char*)("SunproducerTargetMagnifyingGrassOffset") + 0x10);
        *(uint8_t*)((char*)(call_44_1) + 0x26) = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 22;
        local_29 = 0x33726f;
        auto call_44_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 556, call_44_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "SunproducerExtendTime";
        auto vcall_48_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 584, vcall_48_1);
        auto call_50_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_50_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_50_1) + 0xf) = *(int64_t*)((char*)("SunproducerContractTime") + 0xf);
        *(__int128*)(call_50_1) = *(__int128*)("SunproducerContractTime");
        *(uint8_t*)((char*)(call_50_1) + 0x17) = 0;
        auto vcall_50_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 588, vcall_50_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_52_1 = operator_new@plt(32);
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        local_50 = (int64_t)(call_52_1);
        *(uint8_t*)((char*)(call_52_1) + 0x1a) = 0;
        local_30 = 0;
        *(__int128*)((char*)(call_52_1) + 0xa) = *(__int128*)((char*)("SunproducerBeamStartOffset") + 0xa);
        local_20 = 10;
        local_21 = 0x6e696f50;
        *(__int128*)(call_52_1) = *(__int128*)("SunproducerBeamStartOffset");
        local_25 = 116;
        auto call_52_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 568, call_52_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_56_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x6e696f50;
        local_50 = (int64_t)(call_56_1);
        *(uint8_t*)((char*)(call_56_1) + 0x18) = 0;
        local_30 = 0;
        *(int64_t*)((char*)(call_56_1) + 0x10) = *(int64_t*)((char*)("SunproducerBeamEndOffset") + 0x10);
        *(__int128*)(call_56_1) = *(__int128*)("SunproducerBeamEndOffset");
        local_25 = 116;
        auto call_56_2 = sub_161b22c(arg0, &local_20);
        auto vcall_56_3 = arg0->vfunc_13(arg1, &local_40, 576, call_56_2);
        x0 = (int64_t)(vcall_56_3);
        if (((local_20) & 1) != 0) {
            auto call_57_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_57_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_59_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_59_1);
        }
        return x0;
        // 0x618314..0x618f04: 764 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 88 basic blocks (18 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x237dcf8) ---
    //   [0] 0x61817c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x61830c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x621544  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6215c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
};
