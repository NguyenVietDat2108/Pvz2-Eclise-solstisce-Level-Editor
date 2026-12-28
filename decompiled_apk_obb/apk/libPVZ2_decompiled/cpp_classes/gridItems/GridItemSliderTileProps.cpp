// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemSliderTileProps | VTable: 0x2490338 (14 virtual slots) | type_info 0x24903b0 | sizeof: 0x138 (312 bytes)
// C++ name: GridItemSliderTileProps
// Inheritance (RTTI primary bases): GridItemSliderTileProps -> GridItemTriggerTileProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemSliderTileProps : public GridItemTriggerTileProps {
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
    int32_t Direction; // +0x12c (GridItemSliderTileProps :: GridItemSliderDirection, default=-1)
    float SlideDuration; // +0x130 (GridItemSliderTileProps :: float, default=1)
    float SlideZombieLaneChangeCooldown; // +0x134 (GridItemSliderTileProps :: float, default=0.1)

    // vtable[0] @ 0x10b0d10 (104 bytes, 26 instructions)
    // strings: ["GridItemSliderTileProps"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a340));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a340) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemSliderTileProps", call_1_2, &GridItemSliderTileProps_construct_0x10b0d78);
            GridItemSliderTileProps_registerClass_0x10b0ddc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a340));
        }
        return x0;
        // 0x10b0d10..0x10b0d78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10b10b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10b10b8..0x10b10c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10b310c (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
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
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_10b3194;
            loc_10b315c: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_10b3164: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_10b316c: // loop header
            GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_10b315c;
        loc_10b3194:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_10b3164;
        goto loc_10b316c;
        // 0x10b310c..0x10b31a8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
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

    // helper @ 0x10b0ca8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto GridItemSliderTileProps_getRtClass_0x10b0ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a340));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a340) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemSliderTileProps", call_1_2, &GridItemSliderTileProps_construct_0x10b0d78);
            GridItemSliderTileProps_registerClass_0x10b0ddc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a340));
        }
        return x0;
        // 0x10b0ca8..0x10b0d10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b0d78 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto GridItemSliderTileProps_construct_0x10b0d78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_a83154();
        *(int64_t*)(call_0_1) = &vtable_GridItemSliderTileProps;
        *(int32_t*)((char*)(call_0_1) + 0x12c) = -1;
        *(float*)((char*)(call_0_1) + 0x130) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x134) = 0.1f;
        return call_0_1;
        // 0x10b0d78..0x10b0ddc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10b0ddc (732 bytes, 183 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto GridItemSliderTileProps_registerClass_0x10b0ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 28789;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x6e776f64;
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
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x19 = (int64_t)(call_7_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_8_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_8_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("GridItemSliderDirection") + 0xf);
                *(__int128*)(call_8_1) = *(__int128*)("GridItemSliderDirection");
                *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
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
                goto loc_10b0f78;
            }
            x0 = (int64_t)(x19);
            loc_10b0f78:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        x0 = (int64_t)(call_19_1);
        if (x0 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            x19 = (int64_t)(call_20_1);
            if (x0 != 0) {
                auto call_21_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_21_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_21_1) + 0xf) = *(int64_t*)((char*)("GridItemSliderTileProps") + 0xf);
                *(__int128*)(call_21_1) = *(__int128*)("GridItemSliderTileProps");
                *(uint8_t*)((char*)(call_21_1) + 0x17) = 0;
                auto vcall_21_2 = x19->vfunc_5(&local_20, &GridItemSliderTileProps_buildSymbols_0x10b10c0, 312, 0);
                x0 = (int64_t)(vcall_21_2);
                if (((local_20) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_22_1);
                }
            }
        }
        return x0;
        // 0x10b0ddc..0x10b10b8: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x10b10c0 (860 bytes, 215 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto GridItemSliderTileProps_buildSymbols_0x10b10c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a340));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x340) = call_1_1;
            auto call_1_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_1_1->vfunc_8("GridItemSliderTileProps", call_1_2, &GridItemSliderTileProps_construct_0x10b0d78);
            GridItemSliderTileProps_registerClass_0x10b0ddc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x340));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x340));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x340) = call_3_1;
            auto call_3_2 = GridItemTriggerTileProps_getRtClass_0xa82f64();
            call_3_1->vfunc_8("GridItemSliderTileProps", call_3_2, &GridItemSliderTileProps_construct_0x10b0d78);
            GridItemSliderTileProps_registerClass_0x10b0ddc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x340));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("GridItemTriggerTileProps") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("GridItemTriggerTileProps");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "Direction";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("GridItemSliderDirection") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("GridItemSliderDirection");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        auto call_6_3 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 300, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "SlideDuration";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 304, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("SlideZombieLaneChangeCooldown") + 0xd);
        *(__int128*)(call_12_1) = *(__int128*)("SlideZombieLaneChangeCooldown");
        *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &local_20, 308, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_20) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x10b10c0..0x10b141c: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2490338) ---
    //   [0] 0x10b0d10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10b10b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa84158  inherited, implemented by GridItemTriggerTileProps; introduced by Sexy::RtObject
    //   [3] 0x10b310c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
