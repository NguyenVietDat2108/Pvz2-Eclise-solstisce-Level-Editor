// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePotionProps | VTable: 0x242f7a0 (14 virtual slots) | type_info 0x242f810 | sizeof: 0x190 (400 bytes)
// C++ name: ZombiePotionProps
// Inheritance (RTTI primary bases): ZombiePotionProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePotionProps : public GridItemAnimationProps {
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
    int64_t EffectStacks; // +0x100 (ZombiePotionProps :: std::vector<ZombieConditions>, default=[])
    int64_t EffectStacks_end; // +0x108 (ZombiePotionProps::EffectStacks.__end_ :: int64_t)
    void* EffectSound; // +0x118 (ZombiePotionProps :: std::string, default="")
    char* EffectSound_data; // +0x128 (ZombiePotionProps::EffectSound.__data_ :: char*)
    void* DestroyedSound; // +0x130 (ZombiePotionProps :: std::string, default="")
    char* DestroyedSound_data; // +0x140 (ZombiePotionProps::DestroyedSound.__data_ :: char*)
    void* DestroyedSoundGargantuar; // +0x148 (ZombiePotionProps :: std::string, default="")
    char* DestroyedSoundGargantuar_data; // +0x158 (ZombiePotionProps::DestroyedSoundGargantuar.__data_ :: char*)
    void* PopAnimEffect; // +0x160 (ZombiePotionProps :: std::string, default="")
    char* PopAnimEffect_data; // +0x170 (ZombiePotionProps::PopAnimEffect.__data_ :: char*)
    void* PopAnimDestroyed; // +0x178 (ZombiePotionProps :: std::string, default="")
    char* PopAnimDestroyed_data; // +0x188 (ZombiePotionProps::PopAnimDestroyed.__data_ :: char*)

    // vtable[0] @ 0xd81b54 (104 bytes, 26 instructions)
    // strings: ["ZombiePotionProps"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584f18) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("ZombiePotionProps", call_1_2, &ZombiePotionProps_construct_0xd81bbc);
            ZombiePotionProps_registerClass_0xd81c1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f18));
        }
        return x0;
        // 0xd81b54..0xd81bbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd81ce0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd81ce0..0xd81ce8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd83314 (272 bytes, 68 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombiePotionProps;
        if (((this->PopAnimDestroyed) & 1) == 0) {
            if (((this->PopAnimEffect) & 1) != 0) goto loc_d833bc;
            loc_d83344: // loop header
            if (((this->DestroyedSoundGargantuar) & 1) != 0) goto loc_d833cc;
            loc_d8334c: // loop header
            if (((this->DestroyedSound) & 1) != 0) goto loc_d833dc;
            loc_d83354: // loop header
            if (((this->EffectSound) & 1) != 0) goto loc_d833ec;
            loc_d8335c: // loop header
            x0 = (int64_t)(this->EffectStacks);
            if (x0 != 0) {
                loc_d83364: // loop header
                this->EffectStacks_end = x0;
                operator_delete@plt(x0);
            }
            loc_d8336c: // loop header
            this->vtable = &vtable_GridItemAnimationProps;
            if (((this->LinkedPopAnim) & 1) != 0) goto loc_d83400;
            if (((this->PopAnimRigClass) & 1) != 0) goto loc_d83410;
            loc_d8338c: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_d83394: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_d8339c: // loop header
            return GridItemPropertySheet_vfunc_2_0x6bd4bc(this);
        }
        operator_delete@plt(this->PopAnimDestroyed_data);
        if (((this->PopAnimEffect) & 1) == 0) goto loc_d83344;
        loc_d833bc:
        operator_delete@plt(this->PopAnimEffect_data);
        if (((this->DestroyedSoundGargantuar) & 1) == 0) goto loc_d8334c;
        loc_d833cc:
        operator_delete@plt(this->DestroyedSoundGargantuar_data);
        if (((this->DestroyedSound) & 1) == 0) goto loc_d83354;
        loc_d833dc:
        operator_delete@plt(this->DestroyedSound_data);
        if (((this->EffectSound) & 1) == 0) goto loc_d8335c;
        loc_d833ec:
        operator_delete@plt(this->EffectSound_data);
        x0 = (int64_t)(this->EffectStacks);
        if (x0 != 0) goto loc_d83364;
        goto loc_d8336c;
        loc_d83400:
        operator_delete@plt(this->LinkedPopAnim_data);
        if (((this->PopAnimRigClass) & 1) == 0) goto loc_d8338c;
        loc_d83410:
        operator_delete@plt(this->PopAnimRigClass_data);
        if (((this->PopAnim) & 1) != 0) goto loc_d83394;
        goto loc_d8339c;
        // 0xd83314..0xd83424: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd83424 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombiePotionProps_vfunc_2_0xd83314(this);
        return operator_delete@plt(this);
        // 0xd83424..0xd83448: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cb92c (212 bytes, 53 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cb92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditions;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6cb92c..0x6cba00: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd81aec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto ZombiePotionProps_getRtClass_0xd81aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584f18) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("ZombiePotionProps", call_1_2, &ZombiePotionProps_construct_0xd81bbc);
            ZombiePotionProps_registerClass_0xd81c1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f18));
        }
        return x0;
        // 0xd81aec..0xd81b54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd81bbc (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto ZombiePotionProps_construct_0xd81bbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_6bd264();
        *(int64_t*)(call_0_1) = &vtable_ZombiePotionProps;
        memset@plt((call_0_1 + 256), 0, 144);
        return call_0_1;
        // 0xd81bbc..0xd81c1c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd81c1c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto ZombiePotionProps_registerClass_0xd81c1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombiePotionProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombiePotionProps_buildSymbols_0xd81ce8, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd81c1c..0xd81ce0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd81ce8 (1308 bytes, 327 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto ZombiePotionProps_buildSymbols_0xd81ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584f18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf18) = call_1_1;
            auto call_1_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_1_1->vfunc_8("ZombiePotionProps", call_1_2, &ZombiePotionProps_construct_0xd81bbc);
            ZombiePotionProps_registerClass_0xd81c1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf18) = call_3_1;
            auto call_3_2 = GridItemAnimationProps_getRtClass_0x76c644();
            call_3_1->vfunc_8("ZombiePotionProps", call_3_2, &ZombiePotionProps_construct_0xd81bbc);
            ZombiePotionProps_registerClass_0xd81c1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemAnimationProps";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "EffectStacks";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("std::vector<ZombieConditions>") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ZombieConditions>");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        auto call_6_3 = sub_6cb92c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0x100, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "EffectSound";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 280, vcall_10_2);
        sso_20 = "DestroyedSound";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 304, vcall_12_2);
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("DestroyedSoundGargantuar") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("DestroyedSoundGargantuar");
        auto vcall_14_2 = arg0->vfunc_7(4, 1);
        auto vcall_14_3 = arg0->vfunc_10(0, vcall_14_2, 0);
        arg0->vfunc_13(arg1, &local_20, 328, vcall_14_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PopAnimEffect";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 352, vcall_16_2);
        sso_20 = "PopAnimDestroyed";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_20, 376, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        return x0;
        // 0xd81ce8..0xd82204: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x242f7a0) ---
    //   [0] 0xd81b54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd81ce0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd83314  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd83424  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
