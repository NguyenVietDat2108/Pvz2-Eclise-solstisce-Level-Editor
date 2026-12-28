// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemBreakableTargetProps | VTable: 0x24c4408 (14 virtual slots) | type_info 0x24c4480 | sizeof: 0x1d8 (472 bytes)
// C++ name: GridItemBreakableTargetProps
// Inheritance (RTTI primary bases): GridItemBreakableTargetProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemBreakableTargetProps : public GridItemAnimationProps {
public:
    // Member Fields (39 RtClass / accessed offsets):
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
    void* PopAnimSpawnAnim; // +0x100 (GridItemBreakableTargetProps :: std::string, default="")
    char* PopAnimSpawnAnim_data; // +0x110 (GridItemBreakableTargetProps::PopAnimSpawnAnim.__data_ :: char*)
    void* PopAnimIdleAnim; // +0x118 (GridItemBreakableTargetProps :: std::string, default="animation")
    char* PopAnimIdleAnim_data; // +0x128 (GridItemBreakableTargetProps::PopAnimIdleAnim.__data_ :: char*)
    void* PopAnimHitAnim; // +0x130 (GridItemBreakableTargetProps :: std::string, default="")
    char* PopAnimHitAnim_data; // +0x140 (GridItemBreakableTargetProps::PopAnimHitAnim.__data_ :: char*)
    void* PopAnimDeathAnim; // +0x148 (GridItemBreakableTargetProps :: std::string, default="")
    char* PopAnimDeathAnim_data; // +0x158 (GridItemBreakableTargetProps::PopAnimDeathAnim.__data_ :: char*)
    void* BreakEffect; // +0x160 (GridItemBreakableTargetProps :: std::string, default="")
    char* BreakEffect_data; // +0x170 (GridItemBreakableTargetProps::BreakEffect.__data_ :: char*)
    void* BreakEffectSound; // +0x178 (GridItemBreakableTargetProps :: std::string, default="")
    char* BreakEffectSound_data; // +0x188 (GridItemBreakableTargetProps::BreakEffectSound.__data_ :: char*)
    bool Regenerates; // +0x190 (GridItemBreakableTargetProps :: bool, default=false)
    float HealthRegenRate; // +0x194 (GridItemBreakableTargetProps :: float, default=10)
    float DelayBeforeRegen; // +0x198 (GridItemBreakableTargetProps :: float, default=1)
    int64_t DamagePhases; // +0x1a0 (GridItemBreakableTargetProps :: DamageLifetime, default={"Phases":[]})
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0

    // vtable[0] @ 0x1328204 (104 bytes, 26 instructions)
    // strings: ["GridItemBreakableTargetProps"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591238));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591238) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemBreakableTargetProps", call_1_2, &GridItemBreakableTargetProps_construct_0x132826c);
            GridItemBreakableTargetProps_registerClass_0x13282ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591238));
        }
        return x0;
        // 0x1328204..0x132826c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132838c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x132838c..0x1328394: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d1004 (388 bytes, 97 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_GridItemBreakableTargetProps;
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        this->DamagePhases = &vtable_DamageLifetime;
        x20 = (int64_t)(&this->DamagePhases);
        x22 = (int64_t)(this->ptr_1a8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_1b0);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_1a8);
                goto loc_9d1084;
            }
            x0 = (int64_t)(x22);
            loc_9d1084:
            this->ptr_1b0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        if (((this->BreakEffectSound) & 1) == 0) {
            if (((this->BreakEffect) & 1) != 0) goto loc_9d1120;
            loc_9d10a4: // loop header
            if (((this->PopAnimDeathAnim) & 1) != 0) goto loc_9d1130;
            loc_9d10ac: // loop header
            if (((this->PopAnimHitAnim) & 1) != 0) goto loc_9d1140;
            loc_9d10b4: // loop header
            if (((this->PopAnimIdleAnim) & 1) != 0) goto loc_9d1150;
            loc_9d10bc: // loop header
            if (((this->PopAnimSpawnAnim) & 1) != 0) {
                loc_9d10c4: // loop header
                operator_delete@plt(this->PopAnimSpawnAnim_data);
            }
            loc_9d10cc: // loop header
            this->vtable = &vtable_GridItemAnimationProps;
            if (((this->LinkedPopAnim) & 1) != 0) goto loc_9d1164;
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_9d1174;
            loc_9d10ec: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_9d10f4: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_9d10fc: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->BreakEffectSound_data);
        if (((this->BreakEffect) & 1) == 0) goto loc_9d10a4;
        loc_9d1120:
        operator_delete@plt(this->BreakEffect_data);
        if (((this->PopAnimDeathAnim) & 1) == 0) goto loc_9d10ac;
        loc_9d1130:
        operator_delete@plt(this->PopAnimDeathAnim_data);
        if (((this->PopAnimHitAnim) & 1) == 0) goto loc_9d10b4;
        loc_9d1140:
        operator_delete@plt(this->PopAnimHitAnim_data);
        if (((this->PopAnimIdleAnim) & 1) == 0) goto loc_9d10bc;
        loc_9d1150:
        operator_delete@plt(this->PopAnimIdleAnim_data);
        if (((this->PopAnimSpawnAnim) & 1) != 0) goto loc_9d10c4;
        goto loc_9d10cc;
        loc_9d1164:
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_9d10ec;
        loc_9d1174:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_9d10f4;
        goto loc_9d10fc;
        // 0x9d1004..0x9d1188: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x132ab34 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemBreakableTargetProps_vfunc_2_0x9d1004(this);
        return operator_delete@plt(this);
        // 0x132ab34..0x132ab58: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x132819c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBreakableTargetProps_getRtClass_0x132819c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591238));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591238) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemBreakableTargetProps", call_1_2, &GridItemBreakableTargetProps_construct_0x132826c);
            GridItemBreakableTargetProps_registerClass_0x13282ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591238));
        }
        return x0;
        // 0x132819c..0x1328204: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x132826c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemBreakableTargetProps_construct_0x132826c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(472);
        sub_9d0df8();
        return call_0_1;
        // 0x132826c..0x13282ac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13282ac (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBreakableTargetProps_registerClass_0x13282ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("GridItemBreakableTargetProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBreakableTargetProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemBreakableTargetProps_buildSymbols_0x1328394, 472, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13282ac..0x132838c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1328394 (1728 bytes, 432 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto GridItemBreakableTargetProps_buildSymbols_0x1328394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591238));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x238) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("GridItemBreakableTargetProps", call_1_2, &GridItemBreakableTargetProps_construct_0x132826c);
            GridItemBreakableTargetProps_registerClass_0x13282ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x238));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x238));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x238) = call_3_1;
            auto call_3_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_3_1->vfunc_8("GridItemBreakableTargetProps", call_3_2, &GridItemBreakableTargetProps_construct_0x132826c);
            GridItemBreakableTargetProps_registerClass_0x13282ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x238));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemAnimationProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "Regenerates";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 400, vcall_6_2);
        sso_20 = "HealthRegenRate";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 404, vcall_8_1);
        sso_20 = "DelayBeforeRegen";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 408, vcall_10_1);
        sso_20 = "PopAnimSpawnAnim";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0x100, vcall_12_2);
        sso_20 = "PopAnimIdleAnim";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 280, vcall_14_2);
        sso_20 = "PopAnimHitAnim";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 304, vcall_16_2);
        sso_20 = "PopAnimDeathAnim";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 328, vcall_18_2);
        sso_20 = "BreakEffect";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 352, vcall_20_2);
        sso_20 = "BreakEffectSound";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 376, vcall_22_2);
        local_20 = 0;
        local_20 = 24;
        sso_20 = "DamagePhases";
        std::string sso_8 = "DamageLifetime";
        auto call_24_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &sso_20, 416, call_24_1);
        x0 = (int64_t)(vcall_24_2);
        return x0;
        // 0x1328394..0x1328a54: 432 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24c4408) ---
    //   [0] 0x1328204  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x132838c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d1004  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x132ab34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
