// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemBoardEntityConditionTargetProps | VTable: 0x24c5628 (14 virtual slots) | type_info 0x24c56a0 | sizeof: 0x1d8 (472 bytes)
// C++ name: GridItemBoardEntityConditionTargetProps
// Inheritance (RTTI primary bases): GridItemBoardEntityConditionTargetProps -> GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemBoardEntityConditionTargetProps : public GridItemBreakableTargetProps {
public:
    // Member Fields (26 RtClass / accessed offsets):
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

    // vtable[0] @ 0x133daec (104 bytes, 26 instructions)
    // strings: ["GridItemBoardEntityConditionTargetProps"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591498) = call_1_1;
            auto call_1_2 = GridItemBreakableTargetProps_getRtClass_0x132819c();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTargetProps", call_1_2, &GridItemBoardEntityConditionTargetProps_construct_0x133db54);
            GridItemBoardEntityConditionTargetProps_registerClass_0x133dba4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        }
        return x0;
        // 0x133daec..0x133db54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x133dc84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x133dc84..0x133dc8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x133f35c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemBreakableTargetProps_vfunc_2_0x9d1004(this);
        return operator_delete@plt(this);
        // 0x133f35c..0x133f380: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x133da84 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBoardEntityConditionTargetProps_getRtClass_0x133da84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591498) = call_1_1;
            auto call_1_2 = GridItemBreakableTargetProps_getRtClass_0x132819c();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTargetProps", call_1_2, &GridItemBoardEntityConditionTargetProps_construct_0x133db54);
            GridItemBoardEntityConditionTargetProps_registerClass_0x133dba4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        }
        return x0;
        // 0x133da84..0x133daec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133db54 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemBoardEntityConditionTargetProps_construct_0x133db54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(472);
        sub_9d0df8();
        *(int64_t*)(call_0_1) = &vtable_GridItemBoardEntityConditionTargetProps;
        return call_0_1;
        // 0x133db54..0x133dba4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x133dba4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBoardEntityConditionTargetProps_registerClass_0x133dba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1f) = *(int64_t*)((char*)("GridItemBoardEntityConditionTargetProps") + 0x1f);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBoardEntityConditionTargetProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemBoardEntityConditionTargetProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x27) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemBoardEntityConditionTargetProps_buildSymbols_0x133dc8c, 472, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x133dba4..0x133dc84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x133dc8c (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBoardEntityConditionTargetProps_buildSymbols_0x133dc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591498) = call_1_1;
            auto call_1_2 = GridItemBreakableTargetProps_getRtClass_0x132819c();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTargetProps", call_1_2, &GridItemBoardEntityConditionTargetProps_construct_0x133db54);
            GridItemBoardEntityConditionTargetProps_registerClass_0x133dba4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591498) = call_3_1;
            auto call_3_2 = GridItemBreakableTargetProps_getRtClass_0x132819c();
            call_3_1->vfunc_8("GridItemBoardEntityConditionTargetProps", call_3_2, &GridItemBoardEntityConditionTargetProps_construct_0x133db54);
            GridItemBoardEntityConditionTargetProps_registerClass_0x133dba4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("GridItemBreakableTargetProps") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemBreakableTargetProps");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x133dc8c..0x133de20: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24c5628) ---
    //   [0] 0x133daec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x133dc84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d1004  inherited, implemented by GridItemBreakableTargetProps; introduced by Sexy::RtObject
    //   [3] 0x133f35c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
