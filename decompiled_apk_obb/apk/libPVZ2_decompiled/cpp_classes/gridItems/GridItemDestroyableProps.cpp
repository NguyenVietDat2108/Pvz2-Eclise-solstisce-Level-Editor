// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemDestroyableProps | VTable: 0x23b42a0 (14 virtual slots) | type_info 0x23b4310 | sizeof: 0x188 (392 bytes)
// C++ name: GridItemDestroyableProps
// Inheritance (RTTI primary bases): GridItemDestroyableProps -> GridItemGravestonePropertySheet -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemDestroyableProps : public GridItemGravestonePropertySheet {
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
    void* DamageLayerRoot; // +0x158 (GridItemDestroyableProps :: std::string, default="")
    char* DamageLayerRoot_data; // +0x168 (GridItemDestroyableProps::DamageLayerRoot.__data_ :: char*)
    void* OverrideUndamagedLayer; // +0x170 (GridItemDestroyableProps :: std::string, default="")
    char* OverrideUndamagedLayer_data; // +0x180 (GridItemDestroyableProps::OverrideUndamagedLayer.__data_ :: char*)

    // vtable[0] @ 0x929058 (104 bytes, 26 instructions)
    // strings: ["GridItemDestroyableProps"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574190));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574190) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemDestroyableProps", call_1_2, &GridItemDestroyableProps_construct_0x9290c0);
            GridItemDestroyableProps_registerClass_0x92911c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574190));
        }
        return x0;
        // 0x929058..0x9290c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9291fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9291fc..0x929204: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x92a468 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemDestroyableProps;
        if (((this->OverrideUndamagedLayer) & 1) != 0) {
            operator_delete@plt(this->OverrideUndamagedLayer_data);
        }
        if (((this->DamageLayerRoot) & 1) != 0) {
            operator_delete@plt(this->DamageLayerRoot_data);
        }
        return GridItemGravestonePropertySheet_vfunc_2_0x804c48(this);
        // 0x92a468..0x92a4b8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x92a4b8 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemDestroyableProps;
        if (((this->OverrideUndamagedLayer) & 1) != 0) {
            operator_delete@plt(this->OverrideUndamagedLayer_data);
        }
        if (((this->DamageLayerRoot) & 1) != 0) {
            operator_delete@plt(this->DamageLayerRoot_data);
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
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_92a580;
            loc_92a548: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_92a550: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_92a558: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_92a548;
        loc_92a580:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_92a550;
        goto loc_92a558;
        // 0x92a4b8..0x92a594: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x928ff0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto GridItemDestroyableProps_getRtClass_0x928ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574190));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574190) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemDestroyableProps", call_1_2, &GridItemDestroyableProps_construct_0x9290c0);
            GridItemDestroyableProps_registerClass_0x92911c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574190));
        }
        return x0;
        // 0x928ff0..0x929058: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9290c0 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto GridItemDestroyableProps_construct_0x9290c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_804f94();
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)(call_0_1) = &vtable_GridItemDestroyableProps;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        return call_0_1;
        // 0x9290c0..0x92911c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x92911c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto GridItemDestroyableProps_registerClass_0x92911c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("GridItemDestroyableProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemDestroyableProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemDestroyableProps_buildSymbols_0x929204, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x92911c..0x9291fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x929204 (672 bytes, 168 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto GridItemDestroyableProps_buildSymbols_0x929204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574190));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x190) = call_1_1;
            auto call_1_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_1_1->vfunc_8("GridItemDestroyableProps", call_1_2, &GridItemDestroyableProps_construct_0x9290c0);
            GridItemDestroyableProps_registerClass_0x92911c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x190));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x190));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x190) = call_3_1;
            auto call_3_2 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            call_3_1->vfunc_8("GridItemDestroyableProps", call_3_2, &GridItemDestroyableProps_construct_0x9290c0);
            GridItemDestroyableProps_registerClass_0x92911c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x190));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xf) = *(__int128*)((char*)("GridItemGravestonePropertySheet") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemGravestonePropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x1f) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "DamageLayerRoot";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 344, vcall_6_3);
        sso_0 = "OverrideUndamagedLayer";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 368, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x929204..0x9294a4: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23b42a0) ---
    //   [0] 0x929058  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9291fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x92a468  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x92a4b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
