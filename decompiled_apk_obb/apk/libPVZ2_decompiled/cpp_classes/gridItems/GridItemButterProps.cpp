// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemButterProps | VTable: 0x2465578 (14 virtual slots) | type_info 0x24655f0 | sizeof: 0x158 (344 bytes)
// C++ name: GridItemButterProps
// Inheritance (RTTI primary bases): GridItemButterProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemButterProps : public GridItemAnimationProps {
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
    void* PopAnim; // +0x98 (GridItemButterProps :: std::string, default="")
    char* PopAnim_data; // +0xa8 (GridItemAnimationProps::PopAnim.__data_ :: char*)
    void* PopAnimRigClass; // +0xb0 (GridItemAnimationProps :: std::string, default="PopAnimRig")
    char* PopAnimRigClass_data; // +0xc0 (GridItemAnimationProps::PopAnimRigClass.__data_ :: char*)
    float PopAnimRenderOffset; // +0xc8 (GridItemButterProps :: SexyVector2, default={"x":100,"y":115})
    float PopAnimRenderScale; // +0xd0 (GridItemAnimationProps :: SexyVector2, default={"x":1,"y":1})
    void* LinkedPopAnim; // +0xd8 (GridItemAnimationProps :: std::string, default="")
    char* LinkedPopAnim_data; // +0xe8 (GridItemAnimationProps::LinkedPopAnim.__data_ :: char*)
    float LinkedOffset; // +0xf0 (GridItemAnimationProps :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t LinkedLayerOffset; // +0xfc (GridItemAnimationProps :: long, default=1)
    int64_t ZombiesExcludeList; // +0x100 (GridItemButterProps :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    void* ParentPlantType; // +0x128 (GridItemButterProps :: std::string, default="")
    char* ParentPlantType_data; // +0x138 (GridItemButterProps::ParentPlantType.__data_ :: char*)
    int64_t ZConditions; // +0x140 (GridItemButterProps :: std::vector<ZombieConditionEntry>, default=[])
    int64_t ZConditions_end; // +0x148 (GridItemButterProps::ZConditions.__end_ :: int64_t)

    // vtable[0] @ 0x10082b8 (104 bytes, 26 instructions)
    // strings: ["GridItemButterProps"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25882a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25882a0) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemButterProps", call_1_2, &GridItemButterProps_construct_0x1008320);
            GridItemButterProps_registerClass_0x1008404();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25882a0));
        }
        return x0;
        // 0x10082b8..0x1008320: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10084cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10084cc..0x10084d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101c428 (272 bytes, 68 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GridItemButterProps;
        x0 = (int64_t)(this->ZConditions);
        if (x0 != 0) {
            this->ZConditions_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->ParentPlantType) & 1) != 0) {
            operator_delete@plt(this->ParentPlantType_data);
        }
        this->ZombiesExcludeList = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ZombiesExcludeList);
        x21 = (int64_t)(this->ptr_110);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_118);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_110);
                goto loc_101c4c0;
            }
            x0 = (int64_t)(x21);
            loc_101c4c0:
            this->ptr_118 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->vtable = &vtable_GridItemAnimationProps;
        if (((this->LinkedPopAnim) & 1) == 0) {
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_101c524;
            loc_101c4f0: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_101c4f8: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_101c500: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_101c4f0;
        loc_101c524:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_101c4f8;
        goto loc_101c500;
        // 0x101c428..0x101c538: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c538 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemButterProps_vfunc_2_0x101c428(this);
        return operator_delete@plt(this);
        // 0x101c538..0x101c55c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e174 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67e174..0x67e248: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1008250 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto GridItemButterProps_getRtClass_0x1008250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25882a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25882a0) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemButterProps", call_1_2, &GridItemButterProps_construct_0x1008320);
            GridItemButterProps_registerClass_0x1008404();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25882a0));
        }
        return x0;
        // 0x1008250..0x10082b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1008320 (228 bytes, 57 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto GridItemButterProps_construct_0x1008320(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(344);
        sub_6bd264();
        *(int64_t*)(call_0_1) = &vtable_GridItemButterProps;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 256));
        *(int32_t*)((char*)(call_0_1) + 0x108) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = &vtable_ClassRestrictionSet;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        return call_0_1;
        // 0x1008320..0x1008404: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1008404 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto GridItemButterProps_registerClass_0x1008404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemButterProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemButterProps_buildSymbols_0x10084d4, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1008404..0x10084cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10084d4 (1220 bytes, 305 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto GridItemButterProps_buildSymbols_0x10084d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25882a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2a0) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemButterProps", call_1_2, &GridItemButterProps_construct_0x1008320);
            GridItemButterProps_registerClass_0x1008404();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2a0) = call_3_1;
            auto call_3_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_3_1->vfunc_8("GridItemButterProps", call_3_2, &GridItemButterProps_construct_0x1008320);
            GridItemButterProps_registerClass_0x1008404();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemAnimationProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 152, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        local_30 = 0;
        local_10 = 0;
        sso_20 = "PopAnimRenderOffset";
        std::string sso_0 = "SexyVector2";
        auto call_8_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 200, call_8_1);
        sso_20 = "ZombiesExcludeList";
        local_0 = 0;
        local_8 = 0;
        local_0 = 38;
        local_20 = 36;
        local_10 = 0;
        sso_0 = "ClassRestrictionSet";
        auto call_12_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 0x100, call_12_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ParentPlantType";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 296, vcall_16_2);
        sso_20 = "ZConditions";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<ZombieConditionEntry>");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("std::vector<ZombieConditionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x21) = 0;
        auto call_18_2 = sub_67e174(arg0, sp);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_20, 320, call_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_0) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x10084d4..0x1008998: 305 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2465578) ---
    //   [0] 0x10082b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10084cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101c428  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101c538  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
