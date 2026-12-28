// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemEightiesArcadeCabinetProps | VTable: 0x23bc8f8 (14 virtual slots) | type_info 0x23bc970 | sizeof: 0x220 (544 bytes)
// C++ name: GridItemEightiesArcadeCabinetProps
// Inheritance (RTTI primary bases): GridItemEightiesArcadeCabinetProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemEightiesArcadeCabinetProps : public GridItemBreakableTargetProps {
public:
    // Member Fields (34 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    float Hitpoints; // +0x28 (GridItemPropertySheet :: float, default=1000)
    int32_t HitRectOffsetX; // +0x2c (GridItemPropertySheet :: long, default=0)
    int32_t HitRectOffsetWidth; // +0x30 (GridItemPropertySheet :: long, default=0)
    int32_t Height; // +0x34 (GridItemPropertySheet :: BoardEntityHeight, default="normal")
    bool CanBeMowed; // +0x38 (GridItemPropertySheet :: bool, default=false)
    int64_t PlantingRestrictions; // +0x40 (GridItemPropertySheet :: PlantingRestrictionSet, default={"ListType":"excludelist","List":[],"BlockedPlantingReason":0})
    int64_t GridItemsOverride; // +0x70 (GridItemPropertySheet :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    void* PopAnim; // +0x98 (GridItemAnimationProps :: std::string, default="")
    void* PopAnimRigClass; // +0xb0 (GridItemAnimationProps :: std::string, default="PopAnimRig")
    float PopAnimRenderOffset; // +0xc8 (GridItemAnimationProps :: SexyVector2, default={"x":100,"y":115})
    float PopAnimRenderScale; // +0xd0 (GridItemAnimationProps :: SexyVector2, default={"x":1,"y":1})
    void* LinkedPopAnim; // +0xd8 (GridItemAnimationProps :: std::string, default="")
    float LinkedOffset; // +0xf0 (GridItemAnimationProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t LinkedLayerOffset; // +0xfc (GridItemAnimationProps :: long, default=1)
    void* PopAnimSpawnAnim; // +0x100 (GridItemBreakableTargetProps :: std::string, default="")
    void* PopAnimIdleAnim; // +0x118 (GridItemBreakableTargetProps :: std::string, default="animation")
    void* PopAnimHitAnim; // +0x130 (GridItemBreakableTargetProps :: std::string, default="")
    void* PopAnimDeathAnim; // +0x148 (GridItemBreakableTargetProps :: std::string, default="")
    void* BreakEffect; // +0x160 (GridItemBreakableTargetProps :: std::string, default="")
    void* BreakEffectSound; // +0x178 (GridItemBreakableTargetProps :: std::string, default="")
    bool Regenerates; // +0x190 (GridItemBreakableTargetProps :: bool, default=false)
    float HealthRegenRate; // +0x194 (GridItemBreakableTargetProps :: float, default=10)
    float DelayBeforeRegen; // +0x198 (GridItemBreakableTargetProps :: float, default=1)
    int64_t DamagePhases; // +0x1a0 (GridItemBreakableTargetProps :: DamageLifetime, default={"Phases":[]})
    void* JamStyle; // +0x1d8 (GridItemEightiesArcadeCabinetProps :: std::string, default="jam_8bit")
    char* JamStyle_data; // +0x1e8 (GridItemEightiesArcadeCabinetProps::JamStyle.__data_ :: char*)
    float TimeBetweenSpawns; // +0x1f0 (GridItemEightiesArcadeCabinetProps :: ValueRange, default={"Min":10,"Max":12})
    float InitialPause; // +0x1f8 (GridItemEightiesArcadeCabinetProps :: ValueRange, default={"Min":1,"Max":2})
    float PauseAfterZombieCreationWhereCabinetDoesNotMove; // +0x200 (GridItemEightiesArcadeCabinetProps :: float, default=1)
    float ZombieSpawnPointOffset; // +0x204 (GridItemEightiesArcadeCabinetProps :: float, default=-80)
    int64_t ZombieTypesToSpawn; // +0x208 (GridItemEightiesArcadeCabinetProps :: std::vector<BasicZombieWeights>, default=[])
    int64_t ZombieTypesToSpawn_end; // +0x210 (GridItemEightiesArcadeCabinetProps::ZombieTypesToSpawn.__end_ :: int64_t)

    // vtable[0] @ 0x9cded0 (104 bytes, 26 instructions)
    // strings: ["GridItemEightiesArcadeCabinetProps"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575ef8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575ef8) = call_1_1;
            auto call_1_2 = GridItemBreakableTargetProps_getRtClass_0x132819c();
            call_1_1->vfunc_8("GridItemEightiesArcadeCabinetProps", call_1_2, &GridItemEightiesArcadeCabinetProps_construct_0x9cdf38);
            GridItemEightiesArcadeCabinetProps_registerClass_0x9cdfe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575ef8));
        }
        return x0;
        // 0x9cded0..0x9cdf38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9ce0c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9ce0c0..0x9ce0c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d0aec (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemEightiesArcadeCabinetProps;
        x21 = (int64_t)(this->ZombieTypesToSpawn);
        if (x21 != 0) {
            x20 = (int64_t)(this->ZombieTypesToSpawn_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZombieTypesToSpawn);
                goto loc_9d0b48;
            }
            x0 = (int64_t)(x21);
            loc_9d0b48:
            this->ZombieTypesToSpawn_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->JamStyle) & 1) != 0) {
            operator_delete@plt(this->JamStyle_data);
        }
        return GridItemBreakableTargetProps_vfunc_2_0x9d1004(this);
        // 0x9d0aec..0x9d0b74: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d0b74 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemEightiesArcadeCabinetProps;
        x21 = (int64_t)(this->ZombieTypesToSpawn);
        if (x21 != 0) {
            x20 = (int64_t)(this->ZombieTypesToSpawn_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZombieTypesToSpawn);
                goto loc_9d0bd0;
            }
            x0 = (int64_t)(x21);
            loc_9d0bd0:
            this->ZombieTypesToSpawn_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->JamStyle) & 1) != 0) {
            operator_delete@plt(this->JamStyle_data);
        }
        GridItemBreakableTargetProps_vfunc_2_0x9d1004(this);
        return operator_delete@plt(this);
        // 0x9d0b74..0x9d0c04: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e5dac (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e5dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_BasicZombieWeights;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x7e5dac..0x7e5e80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9cde68 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto GridItemEightiesArcadeCabinetProps_getRtClass_0x9cde68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575ef8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575ef8) = call_1_1;
            auto call_1_2 = GridItemBreakableTargetProps_getRtClass_0x132819c();
            call_1_1->vfunc_8("GridItemEightiesArcadeCabinetProps", call_1_2, &GridItemEightiesArcadeCabinetProps_construct_0x9cdf38);
            GridItemEightiesArcadeCabinetProps_registerClass_0x9cdfe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575ef8));
        }
        return x0;
        // 0x9cde68..0x9cded0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9cdf38 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto GridItemEightiesArcadeCabinetProps_construct_0x9cdf38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(544);
        sub_9d0df8();
        *(int64_t*)(call_0_1) = &vtable_GridItemEightiesArcadeCabinetProps;
        *(__int128*)((call_0_1 + 472)) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x1d8) = 16;
        *(int64_t*)((char*)(call_0_1) + 0x1e8) = 0;
        *(int64_t*)((call_0_1 + 473)) = 0x746962385f6d616a;
        *(float*)((char*)(call_0_1) + 0x200) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x204) = -80.0f;
        *(uint8_t*)((char*)(call_0_1) + 0x1e1) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(__int128*)((call_0_1 + 520)) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1f0) = *(__int128*)(&g_data_0x1bc1e70) /* rodata 0x1bc1e70: f32x4={10.0f, 12.0f, 1.0f, 2.0f} */;
        return call_0_1;
        // 0x9cdf38..0x9cdfe0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9cdfe0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto GridItemEightiesArcadeCabinetProps_registerClass_0x9cdfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29552;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemEightiesArcadeCabinetProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemEightiesArcadeCabinetProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemEightiesArcadeCabinetProps_buildSymbols_0x9ce0c8, 544, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9cdfe0..0x9ce0c0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9ce0c8 (1316 bytes, 329 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto GridItemEightiesArcadeCabinetProps_buildSymbols_0x9ce0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_9 = 0, local_b = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575ef8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xef8) = call_1_1;
            auto call_1_2 = GridItemBreakableTargetProps_getRtClass_0x132819c();
            call_1_1->vfunc_8("GridItemEightiesArcadeCabinetProps", call_1_2, &GridItemEightiesArcadeCabinetProps_construct_0x9cdf38);
            GridItemEightiesArcadeCabinetProps_registerClass_0x9cdfe0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xef8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xef8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xef8) = call_3_1;
            auto call_3_2 = GridItemBreakableTargetProps_getRtClass_0x132819c();
            call_3_1->vfunc_8("GridItemEightiesArcadeCabinetProps", call_3_2, &GridItemEightiesArcadeCabinetProps_construct_0x9cdf38);
            GridItemEightiesArcadeCabinetProps_registerClass_0x9cdfe0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xef8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("GridItemBreakableTargetProps") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemBreakableTargetProps");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 472, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_30 = 0;
        local_10 = 0;
        local_9 = 25959;
        std::string sso_20 = "TimeBetweenSpawns";
        local_b = 0;
        auto call_8_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0x1f0, call_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "InitialPause";
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_10 = 0;
        local_9 = 25959;
        local_b = 0;
        auto call_12_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0x1f8, call_12_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_16_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_16_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_16_1) + 0x1f) = *(__int128*)((char*)("PauseAfterZombieCreationWhereCabinetDoesNotMove") + 0x1f);
        *(__int128*)(call_16_1) = *(__int128*)("PauseAfterZombieCreationWhereCabinetDoesNotMove");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("PauseAfterZombieCreationWhereCabinetDoesNotMove") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x2f) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 0x200, vcall_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ZombieTypesToSpawn";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_18_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xf) = *(__int128*)((char*)("std::vector<BasicZombieWeights>") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<BasicZombieWeights>");
        *(uint8_t*)((char*)(call_18_1) + 0x1f) = 0;
        auto call_18_2 = sub_7e5dac(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 520, call_18_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "ZombieSpawnPointOffset";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_20, 516, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        return x0;
        // 0x9ce0c8..0x9ce5ec: 329 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x9d0df8 (524 bytes, 131 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d0df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6bd264(arg0);
        *(int64_t*)(arg0) = &vtable_GridItemBreakableTargetProps;
        memset@plt((arg0 + 256), 0, 144);
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 416));
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = &vtable_DamageLifetime;
        *(double*)((arg0 + 404)) = 0.007812501895386958 /* rodata 0x1bc1e60: f32x2={10.0f, 1.0f} */;
        auto call_0_4 = sub_5afa28((arg0 + 280), "animation", 9);
        *(uint8_t*)((char*)(arg0) + 0x190) = 0;
        return call_0_4;
        // 0x9d0df8..0x9d1004: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23bc8f8) ---
    //   [0] 0x9cded0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9ce0c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d0aec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9d0b74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
