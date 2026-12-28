// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemGravestoneZombieTimeSpawnerPropertySheet | VTable: 0x24d6978 (14 virtual slots) | type_info 0x24d69f0 | sizeof: 0x188 (392 bytes)
// C++ name: GridItemGravestoneZombieTimeSpawnerPropertySheet
// Inheritance (RTTI primary bases): GridItemGravestoneZombieTimeSpawnerPropertySheet -> GridItemGravestonePropertySheet -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemGravestoneZombieTimeSpawnerPropertySheet : public GridItemGravestonePropertySheet {
public:
    // Member Fields (37 RtClass / accessed offsets):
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
    char* PopAnim_data; // +0xa8 (GridItemAnimationProps::PopAnim.__data_ :: char*)
    void* PopAnimRigClass; // +0xb0 (GridItemAnimationProps :: std::string, default="GravestoneAnimRig")
    char* PopAnimRigClass_data; // +0xc0 (GridItemAnimationProps::PopAnimRigClass.__data_ :: char*)
    float PopAnimRenderOffset; // +0xc8 (GridItemAnimationProps :: SexyVector2, default={"x":100,"y":115})
    float PopAnimRenderScale; // +0xd0 (GridItemAnimationProps :: SexyVector2, default={"x":1,"y":1})
    void* LinkedPopAnim; // +0xd8 (GridItemAnimationProps :: std::string, default="")
    char* LinkedPopAnim_data; // +0xe8 (GridItemAnimationProps::LinkedPopAnim.__data_ :: char*)
    float LinkedOffset; // +0xf0 (GridItemAnimationProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t LinkedLayerOffset; // +0xfc (GridItemAnimationProps :: long, default=1)
    int8_t DamageStateCount; // +0x100 (GridItemGravestonePropertySheet :: char, default=5)
    void* BreakEffect; // +0x108 (GridItemGravestonePropertySheet :: std::string, default="")
    char* BreakEffect_data; // +0x118 (GridItemGravestonePropertySheet::BreakEffect.__data_ :: char*)
    void* BreakEffectSound; // +0x120 (GridItemGravestonePropertySheet :: std::string, default="")
    char* BreakEffectSound_data; // +0x130 (GridItemGravestonePropertySheet::BreakEffectSound.__data_ :: char*)
    float ArtCenter; // +0x138 (GridItemGravestonePropertySheet :: SexyVector2, default={"x":0,"y":0})
    bool CanBeEatenByGravebuster; // +0x140 (GridItemGravestonePropertySheet :: bool, default=true)
    float GraveBusterEatTimeOveride; // +0x144 (GridItemGravestonePropertySheet :: float, default=-1)
    int64_t GridExtents; // +0x148 (GridItemGravestonePropertySheet :: Point, default={"mX":1,"mY":1})
    bool IsAnimated; // +0x150 (GridItemGravestonePropertySheet :: bool, default=false)
    int32_t MinInitialSpawnWaitSeconds; // +0x154 (GridItemGravestoneZombieTimeSpawnerPropertySheet :: long, default=0)
    int32_t MaxInitialSpawnWaitSeconds; // +0x158 (GridItemGravestoneZombieTimeSpawnerPropertySheet :: long, default=0)
    int32_t MinSpawnWaitSeconds; // +0x15c (GridItemGravestoneZombieTimeSpawnerPropertySheet :: long, default=0)
    int32_t MaxSpawnWaitSeconds; // +0x160 (GridItemGravestoneZombieTimeSpawnerPropertySheet :: long, default=0)
    int32_t MinSelfDestructWaitSeconds; // +0x164 (GridItemGravestoneZombieTimeSpawnerPropertySheet :: long, default=-1)
    int32_t MaxSelfDestructWaitSeconds; // +0x168 (GridItemGravestoneZombieTimeSpawnerPropertySheet :: long, default=-1)
    void* ZombieTypeName; // +0x170 (GridItemGravestoneZombieTimeSpawnerPropertySheet :: std::string, default="")
    char* ZombieTypeName_data; // +0x180 (GridItemGravestoneZombieTimeSpawnerPropertySheet::ZombieTypeName.__data_ :: char*)

    // vtable[0] @ 0x143c4b8 (104 bytes, 26 instructions)
    // strings: ["GridItemGravestoneZombieTimeSpawnerPropertySheet"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594a30) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemGravestoneZombieTimeSpawnerPropertySheet", call_1_2, &GridItemGravestoneZombieTimeSpawnerPropertySheet_construct_0x143c520);
            GridItemGravestoneZombieTimeSpawnerPropertySheet_registerClass_0x143c560();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a30));
        }
        return x0;
        // 0x143c4b8..0x143c520: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x143c754 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x143c754..0x143c75c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1440250 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestoneZombieTimeSpawnerPropertySheet;
        if (((this->ZombieTypeName) & 1) != 0) {
            operator_delete@plt(this->ZombieTypeName_data);
        }
        return GridItemGravestonePropertySheet_vfunc_2_0x804c48(this);
        // 0x1440250..0x1440290: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1440290 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestoneZombieTimeSpawnerPropertySheet;
        if (((this->ZombieTypeName) & 1) != 0) {
            operator_delete@plt(this->ZombieTypeName_data);
        }
        this->vtable = &vtable_GridItemGravestonePropertySheet;
        if (((this->BreakEffectSound) & 1) != 0) {
            operator_delete@plt(this->BreakEffectSound_data);
        }
        if (((this->BreakEffect) & 1) != 0) {
            operator_delete@plt(this->BreakEffect_data);
        }
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->LinkedPopAnim) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_1440348;
            loc_1440310: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_1440318: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_1440320: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_1440310;
        loc_1440348:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_1440318;
        goto loc_1440320;
        // 0x1440290..0x144035c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x804f94 (320 bytes, 80 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_804f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6bd264(arg0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemGravestonePropertySheet;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        sub_5afa28((arg0 + 176), "GravestoneAnimRig", 17);
        *(uint8_t*)((char*)(arg0) + 0x100) = 5;
        sub_5afa28((arg0 + 264), g_data_0x1c7dc30, 0);
        auto call_0_4 = sub_5afa28((arg0 + 288), g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x140) = 1;
        *(int32_t*)((char*)(arg0) + 0x144) = 0xbf800000;
        *(int64_t*)((char*)(arg0) + 0x148) = 0x100000001;
        *(uint8_t*)((char*)(arg0) + 0x150) = 0;
        return call_0_4;
        // 0x804f94..0x8050d4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x143c450 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto GridItemGravestoneZombieTimeSpawnerPropertySheet_getRtClass_0x143c450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594a30) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemGravestoneZombieTimeSpawnerPropertySheet", call_1_2, &GridItemGravestoneZombieTimeSpawnerPropertySheet_construct_0x143c520);
            GridItemGravestoneZombieTimeSpawnerPropertySheet_registerClass_0x143c560();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a30));
        }
        return x0;
        // 0x143c450..0x143c4b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143c520 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto GridItemGravestoneZombieTimeSpawnerPropertySheet_construct_0x143c520(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_143c640();
        return call_0_1;
        // 0x143c520..0x143c560: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x143c560 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto GridItemGravestoneZombieTimeSpawnerPropertySheet_registerClass_0x143c560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(64);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGravestoneZombieTimeSpawnerPropertySheet");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGravestoneZombieTimeSpawnerPropertySheet") + 0x10);
                *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)((char*)("GridItemGravestoneZombieTimeSpawnerPropertySheet") + 0x20);
                *(uint8_t*)((char*)(call_2_1) + 0x30) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemGravestoneZombieTimeSpawnerPropertySheet_buildSymbols_0x143c75c, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x143c560..0x143c640: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x143c640 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143c640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_804f94(arg0);
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemGravestoneZombieTimeSpawnerPropertySheet;
        *(int64_t*)((arg0 + 348)) = 0;
        *(int64_t*)((arg0 + 340)) = 0;
        auto call_0_2 = sub_5afa28((arg0 + 368), g_data_0x1c7dc30, 0);
        *(double*)((arg0 + 356)) = simd_splat_imm(0xffffffffffffffff);
        return call_0_2;
        // 0x143c640..0x143c754: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x143c75c (1256 bytes, 314 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto GridItemGravestoneZombieTimeSpawnerPropertySheet_buildSymbols_0x143c75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594a30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa30) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemGravestoneZombieTimeSpawnerPropertySheet", call_1_2, &GridItemGravestoneZombieTimeSpawnerPropertySheet_construct_0x143c520);
            GridItemGravestoneZombieTimeSpawnerPropertySheet_registerClass_0x143c560();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa30) = call_3_1;
            auto call_3_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_3_1->vfunc_8("GridItemGravestoneZombieTimeSpawnerPropertySheet", call_3_2, &GridItemGravestoneZombieTimeSpawnerPropertySheet_construct_0x143c520);
            GridItemGravestoneZombieTimeSpawnerPropertySheet_registerClass_0x143c560();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xf) = *(__int128*)((char*)("GridItemGravestonePropertySheet") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemGravestonePropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x1f) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_10);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xa) = *(__int128*)((char*)("MinInitialSpawnWaitSeconds") + 0xa);
        *(__int128*)(call_6_2) = *(__int128*)("MinInitialSpawnWaitSeconds");
        *(uint8_t*)((char*)(call_6_2) + 0x1a) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 340, vcall_6_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_8_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_8_1);
        *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("MaxInitialSpawnWaitSeconds") + 0xa);
        *(__int128*)(call_8_1) = *(__int128*)("MaxInitialSpawnWaitSeconds");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 344, vcall_8_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        std::string sso_10 = "MinSpawnWaitSeconds";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 348, vcall_10_1);
        sso_10 = "MaxSpawnWaitSeconds";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 352, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_14_1);
        *(__int128*)((char*)(call_14_1) + 0xa) = *(__int128*)((char*)("MinSelfDestructWaitSeconds") + 0xa);
        *(__int128*)(call_14_1) = *(__int128*)("MinSelfDestructWaitSeconds");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_14_1) + 0x1a) = 0;
        auto vcall_14_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 356, vcall_14_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_16_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_16_1);
        *(__int128*)((char*)(call_16_1) + 0xa) = *(__int128*)((char*)("MaxSelfDestructWaitSeconds") + 0xa);
        *(__int128*)(call_16_1) = *(__int128*)("MaxSelfDestructWaitSeconds");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_16_1) + 0x1a) = 0;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 360, vcall_16_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZombieTypeName";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_10, 368, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        return x0;
        // 0x143c75c..0x143cc44: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24d6978) ---
    //   [0] 0x143c4b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x143c754  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1440250  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1440290  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
