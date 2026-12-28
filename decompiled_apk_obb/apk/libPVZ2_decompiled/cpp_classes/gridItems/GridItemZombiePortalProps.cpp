// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemZombiePortalProps | VTable: 0x239dfe8 (14 virtual slots) | type_info 0x239e060 | sizeof: 0x178 (376 bytes)
// C++ name: GridItemZombiePortalProps
// Inheritance (RTTI primary bases): GridItemZombiePortalProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemZombiePortalProps : public GridItemAnimationProps {
public:
    // Member Fields (31 RtClass / accessed offsets):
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
    float TimeBetweenSpawns; // +0x100 (GridItemZombiePortalProps :: ValueRange, default={"Min":10,"Max":12})
    int64_t ZombieTypesToSpawn; // +0x108 (GridItemZombiePortalProps :: std::vector<BasicZombieWeights>, default=[])
    int64_t ZombieTypesToSpawn_end; // +0x110 (GridItemZombiePortalProps::ZombieTypesToSpawn.__end_ :: int64_t)
    int32_t ZombiesToSpawn; // +0x120 (GridItemZombiePortalProps :: long, default=3)
    int32_t ZombieSpawnPointOffset; // +0x124 (GridItemZombiePortalProps :: long, default=-80)
    int32_t ZombieSpawnMethod; // +0x128 (GridItemZombiePortalProps :: GridItemZombieSpawnMethod, default="Random")
    void* SpawnAnimation; // +0x130 (GridItemZombiePortalProps :: std::string, default="")
    char* SpawnAnimation_data; // +0x140 (GridItemZombiePortalProps::SpawnAnimation.__data_ :: char*)
    void* CloseAnimation; // +0x148 (GridItemZombiePortalProps :: std::string, default="")
    char* CloseAnimation_data; // +0x158 (GridItemZombiePortalProps::CloseAnimation.__data_ :: char*)
    void* World; // +0x160 (GridItemZombiePortalProps :: std::string, default="")
    char* World_data; // +0x170 (GridItemZombiePortalProps::World.__data_ :: char*)

    // vtable[0] @ 0x7e18e4 (104 bytes, 26 instructions)
    // strings: ["GridItemZombiePortalProps"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570e80) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemZombiePortalProps", call_1_2, &GridItemZombiePortalProps_construct_0x7e194c);
            GridItemZombiePortalProps_registerClass_0x7e19d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e80));
        }
        return x0;
        // 0x7e18e4..0x7e194c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7e1fc4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7e1fc4..0x7e1fcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7e5b40 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemZombiePortalProps;
        if (((this->World) & 1) == 0) {
            if (((this->CloseAnimation) & 1) != 0) goto loc_7e5b98;
            loc_7e5b74: // loop header
            if (((this->SpawnAnimation) & 1) != 0) goto loc_7e5ba8;
            loc_7e5b7c: // loop header
            x21 = (int64_t)(this->ZombieTypesToSpawn);
            if (x21 != 0) goto loc_7e5bb8;
            goto loc_7e5bf0;
        }
        operator_delete@plt(this->World_data);
        if (((this->CloseAnimation) & 1) == 0) goto loc_7e5b74;
        loc_7e5b98:
        operator_delete@plt(this->CloseAnimation_data);
        if (((this->SpawnAnimation) & 1) == 0) goto loc_7e5b7c;
        loc_7e5ba8:
        operator_delete@plt(this->SpawnAnimation_data);
        x21 = (int64_t)(this->ZombieTypesToSpawn);
        if (x21 != 0) {
            loc_7e5bb8:
            x20 = (int64_t)(this->ZombieTypesToSpawn_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZombieTypesToSpawn);
                goto loc_7e5be8;
            }
            x0 = (int64_t)(x21);
            loc_7e5be8:
            this->ZombieTypesToSpawn_end = x21;
            operator_delete@plt(x0);
        }
        loc_7e5bf0:
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->LinkedPopAnim) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_7e5c44;
            loc_7e5c10: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_7e5c18: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_7e5c20: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_7e5c10;
        loc_7e5c44:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_7e5c18;
        goto loc_7e5c20;
        // 0x7e5b40..0x7e5c58: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7e5c58 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemZombiePortalProps_vfunc_2_0x7e5b40(this);
        return operator_delete@plt(this);
        // 0x7e5c58..0x7e5c7c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7e187c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto GridItemZombiePortalProps_getRtClass_0x7e187c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570e80) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemZombiePortalProps", call_1_2, &GridItemZombiePortalProps_construct_0x7e194c);
            GridItemZombiePortalProps_registerClass_0x7e19d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570e80));
        }
        return x0;
        // 0x7e187c..0x7e18e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7e194c (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto GridItemZombiePortalProps_construct_0x7e194c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_6bd264();
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x108) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)(call_0_1) = &vtable_GridItemZombiePortalProps;
        *(double*)((char*)(call_0_1) + 0x100) = 2097152.5087890625 /* rodata 0x1baa2f8: f32x2={10.0f, 12.0f} */;
        *(double*)((char*)(call_0_1) + 0x120) = NAN;
        memset@plt((call_0_1 + 304), 0, 72);
        return call_0_1;
        // 0x7e194c..0x7e19d0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7e19d0 (1524 bytes, 381 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto GridItemZombiePortalProps_registerClass_0x7e19d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 28015;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x646e6152;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "NonRandomInOrder";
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
        sso_20 = "NonRandomShuffled";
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("GridItemZombieSpawnMethod") + 0x9);
                *(__int128*)(call_12_1) = *(__int128*)("GridItemZombieSpawnMethod");
                *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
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
                goto loc_7e1c04;
            }
            x0 = (int64_t)(x19);
            loc_7e1c04:
            operator_delete@plt(x0);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x4e45504f;
        local_25 = 0;
        local_38 = 1;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = (int64_t)(((int32_t)(0x454c4449 /* 3268.2678f */)));
        local_25 = 0;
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
        local_20 = 10;
        local_25 = 69;
        local_30 = 0;
        local_21 = 0x534f4c43;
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
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x19 = (int64_t)(call_34_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_35_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_35_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("GridItemZombiePortalState") + 0x9);
                *(__int128*)(call_35_1) = *(__int128*)("GridItemZombiePortalState");
                *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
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
                goto loc_7e1e14;
            }
            x0 = (int64_t)(x19);
            loc_7e1e14:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        x0 = (int64_t)(call_46_1);
        if (x0 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            x19 = (int64_t)(call_47_1);
            if (x0 != 0) {
                auto call_48_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_48_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_48_1) + 0x9) = *(__int128*)((char*)("GridItemZombiePortalProps") + 0x9);
                *(__int128*)(call_48_1) = *(__int128*)("GridItemZombiePortalProps");
                *(uint8_t*)((char*)(call_48_1) + 0x19) = 0;
                auto vcall_48_2 = x19->vfunc_5(&local_20, &GridItemZombiePortalProps_buildSymbols_0x7e1fcc, 376, 0);
                x0 = (int64_t)(vcall_48_2);
                if (((local_20) & 1) != 0) {
                    auto call_49_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_49_1);
                }
            }
        }
        return x0;
        // 0x7e19d0..0x7e1fc4: 381 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 88 basic blocks (8 unwind)
    }

    // helper @ 0x7e1fcc (1584 bytes, 396 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto GridItemZombiePortalProps_buildSymbols_0x7e1fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570e80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe80) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemZombiePortalProps", call_1_2, &GridItemZombiePortalProps_construct_0x7e194c);
            GridItemZombiePortalProps_registerClass_0x7e19d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe80) = call_3_1;
            auto call_3_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_3_1->vfunc_8("GridItemZombiePortalProps", call_3_2, &GridItemZombiePortalProps_construct_0x7e194c);
            GridItemZombiePortalProps_registerClass_0x7e19d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemAnimationProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_30 = 0;
        local_10 = 0;
        sso_20 = "TimeBetweenSpawns";
        std::string sso_0 = "ValueRange";
        auto call_6_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0x100, call_6_2);
        sso_20 = "ZombieTypesToSpawn";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("std::vector<BasicZombieWeights>") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<BasicZombieWeights>");
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        auto call_10_2 = sub_7e5dac(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 264, call_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "ZombieSpawnPointOffset";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 292, vcall_14_1);
        sso_20 = "ZombiesToSpawn";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 288, vcall_16_1);
        sso_20 = "ZombieSpawnMethod";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_18_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_18_1) + 0x9) = *(__int128*)((char*)("GridItemZombieSpawnMethod") + 0x9);
        *(__int128*)(call_18_1) = *(__int128*)("GridItemZombieSpawnMethod");
        *(uint8_t*)((char*)(call_18_1) + 0x19) = 0;
        auto call_18_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 296, call_18_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "SpawnAnimation";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 304, vcall_22_2);
        sso_20 = "CloseAnimation";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 328, vcall_24_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        auto vcall_26_3 = arg0->vfunc_13(arg1, &local_20, 352, vcall_26_2);
        x0 = (int64_t)(vcall_26_3);
        if (((local_20) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x7e1fcc..0x7e25fc: 396 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (8 unwind)
    }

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

    // --- Complete Virtual Slot Table (14 slots of 0x239dfe8) ---
    //   [0] 0x7e18e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7e1fc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7e5b40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7e5c58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
