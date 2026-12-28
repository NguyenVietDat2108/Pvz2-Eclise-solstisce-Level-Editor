// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemTriggerTileProps | VTable: 0x23c9c00 (14 virtual slots) | type_info 0x23c9c70 | sizeof: 0x130 (304 bytes)
// C++ name: GridItemTriggerTileProps
// Inheritance (RTTI primary bases): GridItemTriggerTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemTriggerTileProps : public GridItemAnimationProps {
public:
    // Member Fields (23 RtClass / accessed offsets):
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

    // vtable[0] @ 0xa82fcc (104 bytes, 26 instructions)
    // strings: ["GridItemTriggerTileProps"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ec0) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemTriggerTileProps", call_1_2, &GridItemTriggerTileProps_construct_0xa83034);
            GridItemTriggerTileProps_registerClass_0xa83074();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec0));
        }
        return x0;
        // 0xa82fcc..0xa83034: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa83210 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa83210..0xa83218: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa84158 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemTriggerTileProps;
        x0 = (int64_t)(this->TriggeringEntityTypes);
        if (x0 != 0) {
            this->TriggeringEntityTypes_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->LinkedPopAnim) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_a841d8;
            loc_a841a8: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_a841b0: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_a841b8: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_a841a8;
        loc_a841d8:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_a841b0;
        goto loc_a841b8;
        // 0xa84158..0xa841ec: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa841ec (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_GridItemTriggerTileProps;
        x0 = (int64_t)(this->TriggeringEntityTypes);
        if (x0 != 0) {
            this->TriggeringEntityTypes_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->LinkedPopAnim) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_a84274;
            loc_a8423c: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_a84244: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_a8424c: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_a8423c;
        loc_a84274:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_a84244;
        goto loc_a8424c;
        // 0xa841ec..0xa84288: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d0188 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d0188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_BoardEntityTypeFlag;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5d0188..0x5d025c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa82f64 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto GridItemTriggerTileProps_getRtClass_0xa82f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ec0) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemTriggerTileProps", call_1_2, &GridItemTriggerTileProps_construct_0xa83034);
            GridItemTriggerTileProps_registerClass_0xa83074();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec0));
        }
        return x0;
        // 0xa82f64..0xa82fcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa83034 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto GridItemTriggerTileProps_construct_0xa83034(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(304);
        sub_a83154();
        return call_0_1;
        // 0xa83034..0xa83074: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa83074 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto GridItemTriggerTileProps_registerClass_0xa83074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GridItemTriggerTileProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemTriggerTileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemTriggerTileProps_buildSymbols_0xa83218, 304, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa83074..0xa83154: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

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

    // helper @ 0xa83218 (880 bytes, 220 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto GridItemTriggerTileProps_buildSymbols_0xa83218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ec0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xec0) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemTriggerTileProps", call_1_2, &GridItemTriggerTileProps_construct_0xa83034);
            GridItemTriggerTileProps_registerClass_0xa83074();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xec0) = call_3_1;
            auto call_3_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_3_1->vfunc_8("GridItemTriggerTileProps", call_3_2, &GridItemTriggerTileProps_construct_0xa83034);
            GridItemTriggerTileProps_registerClass_0xa83074();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemAnimationProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "TriggeringEntityTypes";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<BoardEntityTypeFlag>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<BoardEntityTypeFlag>") + 0x10);
        auto call_6_3 = sub_5d0188(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0x100, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "TriggerRect";
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        auto call_10_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 280, call_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xc) = *(__int128*)((char*)("TimeBetweenTriggersInSeconds") + 0xc);
        *(__int128*)(call_14_1) = *(__int128*)("TimeBetweenTriggersInSeconds");
        *(uint8_t*)((char*)(call_14_1) + 0x1c) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &local_20, 296, vcall_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xa83218..0xa83588: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23c9c00) ---
    //   [0] 0xa82fcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa83210  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa84158  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa841ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
