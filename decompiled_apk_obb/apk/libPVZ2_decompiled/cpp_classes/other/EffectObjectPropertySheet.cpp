// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObjectPropertySheet | VTable: 0x24c02f0 (14 virtual slots) | type_info 0x24c0360 | sizeof: 0x90 (144 bytes)
// C++ name: EffectObjectPropertySheet
// Inheritance (RTTI primary bases): EffectObjectPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObjectPropertySheet : public PropertySheetBase {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* PopAnim; // +0x28 (EffectObjectPropertySheet :: std::string, default="")
    char* PopAnim_data; // +0x38 (EffectObjectPropertySheet::PopAnim.__data_ :: char*)
    float PopAnimRenderOffset; // +0x40 (EffectObjectPropertySheet :: SexyVector2, default={"x":0,"y":0})
    void* SpawnSoundID; // +0x48 (EffectObjectPropertySheet :: std::string, default="")
    char* SpawnSoundID_data; // +0x58 (EffectObjectPropertySheet::SpawnSoundID.__data_ :: char*)
    int64_t SpawnAnimations; // +0x60 (EffectObjectPropertySheet :: std::vector<std::string>, default=[])
    int64_t SpawnAnimations_end; // +0x68 (EffectObjectPropertySheet::SpawnAnimations.__end_ :: int64_t)
    bool Centered; // +0x78 (EffectObjectPropertySheet :: bool, default=false)
    bool CenterInGrid; // +0x79 (EffectObjectPropertySheet :: bool, default=false)
    float PopAnimScaleX; // +0x7c (EffectObjectPropertySheet :: float, default=1)
    float PopAnimScaleY; // +0x80 (EffectObjectPropertySheet :: float, default=1)
    int64_t ShakeBoard; // +0x84 (EffectObjectPropertySheet :: Point, default={"mX":0,"mY":0})
    int32_t LayerOverride; // +0x8c (EffectObjectPropertySheet :: RenderLayer, default="RENDER_LAYER_INVALID")

    // vtable[0] @ 0x12f6828 (104 bytes, 26 instructions)
    // strings: ["EffectObjectPropertySheet"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590b58) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EffectObjectPropertySheet", call_1_2, &EffectObjectPropertySheet_construct_0x12f6890);
            EffectObjectPropertySheet_registerClass_0x12f690c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        }
        return x0;
        // 0x12f6828..0x12f6890: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12f88a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12f88a4..0x12f88ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x66eec0 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EffectObjectPropertySheet;
        x20 = (int64_t)(this->SpawnAnimations);
        if (x20 != 0) {
            x8 = (int64_t)(this->SpawnAnimations_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SpawnAnimations);
                goto loc_66ef24;
            }
            x0 = (int64_t)(x20);
            loc_66ef24:
            this->SpawnAnimations_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->SpawnSoundID) & 1) != 0) {
            operator_delete@plt(this->SpawnSoundID_data);
        }
        if (((this->PopAnim) & 1) != 0) {
            operator_delete@plt(this->PopAnim_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_66ef9c;
            }
            x0 = (int64_t)(x20);
            loc_66ef9c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x66eec0..0x66efb8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12f9940 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObjectPropertySheet_vfunc_2_0x66eec0(this);
        return operator_delete@plt(this);
        // 0x12f9940..0x12f9964: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12f67c0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto EffectObjectPropertySheet_getRtClass_0x12f67c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590b58) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EffectObjectPropertySheet", call_1_2, &EffectObjectPropertySheet_construct_0x12f6890);
            EffectObjectPropertySheet_registerClass_0x12f690c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        }
        return x0;
        // 0x12f67c0..0x12f6828: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f6890 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto EffectObjectPropertySheet_construct_0x12f6890(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_EffectObjectPropertySheet;
        memset@plt((call_0_1 + 40), 0, 82);
        *(int32_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(float*)((char*)(call_0_1) + 0x7c) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x80) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x8c) = -1;
        return call_0_1;
        // 0x12f6890..0x12f690c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12f690c (8088 bytes, 2022 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto EffectObjectPropertySheet_registerClass_0x12f690c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        local_80 = 0;
        local_88 = 0;
        local_80 = 40;
        local_90 = 0;
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        std::string sso_80 = "RENDER_LAYER_INVALID";
        local_98 = -1;
        sub_5baa34(&local_68, &sso_80);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_STAGE_BACKGROUND") + 0xd);
        *(__int128*)(call_2_1) = *(__int128*)("RENDER_LAYER_STAGE_BACKGROUND");
        local_98 = 100000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_6_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("RENDER_LAYER_ABOVE_GROUND") + 0x9);
        local_90 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
        *(__int128*)(call_6_1) = *(__int128*)("RENDER_LAYER_ABOVE_GROUND");
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        local_98 = (int64_t)(((int32_t)((150100 - 100))));
        x8 = (int64_t)(local_70);
        x24 = 150100;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI_BOTTOM";
        local_98 = (int64_t)(((int32_t)((199999 + 1))));
        x8 = (int64_t)(local_70);
        x23 = 199999;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_GROUND";
        local_98 = 300000;
        x8 = (int64_t)(local_70);
        x22 = 300000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_LAWN";
        local_98 = 400000;
        x8 = (int64_t)(local_70);
        x21 = 400000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TOP";
        local_98 = 500000;
        x8 = (int64_t)(local_70);
        x19 = 500000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_FOG";
        local_98 = 600000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_COIN_BANK";
        local_98 = 650000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI";
        local_98 = 700000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_UI_TOP";
        local_98 = 800000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_ABOVE_UI";
        local_98 = 900000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_46_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_46_1) + 0x10) = *(int64_t*)((char*)("RENDER_LAYER_SCREEN_FADE") + 0x10);
        *(__int128*)(call_46_1) = *(__int128*)("RENDER_LAYER_SCREEN_FADE");
        local_98 = 0xf4240;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_50_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_50_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_DARK_BRAZIER_TOP") + 0xd);
        *(__int128*)(call_50_1) = *(__int128*)("RENDER_LAYER_DARK_BRAZIER_TOP");
        local_98 = (int64_t)(((int32_t)x24));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_54_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x1a) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_54_1) + 0xa) = *(__int128*)((char*)("RENDER_LAYER_TIDE_WET_SAND") + 0xa);
        *(__int128*)(call_54_1) = *(__int128*)("RENDER_LAYER_TIDE_WET_SAND");
        local_98 = (int64_t)(((int32_t)x24));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_58_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_58_1);
        *(uint8_t*)((char*)(call_58_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_58_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_TIDE_LOWER_LAYER") + 0xd);
        *(__int128*)(call_58_1) = *(__int128*)("RENDER_LAYER_TIDE_LOWER_LAYER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_62_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_62_1) + 0x22) = 69;
        *(__int128*)(call_62_1) = *(__int128*)("RENDER_LAYER_TIDE_UNDERWATER_SQUARE");
        *(__int128*)((char*)(call_62_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_TIDE_UNDERWATER_SQUARE") + 0x10);
        *(uint16_t*)((char*)(call_62_1) + 0x20) = 21057;
        local_90 = (int64_t)(call_62_1);
        *(uint8_t*)((char*)(call_62_1) + 0x23) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 2))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_66_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_66_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_TIDE_UPPER_LAYER") + 0xd);
        *(__int128*)(call_66_1) = *(__int128*)("RENDER_LAYER_TIDE_UPPER_LAYER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 3))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_70_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_70_1);
        *(uint8_t*)((char*)(call_70_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_70_1) + 0xd) = *(__int128*)((char*)("RENDER_LAYER_STAGE_FOREGROUND") + 0xd);
        *(__int128*)(call_70_1) = *(__int128*)("RENDER_LAYER_STAGE_FOREGROUND");
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 900))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_74_1 = operator_new@plt(48);
        *(__int128*)(call_74_1) = *(__int128*)("RENDER_LAYER_STAGE_FOREGROUND_SHADOW");
        *(__int128*)((char*)(call_74_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_STAGE_FOREGROUND_SHADOW") + 0x10);
        *(int32_t*)((char*)(call_74_1) + 0x20) = 0x574f4441;
        local_90 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x24) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 901))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TIDE_SIGN";
        local_98 = (int64_t)(((int32_t)((((int32_t)x24) + 902))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_82_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_82_1);
        *(uint8_t*)((char*)(call_82_1) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_82_1) + 0xb) = *(__int128*)((char*)("RENDER_LAYER_POWER_TILE_DOT") + 0xb);
        *(__int128*)(call_82_1) = *(__int128*)("RENDER_LAYER_POWER_TILE_DOT");
        local_98 = (int64_t)(((int32_t)x23));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_SHADOWS";
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 2))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_90_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_90_1);
        *(uint8_t*)((char*)(call_90_1) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_90_1) + 0xc) = *(__int128*)((char*)("RENDER_LAYER_GHOSTPEPPER_FOG") + 0xc);
        *(__int128*)(call_90_1) = *(__int128*)("RENDER_LAYER_GHOSTPEPPER_FOG");
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 3))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_94_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_94_1);
        *(uint8_t*)((char*)(call_94_1) + 0x17) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_94_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_DIRTY_LAWN") + 0xf);
        *(__int128*)(call_94_1) = *(__int128*)("RENDER_LAYER_DIRTY_LAWN");
        local_98 = (int64_t)(((int32_t)((((int32_t)x22) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_TILES";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_102_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_102_1);
        *(uint8_t*)((char*)(call_102_1) + 0x1e) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_102_1) + 0xe) = *(__int128*)((char*)("RENDER_LAYER_PROTECT_THE_PLANT") + 0xe);
        *(__int128*)(call_102_1) = *(__int128*)("RENDER_LAYER_PROTECT_THE_PLANT");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 5))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_106_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_106_1);
        *(uint8_t*)((char*)(call_106_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_106_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_LAVA_CRACK") + 0xf);
        *(__int128*)(call_106_1) = *(__int128*)("RENDER_LAYER_LAVA_CRACK");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 7))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_LILYPAD";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 9))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_SAP";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 10))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_118_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        local_90 = (int64_t)(call_118_1);
        *(uint8_t*)((char*)(call_118_1) + 0x19) = 0;
        *(__int128*)((char*)(call_118_1) + 0x9) = *(__int128*)((char*)("RENDER_LAYER_SHADOWPORTAL") + 0x9);
        *(__int128*)(call_118_1) = *(__int128*)("RENDER_LAYER_SHADOWPORTAL");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 11))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_RAILCART";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 100))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_126_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_126_1);
        *(uint8_t*)((char*)(call_126_1) + 0x1f) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_126_1) + 0xf) = *(__int128*)((char*)("RENDER_LAYER_BOMBEGRANATE_SEEDS") + 0xf);
        *(__int128*)(call_126_1) = *(__int128*)("RENDER_LAYER_BOMBEGRANATE_SEEDS");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 110))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_130_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_0);
        local_90 = (int64_t)(call_130_1);
        *(uint8_t*)((char*)(call_130_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_130_1) + 0xc) = *(__int128*)((char*)("RENDER_LAYER_MOONFLOWER_GLOW") + 0xc);
        *(__int128*)(call_130_1) = *(__int128*)("RENDER_LAYER_MOONFLOWER_GLOW");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 500))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_134_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        local_90 = (int64_t)(call_134_1);
        *(uint8_t*)((char*)(call_134_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_134_1) + 0xb) = *(__int128*)((char*)("RENDER_LAYER_ELECTRIC_FENCE") + 0xb);
        *(__int128*)(call_134_1) = *(__int128*)("RENDER_LAYER_ELECTRIC_FENCE");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 600))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_138_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_138_1);
        *(uint8_t*)((char*)(call_138_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_138_1) + 0x10) = *(int64_t*)((char*)("RENDER_LAYER_GRAVE_STONE") + 0x10);
        *(__int128*)(call_138_1) = *(__int128*)("RENDER_LAYER_GRAVE_STONE");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_PLANT";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 3000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_CREATURE";
        local_98 = 406000;
        x8 = (int64_t)(local_70);
        x21 = 406000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_150_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_20);
        local_90 = (int64_t)(call_150_1);
        *(uint8_t*)((char*)(call_150_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_150_1) + 0xa) = *(__int128*)((char*)("RENDER_LAYER_LOSTCITY_TENT") + 0xa);
        *(__int128*)(call_150_1) = *(__int128*)("RENDER_LAYER_LOSTCITY_TENT");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 990))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_ZOMBIE";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_158_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_158_1);
        *(uint8_t*)((char*)(call_158_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_158_1) = *(__int128*)("RENDER_LAYER_PLANT_ABOVE_ZOMBIES");
        *(__int128*)((char*)(call_158_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_PLANT_ABOVE_ZOMBIES") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 3000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_162_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_162_1);
        *(uint8_t*)((char*)(call_162_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_162_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_PROJECTILE") + 0xf);
        *(__int128*)(call_162_1) = *(__int128*)("RENDER_LAYER_PROJECTILE");
        local_98 = 412000;
        x8 = (int64_t)(local_70);
        x21 = 412000;
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_166_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_166_1);
        *(uint8_t*)((char*)(call_166_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_166_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_LAWN_MOWER") + 0xf);
        *(__int128*)(call_166_1) = *(__int128*)("RENDER_LAYER_LAWN_MOWER");
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        sso_80 = "RENDER_LAYER_PARTICLE";
        local_98 = (int64_t)(((int32_t)((((int32_t)x21) + 2000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&sso_80);
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_174_1 = operator_new@plt(48);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_174_1);
        *(uint8_t*)((char*)(call_174_1) + 0x20) = 0;
        *(__int128*)(call_174_1) = *(__int128*)("RENDER_LAYER_DROPPED_SEEDPACKETS");
        *(__int128*)((char*)(call_174_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_DROPPED_SEEDPACKETS") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x19) + 1000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_178_1 = operator_new@plt(48);
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        local_90 = (int64_t)(call_178_1);
        *(uint8_t*)((char*)(call_178_1) + 0x20) = 0;
        *(__int128*)(call_178_1) = *(__int128*)("RENDER_LAYER_END_OF_LEVEL_REWARD");
        *(__int128*)((char*)(call_178_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_END_OF_LEVEL_REWARD") + 0x10);
        local_98 = (int64_t)(((int32_t)((((int32_t)x19) + 2000))));
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_182_1 = operator_new@plt(32);
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        local_90 = (int64_t)(call_182_1);
        *(uint8_t*)((char*)(call_182_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_182_1) + 0xf) = *(int64_t*)((char*)("RENDER_LAYER_ROW_OFFSET") + 0xf);
        *(__int128*)(call_182_1) = *(__int128*)("RENDER_LAYER_ROW_OFFSET");
        local_98 = 16000;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_186_1 = operator_new@plt(48);
        *(__int128*)((char*)(call_186_1) + 0x19) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET") + 0x19);
        *(__int128*)(call_186_1) = *(__int128*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET");
        *(__int128*)((char*)(call_186_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_FRONT_OFFSET") + 0x10);
        local_90 = (int64_t)(call_186_1);
        *(uint8_t*)((char*)(call_186_1) + 0x29) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        local_98 = -500;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_190_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_190_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(call_190_1) = *(__int128*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET");
        *(__int128*)((char*)(call_190_1) + 0x10) = *(__int128*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET") + 0x10);
        *(uint8_t*)((char*)(call_190_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_190_1) + 0x20) = *(int64_t*)((char*)("RENDER_LAYER_GLITTER_RAINBOW_BACK_OFFSET") + 0x20);
        local_98 = -2500;
        x8 = (int64_t)(local_70);
        if ((uint64_t)(x8) < (uint64_t)(local_78)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_90;
            *(__int128*)(x8) = *(__int128*)(&local_80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_98));
            local_70 = (int64_t)((local_70 + 32));
        } else {
            sub_5baa34(&local_68, &local_80);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        auto call_194_1 = sub_1624024();
        if (call_194_1 != 0) {
            auto call_195_1 = sub_162413c();
            x0 = (int64_t)(call_195_1);
            if (x0 != 0) {
                sso_80 = "RenderLayer";
                x0->vfunc_6(&sso_80, &local_68, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_68);
                goto loc_12f8638;
            }
            x0 = (int64_t)(x19);
            loc_12f8638:
            operator_delete@plt(x0);
        }
        auto call_207_1 = sub_1624024();
        x0 = (int64_t)(call_207_1);
        if (x0 != 0) {
            auto call_208_1 = sub_162413c();
            x0 = (int64_t)(call_208_1);
            x19 = (int64_t)(call_208_1);
            if (x0 != 0) {
                auto call_209_1 = operator_new@plt(32);
                local_90 = (int64_t)(call_209_1);
                *(__int128*)((char*)(call_209_1) + 0x9) = *(__int128*)((char*)("EffectObjectPropertySheet") + 0x9);
                *(__int128*)(call_209_1) = *(__int128*)("EffectObjectPropertySheet");
                *(__int128*)(&local_80) = *(__int128*)(&local_30);
                *(uint8_t*)((char*)(call_209_1) + 0x19) = 0;
                auto vcall_209_2 = x19->vfunc_5(&local_80, &EffectObjectPropertySheet_buildSymbols_0x12f88ac, 144, 0);
                x0 = (int64_t)(vcall_209_2);
                if (((local_80) & 1) != 0) {
                    auto call_210_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_210_1);
                }
            }
        }
        return x0;
        // 0x12f690c..0x12f88a4: 2022 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 308 basic blocks (79 unwind)
    }

    // helper @ 0x12f88ac (1852 bytes, 463 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto EffectObjectPropertySheet_buildSymbols_0x12f88ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590b58));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb58) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EffectObjectPropertySheet", call_1_2, &EffectObjectPropertySheet_construct_0x12f6890);
            EffectObjectPropertySheet_registerClass_0x12f690c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb58));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb58));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb58) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("EffectObjectPropertySheet", call_3_2, &EffectObjectPropertySheet_construct_0x12f6890);
            EffectObjectPropertySheet_registerClass_0x12f690c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb58));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x6d696e41706f50;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_6_3);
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
        arg0->vfunc_13(arg1, &sso_20, 64, call_8_1);
        sso_20 = "SpawnSoundID";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_12_2);
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sso_20 = "SpawnAnimations";
        auto call_14_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        auto call_14_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 96, call_14_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x64657265746e6543;
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 120, vcall_18_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "CenterInGrid";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 121, vcall_20_1);
        sso_20 = "PopAnimScaleX";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_22_1);
        sso_20 = "PopAnimScaleY";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_24_1);
        sso_20 = "ShakeBoard";
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_10 = 0;
        auto call_26_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 132, call_26_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "LayerOverride";
        sso_0 = "RenderLayer";
        auto call_30_1 = sub_161b22c(arg0, sp);
        auto vcall_30_2 = arg0->vfunc_13(arg1, &sso_20, 140, call_30_1);
        x0 = (int64_t)(vcall_30_2);
        return x0;
        // 0x12f88ac..0x12f8fe8: 463 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24c02f0) ---
    //   [0] 0x12f6828  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12f88a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66eec0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12f9940  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
