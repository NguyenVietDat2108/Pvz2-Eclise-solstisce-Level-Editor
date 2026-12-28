// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NoctarineProps | VTable: 0x2484188 (14 virtual slots) | type_info 0x2484200 | sizeof: 0x228 (552 bytes)
// C++ name: NoctarineProps
// Inheritance (RTTI primary bases): NoctarineProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class NoctarineProps : public PlantPropertySheet {
public:
    // Member Fields (65 RtClass / accessed offsets):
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
    float ExplosionPAMOffset; // +0x1c4 (NoctarineProps :: SexyVector2, default={"x":0,"y":0})
    float PoweredActionDamage; // +0x1cc (NoctarineProps :: float, default=30)
    float ActionDamageCloud; // +0x1d0 (NoctarineProps :: float, default=10)
    float PoweredActionDamageCloud; // +0x1d4 (NoctarineProps :: float, default=10)
    float GasDamageBonus; // +0x1d8 (NoctarineProps :: float, default=1)
    float PoweredGasDamageBonus; // +0x1dc (NoctarineProps :: float, default=1)
    float GasDuration; // +0x1e0 (NoctarineProps :: float, default=5)
    float PoweredGasDuration; // +0x1e4 (NoctarineProps :: float, default=10)
    float PoweredSlowDuration; // +0x1e8 (NoctarineProps :: float, default=0.5)
    float PoweredExplosionChance; // +0x1ec (NoctarineProps :: float, default=25)
    float CorpseExplosionDamage; // +0x1f0 (NoctarineProps :: float, default=500)
    int64_t ZombieExcludeList; // +0x1f8 (NoctarineProps :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210
    float CorpseExplosionGridSquareHeight; // +0x220 (NoctarineProps :: float, default=1)
    float CorpseExplosionGridSquareWidth; // +0x224 (NoctarineProps :: float, default=1)

    // vtable[0] @ 0xfefeac (104 bytes, 26 instructions)
    // strings: ["NoctarineProps"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25881b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25881b0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("NoctarineProps", call_1_2, &NoctarineProps_construct_0xfeff14);
            NoctarineProps_registerClass_0xfeffd4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25881b0));
        }
        return x0;
        // 0xfefeac..0xfeff14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xff0098 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xff0098..0xff00a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1026928 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_NoctarineProps;
        this->ZombieExcludeList = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ZombieExcludeList);
        x21 = (int64_t)(this->ptr_208);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_210);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_208);
                goto loc_10269a0;
            }
            x0 = (int64_t)(x21);
            loc_10269a0:
            this->ptr_210 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x1026928..0x10269c4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10269c4 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_NoctarineProps;
        this->ZombieExcludeList = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ZombieExcludeList);
        x21 = (int64_t)(this->ptr_208);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_210);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_208);
                goto loc_1026a3c;
            }
            x0 = (int64_t)(x21);
            loc_1026a3c:
            this->ptr_210 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x10269c4..0x1026a68: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xfefe44 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto NoctarineProps_getRtClass_0xfefe44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25881b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25881b0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("NoctarineProps", call_1_2, &NoctarineProps_construct_0xfeff14);
            NoctarineProps_registerClass_0xfeffd4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25881b0));
        }
        return x0;
        // 0xfefe44..0xfefeac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfeff14 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto NoctarineProps_construct_0xfeff14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(552);
        sub_611410();
        *(int64_t*)(call_0_1) = &vtable_NoctarineProps;
        *(__int128*)((call_0_1 + 452)) = *(__int128*)(&g_data_0x1bf7d60) /* rodata 0x1bf7d60: f32x4={0.0f, 0.0f, 30.0f, 10.0f} */;
        *(__int128*)((call_0_1 + 468)) = *(__int128*)(&g_data_0x1bf7d70) /* rodata 0x1bf7d70: f32x4={10.0f, 1.0f, 1.0f, 5.0f} */;
        *(__int128*)((call_0_1 + 484)) = *(__int128*)(&g_data_0x1bf7d80) /* rodata 0x1bf7d80: f32x4={10.0f, 0.5f, 25.0f, 500.0f} */;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 504));
        *(int32_t*)((char*)(call_0_1) + 0x200) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x210) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x208) = 0;
        *(float*)((char*)(call_0_1) + 0x220) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x224) = 1.0f;
        *(int64_t*)((char*)(call_0_1) + 0x1f8) = &vtable_ClassRestrictionSet;
        return call_0_1;
        // 0xfeff14..0xfeffd4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xfeffd4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto NoctarineProps_registerClass_0xfeffd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "NoctarineProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &NoctarineProps_buildSymbols_0xff00a0, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfeffd4..0xff0098: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xff00a0 (2156 bytes, 539 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto NoctarineProps_buildSymbols_0xff00a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25881b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1b0) = call_1_1;
            auto call_1_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_1_1->vfunc_8("NoctarineProps", call_1_2, &NoctarineProps_construct_0xfeff14);
            NoctarineProps_registerClass_0xfeffd4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1b0) = call_3_1;
            auto call_3_2 = PlantPropertySheet_getRtClass_0x60fcd0();
            call_3_1->vfunc_8("NoctarineProps", call_3_2, &NoctarineProps_construct_0xfeff14);
            NoctarineProps_registerClass_0xfeffd4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "PoweredActionDamage";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 460, vcall_6_2);
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_20 = 36;
        local_30 = 0;
        sso_20 = "ExplosionPAMOffset";
        std::string sso_8 = "SexyVector2";
        auto call_8_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 452, call_8_1);
        sso_20 = "ActionDamageCloud";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 464, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("PoweredActionDamageCloud") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("PoweredActionDamageCloud");
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 468, vcall_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "GasDamageBonus";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 472, vcall_16_1);
        sso_20 = "PoweredGasDamageBonus";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 476, vcall_18_1);
        sso_20 = "GasDuration";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x1e0, vcall_20_1);
        sso_20 = "PoweredGasDuration";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 484, vcall_22_1);
        sso_20 = "PoweredSlowDuration";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 488, vcall_24_1);
        sso_20 = "PoweredExplosionChance";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 492, vcall_26_1);
        sso_20 = "CorpseExplosionDamage";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x1f0, vcall_28_1);
        auto call_30_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_30_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_30_1) + 0xf) = *(__int128*)((char*)("CorpseExplosionGridSquareHeight") + 0xf);
        *(__int128*)(call_30_1) = *(__int128*)("CorpseExplosionGridSquareHeight");
        *(uint8_t*)((char*)(call_30_1) + 0x1f) = 0;
        auto vcall_30_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 544, vcall_30_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_32_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_32_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_32_1) + 0xe) = *(__int128*)((char*)("CorpseExplosionGridSquareWidth") + 0xe);
        *(__int128*)(call_32_1) = *(__int128*)("CorpseExplosionGridSquareWidth");
        *(uint8_t*)((char*)(call_32_1) + 0x1e) = 0;
        auto vcall_32_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 548, vcall_32_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ZombieExcludeList";
        local_8 = 0;
        local_10 = 0;
        local_8 = 38;
        local_20 = 34;
        sso_8 = "ClassRestrictionSet";
        auto call_34_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_34_2 = arg0->vfunc_13(arg1, &local_20, 0x1f8, call_34_1);
        x0 = (int64_t)(vcall_34_2);
        if (((local_20) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0xff00a0..0xff090c: 539 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (13 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2484188) ---
    //   [0] 0xfefeac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xff0098  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1026928  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10269c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
