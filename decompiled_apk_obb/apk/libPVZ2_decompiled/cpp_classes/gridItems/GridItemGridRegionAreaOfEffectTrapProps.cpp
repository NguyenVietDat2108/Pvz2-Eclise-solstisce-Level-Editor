// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemGridRegionAreaOfEffectTrapProps | VTable: 0x241cd40 (14 virtual slots) | type_info 0x241cdb0 | sizeof: 0x170 (368 bytes)
// C++ name: GridItemGridRegionAreaOfEffectTrapProps
// Inheritance (RTTI primary bases): GridItemGridRegionAreaOfEffectTrapProps -> GridItemTriggerTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemGridRegionAreaOfEffectTrapProps : public GridItemTriggerTileProps {
public:
    // Member Fields (30 RtClass / accessed offsets):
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
    void* EffectObjectName; // +0x130 (GridItemGridRegionAreaOfEffectTrapProps :: std::string, default="")
    char* EffectObjectName_data; // +0x140 (GridItemGridRegionAreaOfEffectTrapProps::EffectObjectName.__data_ :: char*)
    void* TileBaseAnimation; // +0x148 (GridItemGridRegionAreaOfEffectTrapProps :: std::string, default="")
    char* TileBaseAnimation_data; // +0x158 (GridItemGridRegionAreaOfEffectTrapProps::TileBaseAnimation.__data_ :: char*)
    int32_t ColumnRadius; // +0x160 (GridItemGridRegionAreaOfEffectTrapProps :: long, default=1)
    int32_t RowRadius; // +0x164 (GridItemGridRegionAreaOfEffectTrapProps :: long, default=1)
    float TimeBetweenDamageEffectSpawnsInSeconds; // +0x168 (GridItemGridRegionAreaOfEffectTrapProps :: float, default=0)

    // vtable[0] @ 0xc31d10 (104 bytes, 26 instructions)
    // strings: ["GridItemGridRegionAreaOfEffectTrapProps"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582000));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582000) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemGridRegionAreaOfEffectTrapProps", call_1_2, &GridItemGridRegionAreaOfEffectTrapProps_construct_0xc31d78);
            GridItemGridRegionAreaOfEffectTrapProps_registerClass_0xc31de0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582000));
        }
        return x0;
        // 0xc31d10..0xc31d78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc31ec0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc31ec0..0xc31ec8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc33214 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGridRegionAreaOfEffectTrapProps;
        if (((this->TileBaseAnimation) & 1) != 0) {
            operator_delete@plt(this->TileBaseAnimation_data);
        }
        if (((this->EffectObjectName) & 1) != 0) {
            operator_delete@plt(this->EffectObjectName_data);
        }
        return GridItemTriggerTileProps_vfunc_2_0xa84158(this);
        // 0xc33214..0xc33264: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc33264 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemGridRegionAreaOfEffectTrapProps;
        if (((this->TileBaseAnimation) & 1) != 0) {
            operator_delete@plt(this->TileBaseAnimation_data);
        }
        if (((this->EffectObjectName) & 1) != 0) {
            operator_delete@plt(this->EffectObjectName_data);
        }
        this->vtable = &vtable_GridItemTriggerTileProps;
        x0 = (int64_t)(this->TriggeringEntityTypes);
        if (x0 != 0) {
            this->TriggeringEntityTypes_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->LinkedPopAnim) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_c3331c;
            loc_c332e4: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_c332ec: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_c332f4: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_c332e4;
        loc_c3331c:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_c332ec;
        goto loc_c332f4;
        // 0xc33264..0xc33330: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa83154 (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0xc31ca8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto GridItemGridRegionAreaOfEffectTrapProps_getRtClass_0xc31ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582000));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582000) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemGridRegionAreaOfEffectTrapProps", call_1_2, &GridItemGridRegionAreaOfEffectTrapProps_construct_0xc31d78);
            GridItemGridRegionAreaOfEffectTrapProps_registerClass_0xc31de0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582000));
        }
        return x0;
        // 0xc31ca8..0xc31d10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc31d78 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto GridItemGridRegionAreaOfEffectTrapProps_construct_0xc31d78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_a83154();
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(double*)((char*)(call_0_1) + 0x160) = simd_splat_imm(0x100000001);
        *(int64_t*)(call_0_1) = &vtable_GridItemGridRegionAreaOfEffectTrapProps;
        *(int32_t*)((char*)(call_0_1) + 0x168) = 0;
        return call_0_1;
        // 0xc31d78..0xc31de0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc31de0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto GridItemGridRegionAreaOfEffectTrapProps_registerClass_0xc31de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x1f) = *(int64_t*)((char*)("GridItemGridRegionAreaOfEffectTrapProps") + 0x1f);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGridRegionAreaOfEffectTrapProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGridRegionAreaOfEffectTrapProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x27) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemGridRegionAreaOfEffectTrapProps_buildSymbols_0xc31ec8, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc31de0..0xc31ec0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc31ec8 (1028 bytes, 257 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto GridItemGridRegionAreaOfEffectTrapProps_buildSymbols_0xc31ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582000));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(x23) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemGridRegionAreaOfEffectTrapProps", call_1_2, &GridItemGridRegionAreaOfEffectTrapProps_construct_0xc31d78);
            GridItemGridRegionAreaOfEffectTrapProps_registerClass_0xc31de0();
            x8 = (int64_t)(*(int64_t*)(x23));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(x23));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(x23) = call_3_1;
            auto call_3_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_3_1->vfunc_8("GridItemGridRegionAreaOfEffectTrapProps", call_3_2, &GridItemGridRegionAreaOfEffectTrapProps_construct_0xc31d78);
            GridItemGridRegionAreaOfEffectTrapProps_registerClass_0xc31de0();
            x8 = (int64_t)(*(int64_t*)(x23));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("GridItemTriggerTileProps") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemTriggerTileProps");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "EffectObjectName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 304, vcall_6_3);
        sso_0 = "TileBaseAnimation";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 328, vcall_8_2);
        sso_0 = "ColumnRadius";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 352, vcall_10_1);
        sso_0 = "RowRadius";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 356, vcall_12_1);
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x1e) = *(int64_t*)((char*)("TimeBetweenDamageEffectSpawnsInSeconds") + 0x1e);
        *(__int128*)(call_14_1) = *(__int128*)("TimeBetweenDamageEffectSpawnsInSeconds");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("TimeBetweenDamageEffectSpawnsInSeconds") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x26) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        auto vcall_14_3 = arg0->vfunc_13(arg1, sp, 360, vcall_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xc31ec8..0xc322cc: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x241cd40) ---
    //   [0] 0xc31d10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc31ec0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc33214  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc33264  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
