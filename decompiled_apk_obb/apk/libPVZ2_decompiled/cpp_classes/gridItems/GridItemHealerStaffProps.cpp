// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemHealerStaffProps | VTable: 0x240f0b8 (14 virtual slots) | type_info 0x240f130 | sizeof: 0x230 (560 bytes)
// C++ name: GridItemHealerStaffProps
// Inheritance (RTTI primary bases): GridItemHealerStaffProps -> GridItemEntityTargetingProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemHealerStaffProps : public GridItemEntityTargetingProps {
public:
    // Member Fields (33 RtClass / accessed offsets):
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
    int64_t Teams; // +0x1d8 (GridItemEntityTargetingProps :: std::vector<TeamFlags>, default=[])
    int64_t Teams_end; // +0x1e0 (GridItemEntityTargetingProps::Teams.__end_ :: int64_t)
    int64_t Actions; // +0x1f0 (GridItemEntityTargetingProps :: std::vector<GridItemAction>, default=[])
    int64_t Actions_end; // +0x1f8 (GridItemEntityTargetingProps::Actions.__end_ :: int64_t)
    int64_t UnhealableZombies; // +0x208 (GridItemHealerStaffProps :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0xbd72a0 (104 bytes, 26 instructions)
    // strings: ["GridItemHealerStaffProps"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eb80) = call_1_1;
            auto call_1_2 = GridItemEntityTargetingProps_getRtClass_0xa18d20();
            call_1_1->vfunc_8("GridItemHealerStaffProps", call_1_2, &GridItemHealerStaffProps_construct_0xbd7308);
            GridItemHealerStaffProps_registerClass_0xbd7428();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb80));
        }
        return x0;
        // 0xbd72a0..0xbd7308: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbd7508 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbd7508..0xbd7510: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0f764 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GridItemHealerStaffProps;
        this->UnhealableZombies = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->UnhealableZombies);
        x21 = (int64_t)(this->ptr_218);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_220);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_218);
                goto loc_c0f7dc;
            }
            x0 = (int64_t)(x21);
            loc_c0f7dc:
            this->ptr_220 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->vtable = &vtable_GridItemEntityTargetingProps;
        x21 = (int64_t)(this->Actions);
        if (x21 != 0) {
            x20 = (int64_t)(this->Actions_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 320)))->vfunc_2();
                    x20 = (int64_t)((x20 - 320));
                } while (x21 != x20);
                x0 = (int64_t)(this->Actions);
                goto loc_c0f838;
            }
            x0 = (int64_t)(x21);
            loc_c0f838:
            this->Actions_end = x21;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->Teams);
        if (x0 != 0) {
            this->Teams_end = x0;
            operator_delete@plt(x0);
        }
        return GridItemBreakableTargetProps_vfunc_2_0x9d1004(this);
        // 0xc0f764..0xc0f864: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0f864 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemHealerStaffProps_vfunc_2_0xc0f764(this);
        return operator_delete@plt(this);
        // 0xc0f864..0xc0f888: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xbd7238 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto GridItemHealerStaffProps_getRtClass_0xbd7238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eb80) = call_1_1;
            auto call_1_2 = GridItemEntityTargetingProps_getRtClass_0xa18d20();
            call_1_1->vfunc_8("GridItemHealerStaffProps", call_1_2, &GridItemHealerStaffProps_construct_0xbd7308);
            GridItemHealerStaffProps_registerClass_0xbd7428();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb80));
        }
        return x0;
        // 0xbd7238..0xbd72a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbd7308 (288 bytes, 72 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto GridItemHealerStaffProps_construct_0xbd7308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(560);
        sub_9d0df8();
        *(__int128*)((call_0_1 + 504)) = 0.0;
        *(__int128*)((call_0_1 + 488)) = 0.0;
        *(__int128*)((call_0_1 + 472)) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_GridItemHealerStaffProps;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 520));
        *(int32_t*)((char*)(call_0_1) + 0x210) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x228) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x220) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x208) = &vtable_ZombieRestrictionSet;
        return call_0_1;
        // 0xbd7308..0xbd7428: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0xbd7428 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto GridItemHealerStaffProps_registerClass_0xbd7428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GridItemHealerStaffProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemHealerStaffProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemHealerStaffProps_buildSymbols_0xbd7510, 560, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbd7428..0xbd7508: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbd7510 (600 bytes, 150 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto GridItemHealerStaffProps_buildSymbols_0xbd7510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257eb80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eb80) = call_1_1;
            auto call_1_2 = GridItemEntityTargetingProps_getRtClass_0xa18d20();
            call_1_1->vfunc_8("GridItemHealerStaffProps", call_1_2, &GridItemHealerStaffProps_construct_0xbd7308);
            GridItemHealerStaffProps_registerClass_0xbd7428();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257eb80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257eb80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257eb80) = call_3_1;
            auto call_3_2 = GridItemEntityTargetingProps_getRtClass_0xa18d20();
            call_3_1->vfunc_8("GridItemHealerStaffProps", call_3_2, &GridItemHealerStaffProps_construct_0xbd7308);
            GridItemHealerStaffProps_registerClass_0xbd7428();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257eb80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("GridItemEntityTargetingProps") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemEntityTargetingProps");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "UnhealableZombies";
        local_8 = 0;
        local_8 = 40;
        local_20 = 34;
        std::string sso_8 = "ZombieRestrictionSet";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_20, 520, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xbd7510..0xbd7768: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x240f0b8) ---
    //   [0] 0xbd72a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbd7508  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0f764  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0f864  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
