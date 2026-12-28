// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemProjectileTrapProps | VTable: 0x24b8460 (14 virtual slots) | type_info 0x24b84d0 | sizeof: 0x178 (376 bytes)
// C++ name: GridItemProjectileTrapProps
// Inheritance (RTTI primary bases): GridItemProjectileTrapProps -> GridItemTriggerTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemProjectileTrapProps : public GridItemTriggerTileProps {
public:
    // Member Fields (29 RtClass / accessed offsets):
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
    void* PopAnimRigClass; // +0xb0 (GridItemAnimationProps :: std::string, default="PopAnimRig")
    char* PopAnimRigClass_data; // +0xc0 (GridItemAnimationProps::PopAnimRigClass.__data_ :: char*)
    float PopAnimRenderOffset; // +0xc8 (GridItemAnimationProps :: SexyVector2, default={"x":100,"y":115})
    float PopAnimRenderScale; // +0xd0 (GridItemAnimationProps :: SexyVector2, default={"x":1,"y":1})
    void* LinkedPopAnim; // +0xd8 (GridItemAnimationProps :: std::string, default="")
    char* LinkedPopAnim_data; // +0xe8 (GridItemAnimationProps::LinkedPopAnim.__data_ :: char*)
    float LinkedOffset; // +0xf0 (GridItemAnimationProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t LinkedLayerOffset; // +0xfc (GridItemAnimationProps :: long, default=1)
    int64_t TriggeringEntityTypes; // +0x100 (GridItemTriggerTileProps :: std::vector<BoardEntityTypeFlag>)
    int64_t TriggeringEntityTypes_end; // +0x108 (GridItemTriggerTileProps::TriggeringEntityTypes.__end_ :: int64_t)
    int32_t TriggerRect; // +0x118 (GridItemTriggerTileProps :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    float TimeBetweenTriggersInSeconds; // +0x128 (GridItemTriggerTileProps :: float)
    int64_t PositioningFlags; // +0x130 (GridItemProjectileTrapProps :: std::vector<GridItemProjectileTrapPositioningFlags>)
    int64_t PositioningFlags_end; // +0x138 (GridItemProjectileTrapProps::PositioningFlags.__end_ :: int64_t)
    uint64_t ProjectileTypeToSpawn; // +0x148 (GridItemProjectileTrapProps :: RtWeakPtr<ProjectilePropertySheet>)
    void* TileBaseAnimation; // +0x150 (GridItemProjectileTrapProps :: std::string, default="")
    char* TileBaseAnimation_data; // +0x160 (GridItemProjectileTrapProps::TileBaseAnimation.__data_ :: char*)
    float ProjectileFireOriginOffset; // +0x168 (GridItemProjectileTrapProps :: SexyVector3, default={"x":0,"y":0,"z":0})

    // vtable[0] @ 0x12a211c (104 bytes, 26 instructions)
    // strings: ["GridItemProjectileTrapProps"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ef18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ef18) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemProjectileTrapProps", call_1_2, &GridItemProjectileTrapProps_construct_0x12a2184);
            GridItemProjectileTrapProps_registerClass_0x12a21c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ef18));
        }
        return x0;
        // 0x12a211c..0x12a2184: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12a26d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12a26d0..0x12a26d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12a37b0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemProjectileTrapProps;
        if (((this->TileBaseAnimation) & 1) != 0) {
            operator_delete@plt(this->TileBaseAnimation_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->ProjectileTypeToSpawn);
        x0 = (int64_t)(this->PositioningFlags);
        if (x0 != 0) {
            this->PositioningFlags_end = x0;
            operator_delete@plt(x0);
        }
        return GridItemTriggerTileProps_vfunc_2_0xa84158(this);
        // 0x12a37b0..0x12a3808: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12a3808 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemProjectileTrapProps;
        if (((this->TileBaseAnimation) & 1) != 0) {
            operator_delete@plt(this->TileBaseAnimation_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->ProjectileTypeToSpawn);
        x0 = (int64_t)(this->PositioningFlags);
        if (x0 != 0) {
            this->PositioningFlags_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemTriggerTileProps;
        x0 = (int64_t)(this->TriggeringEntityTypes);
        if (x0 != 0) {
            this->TriggeringEntityTypes_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->LinkedPopAnim) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_12a38c8;
            loc_12a3890: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12a3898: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12a38a0: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_12a3890;
        loc_12a38c8:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12a3898;
        goto loc_12a38a0;
        // 0x12a3808..0x12a38dc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa83154 (188 bytes, 47 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a83154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6bd264(arg0);
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemTriggerTileProps;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        auto call_0_2 = operator_new@plt(4);
        *(int64_t*)((char*)(arg0) + 0x110) = (call_0_2 + 4);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int32_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x108) = (call_0_2 + 4);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        return call_0_2;
        // 0xa83154..0xa83210: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12a20b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemProjectileTrapProps_getRtClass_0x12a20b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ef18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ef18) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemProjectileTrapProps", call_1_2, &GridItemProjectileTrapProps_construct_0x12a2184);
            GridItemProjectileTrapProps_registerClass_0x12a21c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ef18));
        }
        return x0;
        // 0x12a20b4..0x12a211c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a2184 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto GridItemProjectileTrapProps_construct_0x12a2184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_12a25c0();
        return call_0_1;
        // 0x12a2184..0x12a21c4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12a21c4 (1020 bytes, 255 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemProjectileTrapProps_registerClass_0x12a21c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 27745;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x756e616d;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 120;
        local_30 = 0;
        local_21 = 0x6b636f6c;
        local_38 = 1;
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
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 121;
        local_30 = 0;
        local_21 = 0x6b636f6c;
        local_38 = 2;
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
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x6c6c616b636f6c;
        local_30 = 0;
        local_38 = 3;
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
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x19 = (int64_t)(call_15_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_16_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_16_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_16_1) + 0x1e) = *(int64_t*)((char*)("GridItemProjectileTrapPositioningFlags") + 0x1e);
                *(__int128*)(call_16_1) = *(__int128*)("GridItemProjectileTrapPositioningFlags");
                *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("GridItemProjectileTrapPositioningFlags") + 0x10);
                *(uint8_t*)((char*)(call_16_1) + 0x26) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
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
                goto loc_12a2478;
            }
            x0 = (int64_t)(x19);
            loc_12a2478:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            x19 = (int64_t)(call_28_1);
            if (x0 != 0) {
                auto call_29_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_29_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_29_1) + 0xb) = *(__int128*)((char*)("GridItemProjectileTrapProps") + 0xb);
                *(__int128*)(call_29_1) = *(__int128*)("GridItemProjectileTrapProps");
                *(uint8_t*)((char*)(call_29_1) + 0x1b) = 0;
                auto vcall_29_2 = x19->vfunc_5(&local_20, &GridItemProjectileTrapProps_buildSymbols_0x12a26d8, 376, 0);
                x0 = (int64_t)(vcall_29_2);
                if (((local_20) & 1) != 0) {
                    auto call_30_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_30_1);
                }
            }
        }
        return x0;
        // 0x12a21c4..0x12a25c0: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 55 basic blocks (5 unwind)
    }

    // helper @ 0x12a25c0 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a25c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a83154(arg0);
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemProjectileTrapProps;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        auto call_0_2 = operator_new@plt(4);
        *(int64_t*)((char*)(arg0) + 0x140) = (call_0_2 + 4);
        *(int32_t*)(call_0_2) = 3;
        *(int64_t*)((char*)(arg0) + 0x130) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x138) = (call_0_2 + 4);
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 328));
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(__int128*)((char*)(arg0) + 0x150) = 0.0;
        *(__int128*)((char*)(arg0) + 0x160) = 0.0;
        return call_0_3;
        // 0x12a25c0..0x12a26d0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x12a26d8 (1276 bytes, 319 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemProjectileTrapProps_buildSymbols_0x12a26d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ef18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf18) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemProjectileTrapProps", call_1_2, &GridItemProjectileTrapProps_construct_0x12a2184);
            GridItemProjectileTrapProps_registerClass_0x12a21c4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf18) = call_3_1;
            auto call_3_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_3_1->vfunc_8("GridItemProjectileTrapProps", call_3_2, &GridItemProjectileTrapProps_construct_0x12a2184);
            GridItemProjectileTrapProps_registerClass_0x12a21c4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_4_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("GridItemTriggerTileProps") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemTriggerTileProps");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_40);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_40 = "PositioningFlags";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_2 = operator_new@plt(64);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1b901f0: i32x4={65, 0, 51, 0} */;
        memcpy@plt(call_6_2, "std::vector<GridItemProjectileTrapPositioningFlags>", 51);
        *(uint8_t*)((char*)(call_6_2) + 0x33) = 0;
        auto call_6_4 = sub_12a3938(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 304, call_6_4);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "ProjectileTypeToSpawn";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(uint16_t*)((char*)(call_10_1) + 0x20) = 15988;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("RtWeakPtr<ProjectilePropertySheet>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ProjectilePropertySheet>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x22) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_10_3 = sub_161b22c(arg0, &local_40);
        auto vcall_10_4 = arg0->vfunc_10(3, call_10_3, 0);
        x21 = (int64_t)(vcall_10_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 328, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_40 = "TileBaseAnimation";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 336, vcall_16_2);
        auto call_18_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        *(__int128*)((char*)(call_18_1) + 0xa) = *(__int128*)((char*)("ProjectileFireOriginOffset") + 0xa);
        local_50 = (int64_t)(call_18_1);
        local_30 = 0;
        *(uint8_t*)((char*)(call_18_1) + 0x1a) = 0;
        *(__int128*)(call_18_1) = *(__int128*)("ProjectileFireOriginOffset");
        sso_20 = "SexyVector3";
        auto call_18_2 = sub_161b22c(arg0, &sso_20);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &local_40, 360, call_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_40) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x12a26d8..0x12a2bd4: 319 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0x12a3938 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a3938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GridItemProjectileTrapPositioningFlags;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12a3938..0x12a3a0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24b8460) ---
    //   [0] 0x12a211c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12a26d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12a37b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12a3808  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
