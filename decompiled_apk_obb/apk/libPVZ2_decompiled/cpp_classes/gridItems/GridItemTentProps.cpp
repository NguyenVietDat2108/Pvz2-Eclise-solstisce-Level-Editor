// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemTentProps | VTable: 0x2407548 (14 virtual slots) | type_info 0x24075c0 | sizeof: 0x180 (384 bytes)
// C++ name: GridItemTentProps
// Inheritance (RTTI primary bases): GridItemTentProps -> GridItemGravestonePropertySheet -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemTentProps : public GridItemGravestonePropertySheet {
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
    float TimeBetweenSpawns; // +0x154 (GridItemTentProps :: ValueRange, default={"Min":10,"Max":12})
    int64_t ZombieTypesToSpawn; // +0x160 (GridItemTentProps :: std::vector<BasicZombieWeights>, default=[])
    int64_t ZombieTypesToSpawn_end; // +0x168 (GridItemTentProps::ZombieTypesToSpawn.__end_ :: int64_t)
    int32_t ZombieSpawnPointOffset; // +0x178 (GridItemTentProps :: long, default=-80)
    int32_t CanBeEatenByGravebusterAtLevel; // +0x17c (GridItemTentProps :: long, default=10)

    // vtable[0] @ 0xba6a50 (104 bytes, 26 instructions)
    // strings: ["GridItemTentProps"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d8e8) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemTentProps", call_1_2, &GridItemTentProps_construct_0xba6ab8);
            GridItemTentProps_registerClass_0xba6b2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8e8));
        }
        return x0;
        // 0xba6a50..0xba6ab8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xba6bf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xba6bf0..0xba6bf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0c848 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemTentProps;
        x21 = (int64_t)(this->ZombieTypesToSpawn);
        if (x21 != 0) {
            x20 = (int64_t)(this->ZombieTypesToSpawn_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZombieTypesToSpawn);
                goto loc_c0c8a4;
            }
            x0 = (int64_t)(x21);
            loc_c0c8a4:
            this->ZombieTypesToSpawn_end = x21;
            operator_delete@plt(x0);
        }
        return GridItemGravestonePropertySheet_vfunc_2_0x804c48(this);
        // 0xc0c848..0xc0c8c0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0c8c0 (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemTentProps;
        x21 = (int64_t)(this->ZombieTypesToSpawn);
        if (x21 != 0) {
            x20 = (int64_t)(this->ZombieTypesToSpawn_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZombieTypesToSpawn);
                goto loc_c0c91c;
            }
            x0 = (int64_t)(x21);
            loc_c0c91c:
            this->ZombieTypesToSpawn_end = x21;
            operator_delete@plt(x0);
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
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_c0c9b0;
            loc_c0c974: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_c0c97c: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_c0c984: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_c0c974;
        loc_c0c9b0:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_c0c97c;
        goto loc_c0c984;
        // 0xc0c8c0..0xc0c9c4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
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

    // helper @ 0x804f94 (320 bytes, 80 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0xba69e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto GridItemTentProps_getRtClass_0xba69e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d8e8) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemTentProps", call_1_2, &GridItemTentProps_construct_0xba6ab8);
            GridItemTentProps_registerClass_0xba6b2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8e8));
        }
        return x0;
        // 0xba69e8..0xba6a50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xba6ab8 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto GridItemTentProps_construct_0xba6ab8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_804f94();
        *(int64_t*)(call_0_1) = &vtable_GridItemTentProps;
        *(double*)((call_0_1 + 340)) = 2097152.5087890625 /* rodata 0x1baa2f8: f32x2={10.0f, 12.0f} */;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(double*)((char*)(call_0_1) + 0x178) = 2.3341953661e-313;
        return call_0_1;
        // 0xba6ab8..0xba6b2c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xba6b2c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto GridItemTentProps_registerClass_0xba6b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemTentProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemTentProps_buildSymbols_0xba6bf8, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xba6b2c..0xba6bf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xba6bf8 (1020 bytes, 255 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto GridItemTentProps_buildSymbols_0xba6bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d8e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8e8) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemTentProps", call_1_2, &GridItemTentProps_construct_0xba6ab8);
            GridItemTentProps_registerClass_0xba6b2c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8e8) = call_3_1;
            auto call_3_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_3_1->vfunc_8("GridItemTentProps", call_3_2, &GridItemTentProps_construct_0xba6ab8);
            GridItemTentProps_registerClass_0xba6b2c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xf) = *(__int128*)((char*)("GridItemGravestonePropertySheet") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemGravestonePropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x1f) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_30);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_30 = 34;
        local_40 = 0;
        local_20 = 0;
        std::string sso_30 = "TimeBetweenSpawns";
        std::string sso_10 = "ValueRange";
        auto call_6_2 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 340, call_6_2);
        sso_30 = "ZombieTypesToSpawn";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("std::vector<BasicZombieWeights>") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<BasicZombieWeights>");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        auto call_10_2 = sub_7e5dac(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 352, call_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "ZombieSpawnPointOffset";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 376, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_16_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xe) = *(__int128*)((char*)("CanBeEatenByGravebusterAtLevel") + 0xe);
        *(__int128*)(call_16_1) = *(__int128*)("CanBeEatenByGravebusterAtLevel");
        *(uint8_t*)((char*)(call_16_1) + 0x1e) = 0;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &local_30, 380, vcall_16_2);
        x0 = (int64_t)(vcall_16_3);
        if (((local_30) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xba6bf8..0xba6ff4: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2407548) ---
    //   [0] 0xba6a50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xba6bf0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0c848  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0c8c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
