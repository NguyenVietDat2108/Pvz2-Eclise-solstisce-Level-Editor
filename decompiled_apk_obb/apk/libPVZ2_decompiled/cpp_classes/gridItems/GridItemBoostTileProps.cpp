// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemBoostTileProps | VTable: 0x24b6040 (14 virtual slots) | type_info 0x24b60b0 | sizeof: 0x108 (264 bytes)
// C++ name: GridItemBoostTileProps
// Inheritance (RTTI primary bases): GridItemBoostTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemBoostTileProps : public GridItemAnimationProps {
public:
    // Member Fields (21 RtClass / accessed offsets):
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
    int32_t BoostLimit; // +0x100 (GridItemBoostTileProps :: long, default=1)
    float BoostAnimDurationSeconds; // +0x104 (GridItemBoostTileProps :: float, default=1)

    // vtable[0] @ 0x127d9cc (104 bytes, 26 instructions)
    // strings: ["GridItemBoostTileProps"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e720));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e720) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemBoostTileProps", call_1_2, &GridItemBoostTileProps_construct_0x127da34);
            GridItemBoostTileProps_registerClass_0x127da90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e720));
        }
        return x0;
        // 0x127d9cc..0x127da34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x127db50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x127db50..0x127db58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x127f2f8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->LinkedPopAnim) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_127f360;
            loc_127f328: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_127f330: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_127f338: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_127f328;
        loc_127f360:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_127f330;
        goto loc_127f338;
        // 0x127f2f8..0x127f374: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x127d964 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemBoostTileProps_getRtClass_0x127d964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e720));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e720) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemBoostTileProps", call_1_2, &GridItemBoostTileProps_construct_0x127da34);
            GridItemBoostTileProps_registerClass_0x127da90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e720));
        }
        return x0;
        // 0x127d964..0x127d9cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x127da34 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto GridItemBoostTileProps_construct_0x127da34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(264);
        sub_6bd264();
        *(int64_t*)(call_0_1) = &vtable_GridItemBoostTileProps;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0x3f80000000000001;
        return call_0_1;
        // 0x127da34..0x127da90: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x127da90 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemBoostTileProps_registerClass_0x127da90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemBoostTileProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemBoostTileProps_buildSymbols_0x127db58, 264, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x127da90..0x127db50: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x127db58 (628 bytes, 157 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto GridItemBoostTileProps_buildSymbols_0x127db58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e720));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x720) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemBoostTileProps", call_1_2, &GridItemBoostTileProps_construct_0x127da34);
            GridItemBoostTileProps_registerClass_0x127da90();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x720));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x720));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x720) = call_3_1;
            auto call_3_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_3_1->vfunc_8("GridItemBoostTileProps", call_3_2, &GridItemBoostTileProps_construct_0x127da34);
            GridItemBoostTileProps_registerClass_0x127da90();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x720));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GridItemAnimationProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "BoostLimit";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0x100, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("BoostAnimDurationSeconds") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("BoostAnimDurationSeconds");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 260, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x127db58..0x127ddcc: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24b6040) ---
    //   [0] 0x127d9cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x127db50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6bd174  inherited, implemented by GridItemAnimationProps; introduced by Sexy::RtObject
    //   [3] 0x127f2f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
