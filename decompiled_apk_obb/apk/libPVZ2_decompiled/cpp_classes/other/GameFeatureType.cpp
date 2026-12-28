// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameFeatureType | VTable: 0x248cba8 (7 virtual slots) | type_info 0x248cbe0 | sizeof: 0x88 (136 bytes)
// C++ name: GameFeatureType
// Inheritance (RTTI primary bases): GameFeatureType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameFeatureType : public ObjectTypeDescriptor {
public:
    // Member Fields (13 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* LocalizedName; // +0x20 (GameFeatureType :: std::string, default="")
    char* LocalizedName_data; // +0x30 (GameFeatureType::LocalizedName.__data_ :: char*)
    void* LocalizedInfo; // +0x38 (GameFeatureType :: std::string, default="")
    char* LocalizedInfo_data; // +0x48 (GameFeatureType::LocalizedInfo.__data_ :: char*)
    void* HomeWorld; // +0x50 (GameFeatureType :: std::string, default="modern")
    char* HomeWorld_data; // +0x60 (GameFeatureType::HomeWorld.__data_ :: char*)
    int32_t Feature; // +0x68 (GameFeatureType :: GameFeature)
    bool IsAPowerup; // +0x6c (GameFeatureType :: bool, default=false)
    bool VisibleInAlmanac; // +0x6d (GameFeatureType :: bool, default=true)
    void* UpgradeImage; // +0x70 (GameFeatureType :: std::string, default="")
    char* UpgradeImage_data; // +0x80 (GameFeatureType::UpgradeImage.__data_ :: char*)

    // vtable[0] @ 0x107d3cc (104 bytes, 26 instructions)
    // strings: ["GameFeatureType"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ae0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("GameFeatureType", call_1_2, &GameFeatureType_construct_0x107d434);
            GameFeatureType_registerClass_0x107d474();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        }
        return x0;
        // 0x107d3cc..0x107d434: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1080d18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1080d18..0x1080d20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1081888 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameFeatureType;
        if (((this->UpgradeImage) & 1) == 0) {
            if (((this->HomeWorld) & 1) != 0) goto loc_1081910;
            loc_10818b8: // loop header
            if (((this->LocalizedInfo) & 1) != 0) goto loc_1081920;
            loc_10818c0: // loop header
            if (((this->LocalizedName) & 1) != 0) {
                loc_10818c8: // loop header
                operator_delete@plt(this->LocalizedName_data);
            }
            loc_10818d0: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->UpgradeImage_data);
        if (((this->HomeWorld) & 1) == 0) goto loc_10818b8;
        loc_1081910:
        operator_delete@plt(this->HomeWorld_data);
        if (((this->LocalizedInfo) & 1) == 0) goto loc_10818c0;
        loc_1081920:
        operator_delete@plt(this->LocalizedInfo_data);
        if (((this->LocalizedName) & 1) != 0) goto loc_10818c8;
        goto loc_10818d0;
        // 0x1081888..0x1081934: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1081934 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameFeatureType;
        if (((this->UpgradeImage) & 1) == 0) {
            if (((this->HomeWorld) & 1) != 0) goto loc_10819c4;
            loc_1081964: // loop header
            if (((this->LocalizedInfo) & 1) != 0) goto loc_10819d4;
            loc_108196c: // loop header
            if (((this->LocalizedName) & 1) != 0) {
                loc_1081974: // loop header
                operator_delete@plt(this->LocalizedName_data);
            }
            loc_108197c: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->UpgradeImage_data);
        if (((this->HomeWorld) & 1) == 0) goto loc_1081964;
        loc_10819c4:
        operator_delete@plt(this->HomeWorld_data);
        if (((this->LocalizedInfo) & 1) == 0) goto loc_108196c;
        loc_10819d4:
        operator_delete@plt(this->LocalizedInfo_data);
        if (((this->LocalizedName) & 1) != 0) goto loc_1081974;
        goto loc_108197c;
        // 0x1081934..0x10819e8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x107d364 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto GameFeatureType_getRtClass_0x107d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ae0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("GameFeatureType", call_1_2, &GameFeatureType_construct_0x107d434);
            GameFeatureType_registerClass_0x107d474();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        }
        return x0;
        // 0x107d364..0x107d3cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x107d434 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto GameFeatureType_construct_0x107d434(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_1080c08();
        return call_0_1;
        // 0x107d434..0x107d474: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x107d474 (14228 bytes, 3557 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto GameFeatureType_registerClass_0x107d474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0;
        local_70 = 28;
        local_80 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        std::string sso_70 = "feature_shovel";
        local_88 = 0;
        sub_5baa34(&local_58, &sso_70);
        sso_70 = "feature_alamanac";
        local_88 = 1;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_coins";
        local_88 = 2;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_keys";
        local_88 = 3;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_worldkeys";
        local_88 = 26;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_worldmap";
        local_88 = 4;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_plantfood";
        local_88 = 5;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x1a) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xa) = *(__int128*)((char*)("feature_plantfood_purchase") + 0xa);
        *(__int128*)(call_26_1) = *(__int128*)("feature_plantfood_purchase");
        local_88 = 6;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x1d) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_30_1) + 0xd) = *(__int128*)((char*)("feature_has_played_dangerroom") + 0xd);
        *(__int128*)(call_30_1) = *(__int128*)("feature_has_played_dangerroom");
        local_88 = 7;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_34_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_34_1) + 0xd) = *(__int128*)((char*)("feature_has_failed_dangerroom") + 0xd);
        *(__int128*)(call_34_1) = *(__int128*)("feature_has_failed_dangerroom");
        local_88 = 8;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_38_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_38_1);
        *(uint8_t*)((char*)(call_38_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_38_1) + 0xa) = *(__int128*)((char*)("feature_has_won_dangerroom") + 0xa);
        *(__int128*)(call_38_1) = *(__int128*)("feature_has_won_dangerroom");
        local_88 = 9;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_treasure_yeti";
        local_88 = 10;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_level_of_day";
        local_88 = 27;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_50_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x1c) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_50_1) + 0xc) = *(__int128*)((char*)("feature_powerup_wizardfinger") + 0xc);
        *(__int128*)(call_50_1) = *(__int128*)("feature_powerup_wizardfinger");
        local_88 = 22;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_54_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_54_1);
        *(uint8_t*)((char*)(call_54_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_54_1) + 0xc) = *(__int128*)((char*)("feature_powerup_flick_zombie") + 0xc);
        *(__int128*)(call_54_1) = *(__int128*)("feature_powerup_flick_zombie");
        local_88 = 23;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_powerup_pinch";
        local_88 = 24;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "feature_gems";
        local_88 = 29;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_66_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_66_1) + 0xc) = *(__int128*)((char*)("feature_powerup_flamethrower") + 0xc);
        *(__int128*)(call_66_1) = *(__int128*)("feature_powerup_flamethrower");
        local_88 = 30;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_70_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_70_1);
        *(uint8_t*)((char*)(call_70_1) + 0x19) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_70_1) + 0x9) = *(__int128*)((char*)("feature_collectable_bacon") + 0x9);
        *(__int128*)(call_70_1) = *(__int128*)("feature_collectable_bacon");
        local_88 = 33;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_74_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_74_1) + 0x10) = *(int64_t*)((char*)("feature_powerup_snowball") + 0x10);
        *(__int128*)(call_74_1) = *(__int128*)("feature_powerup_snowball");
        local_88 = 34;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_78_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_78_1);
        *(uint8_t*)((char*)(call_78_1) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_78_1) = *(__int128*)("feature_powerup_vasebreaker_move");
        *(__int128*)((char*)(call_78_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_move") + 0x10);
        local_88 = 53;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_82_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_82_1);
        *(__int128*)(call_82_1) = *(__int128*)("feature_powerup_vasebreaker_reveal");
        *(__int128*)((char*)(call_82_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_reveal") + 0x10);
        *(uint16_t*)((char*)(call_82_1) + 0x20) = 27745;
        *(uint8_t*)((char*)(call_82_1) + 0x22) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        local_88 = 54;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_86_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        local_80 = (int64_t)(call_86_1);
        *(uint8_t*)((char*)(call_86_1) + 0x22) = 0;
        *(uint16_t*)((char*)(call_86_1) + 0x20) = 29285;
        *(__int128*)(call_86_1) = *(__int128*)("feature_powerup_vasebreaker_butter");
        *(__int128*)((char*)(call_86_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_butter") + 0x10);
        local_88 = 56;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_90_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_90_1);
        *(__int128*)(call_90_1) = *(__int128*)("feature_powerup_vasebreaker_color");
        *(__int128*)((char*)(call_90_1) + 0x10) = *(__int128*)((char*)("feature_powerup_vasebreaker_color") + 0x10);
        *(uint8_t*)((char*)(call_90_1) + 0x20) = 114;
        *(uint8_t*)((char*)(call_90_1) + 0x21) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        local_88 = 55;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_egypt";
        local_88 = 35;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_pirate";
        local_88 = 36;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_cowboy";
        local_88 = 37;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_future";
        local_88 = 46;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_dark";
        local_88 = 49;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_beach";
        local_88 = 52;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_iceage";
        local_88 = 61;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_lostcity";
        local_88 = 66;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_eighties";
        local_88 = 72;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_dino";
        local_88 = 73;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "world_trophy_modern";
        local_88 = 78;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_70 = 14;
        local_80 = 0;
        local_88 = 11;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel_lvl1";
        local_88 = 13;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel_lvl2";
        local_88 = 14;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_refresh";
        local_88 = 16;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "wallnut_firstaid";
        local_88 = 17;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_slots_lvl1";
        local_88 = 18;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "starting_sun_lvl1";
        local_88 = 20;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "manual_mowers_1";
        local_88 = 25;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "sunshovel3";
        local_88 = 15;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pf_slots_lvl2";
        local_88 = 19;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "startingsun2";
        local_88 = 21;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "seedslot2";
        local_88 = 12;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "valuable_mowers";
        local_88 = 28;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_190_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_190_1);
        *(uint8_t*)((char*)(call_190_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_190_1) + 0xa) = *(__int128*)((char*)("upgrade_powerup_duration_1") + 0xa);
        *(__int128*)(call_190_1) = *(__int128*)("upgrade_powerup_duration_1");
        local_88 = 31;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_194_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_194_1);
        *(uint8_t*)((char*)(call_194_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_194_1) + 0xa) = *(__int128*)((char*)("upgrade_powerup_duration_2") + 0xa);
        *(__int128*)(call_194_1) = *(__int128*)("upgrade_powerup_duration_2");
        local_88 = 32;
        x8 = (int64_t)(local_60);
        x20 = 32;
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "birthday_worldkey_1";
        local_88 = 62;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_202_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_10);
        local_80 = (int64_t)(call_202_1);
        *(uint8_t*)((char*)(call_202_1) + 0x19) = 0;
        *(__int128*)((char*)(call_202_1) + 0x9) = *(__int128*)((char*)("elder_player_quest_rollup") + 0x9);
        *(__int128*)(call_202_1) = *(__int128*)("elder_player_quest_rollup");
        local_88 = 63;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_206_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        local_80 = (int64_t)(call_206_1);
        *(uint8_t*)((char*)(call_206_1) + 0x21) = 0;
        *(uint8_t*)((char*)(call_206_1) + 0x20) = 101;
        *(__int128*)(call_206_1) = *(__int128*)("feature_powerup_beghouled_shuffle");
        *(__int128*)((char*)(call_206_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_shuffle") + 0x10);
        local_88 = 67;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_210_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_210_1);
        *(uint8_t*)((char*)(call_210_1) + 0x20) = 0;
        *(__int128*)(call_210_1) = *(__int128*)("feature_powerup_beghouled_shovel");
        *(__int128*)((char*)(call_210_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_shovel") + 0x10);
        local_88 = 68;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_214_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_214_1) + 0x1e) = *(int64_t*)((char*)("feature_powerup_beghouled_wizardfinger") + 0x1e);
        local_80 = (int64_t)(call_214_1);
        *(__int128*)(call_214_1) = *(__int128*)("feature_powerup_beghouled_wizardfinger");
        *(__int128*)((char*)(call_214_1) + 0x10) = *(__int128*)((char*)("feature_powerup_beghouled_wizardfinger") + 0x10);
        *(uint8_t*)((char*)(call_214_1) + 0x26) = 0;
        local_88 = 69;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_218_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_218_1);
        *(uint8_t*)((char*)(call_218_1) + 0x17) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_218_1) + 0xf) = *(int64_t*)((char*)("feature_grant_worldkeys") + 0xf);
        *(__int128*)(call_218_1) = *(__int128*)("feature_grant_worldkeys");
        local_88 = 79;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_222_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_222_1);
        *(uint8_t*)((char*)(call_222_1) + 0x20) = 0;
        *(__int128*)(call_222_1) = *(__int128*)("feature_quest_pinata_hunt_slot_1");
        *(__int128*)((char*)(call_222_1) + 0x10) = *(__int128*)((char*)("feature_quest_pinata_hunt_slot_1") + 0x10);
        local_88 = 80;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_226_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_226_1);
        *(uint8_t*)((char*)(call_226_1) + 0x20) = 0;
        *(__int128*)(call_226_1) = *(__int128*)("feature_quest_pinata_hunt_slot_2");
        *(__int128*)((char*)(call_226_1) + 0x10) = *(__int128*)((char*)("feature_quest_pinata_hunt_slot_2") + 0x10);
        local_88 = 81;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_soil";
        local_88 = 85;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_wood";
        local_88 = 86;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_brick";
        local_88 = 87;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_reached_iron";
        local_88 = 88;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_bronze";
        local_88 = 89;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_silver";
        local_88 = 90;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_gold";
        local_88 = 91;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "league_acquired_jade";
        local_88 = 92;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_262_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_262_1);
        *(uint8_t*)((char*)(call_262_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_262_1) + 0xf) = *(int64_t*)((char*)("league_acquired_crystal") + 0xf);
        *(__int128*)(call_262_1) = *(__int128*)("league_acquired_crystal");
        local_88 = 93;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_1";
        local_88 = 94;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_2";
        local_88 = 95;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_3";
        local_88 = 96;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_4";
        local_88 = 97;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_5";
        local_88 = 98;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_6";
        local_88 = 99;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_high_score_7";
        local_88 = 100;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "battlez_avatar_updated";
        local_88 = 101;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_298_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_0);
        local_80 = (int64_t)(call_298_1);
        *(uint8_t*)((char*)(call_298_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_298_1) + 0x10) = *(int64_t*)((char*)("ftue_jan_2019_conversion") + 0x10);
        *(__int128*)(call_298_1) = *(__int128*)("ftue_jan_2019_conversion");
        local_88 = 102;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "pirate_stargate_start";
        local_88 = 105;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "cowboy_stargate_start";
        local_88 = 106;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "iceage_stargate_start";
        local_88 = 107;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_314_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_314_1);
        *(uint8_t*)((char*)(call_314_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_314_1) + 0xf) = *(int64_t*)((char*)("lostcity_stargate_start") + 0xf);
        *(__int128*)(call_314_1) = *(__int128*)("lostcity_stargate_start");
        local_88 = 108;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "future_stargate_start";
        local_88 = 109;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "dark_stargate_start";
        local_88 = 110;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_326_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_326_1);
        *(uint8_t*)((char*)(call_326_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_326_1) + 0xf) = *(int64_t*)((char*)("eighties_stargate_start") + 0xf);
        *(__int128*)(call_326_1) = *(__int128*)("eighties_stargate_start");
        local_88 = 111;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "dino_stargate_start";
        local_88 = 112;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "beach_stargate_start";
        local_88 = 113;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "modern_stargate_start";
        local_88 = 114;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_342_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_342_1);
        *(uint8_t*)((char*)(call_342_1) + 0x2d) = 0;
        *(__int128*)((char*)(call_342_1) + 0x1d) = *(__int128*)((char*)("has_done_linear_adventure_conversion_mar_2021") + 0x1d);
        *(__int128*)(call_342_1) = *(__int128*)("has_done_linear_adventure_conversion_mar_2021");
        *(__int128*)((char*)(call_342_1) + 0x10) = *(__int128*)((char*)("has_done_linear_adventure_conversion_mar_2021") + 0x10);
        local_88 = 115;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_346_1 = operator_new@plt(48);
        local_80 = (int64_t)(call_346_1);
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(call_346_1) = *(__int128*)("is_nonlinear_adventure_flag_pre_mar_2021");
        *(__int128*)((char*)(call_346_1) + 0x10) = *(__int128*)((char*)("is_nonlinear_adventure_flag_pre_mar_2021") + 0x10);
        *(uint8_t*)((char*)(call_346_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_346_1) + 0x20) = *(int64_t*)((char*)("is_nonlinear_adventure_flag_pre_mar_2021") + 0x20);
        local_88 = 116;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "calendar_unlock";
        local_88 = 117;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        sso_70 = "thymed_event_unlock";
        local_88 = 120;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_358_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_40);
        local_80 = (int64_t)(call_358_1);
        *(uint8_t*)((char*)(call_358_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_358_1) + 0xf) = *(int64_t*)((char*)("feature_unlock_oct_2021") + 0xf);
        *(__int128*)(call_358_1) = *(__int128*)("feature_unlock_oct_2021");
        local_88 = 121;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        auto call_362_1 = operator_new@plt(48);
        *(__int128*)(&local_70) = *(__int128*)(&local_30);
        local_80 = (int64_t)(call_362_1);
        *(uint8_t*)((char*)(call_362_1) + 0x2d) = 0;
        *(__int128*)((char*)(call_362_1) + 0x1d) = *(__int128*)((char*)("has_done_linear_adventure_conversion_oct_2021") + 0x1d);
        *(__int128*)(call_362_1) = *(__int128*)("has_done_linear_adventure_conversion_oct_2021");
        *(__int128*)((char*)(call_362_1) + 0x10) = *(__int128*)((char*)("has_done_linear_adventure_conversion_oct_2021") + 0x10);
        local_88 = 122;
        x8 = (int64_t)(local_60);
        if ((uint64_t)(x8) < (uint64_t)(local_68)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&local_70);
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_88));
            local_60 = (int64_t)((local_60 + 32));
        } else {
            sub_5baa34(&local_58, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        auto call_366_1 = sub_1624024();
        if (call_366_1 != 0) {
            auto call_367_1 = sub_162413c();
            x0 = (int64_t)(call_367_1);
            if (x0 != 0) {
                sso_70 = "GameFeature";
                x0->vfunc_6(&sso_70, &local_58, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_58);
                goto loc_1080900;
            }
            x0 = (int64_t)(x20);
            loc_1080900:
            operator_delete@plt(x0);
        }
        auto call_379_1 = sub_1624024();
        x0 = (int64_t)(call_379_1);
        if (x0 != 0) {
            auto call_380_1 = sub_162413c();
            x0 = (int64_t)(call_380_1);
            if (x0 != 0) {
                sso_70 = "GameFeatureType";
                auto vcall_381_1 = x0->vfunc_5(&sso_70, &GameFeatureType_buildSymbols_0x1080d20, 136, 0);
                x0 = (int64_t)(vcall_381_1);
            }
        }
        return x0;
        // 0x107d474..0x1080c08: 3557 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 524 basic blocks (123 unwind)
    }

    // helper @ 0x1080c08 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1080c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)(arg0) = &vtable_GameFeatureType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x6c) = 0;
        memset@plt((arg0 + 32), 0, 72);
        auto call_0_3 = sub_5afa28((arg0 + 80), "modern", 6);
        *(uint8_t*)((char*)(arg0) + 0x6d) = 1;
        return call_0_3;
        // 0x1080c08..0x1080d18: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1080d20 (1372 bytes, 343 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto GameFeatureType_buildSymbols_0x1080d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ae0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xae0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("GameFeatureType", call_1_2, &GameFeatureType_construct_0x107d434);
            GameFeatureType_registerClass_0x107d474();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xae0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xae0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xae0) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("GameFeatureType", call_3_2, &GameFeatureType_construct_0x107d434);
            GameFeatureType_registerClass_0x107d474();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xae0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "LocalizedName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_6_3);
        sso_20 = "LocalizedInfo";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_8_2);
        sso_20 = "UpgradeImage";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_10_2);
        sso_20 = "HomeWorld";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_12_2);
        local_20 = 0;
        local_20 = 14;
        local_8 = 0;
        local_8 = 22;
        local_30 = 0;
        std::string sso_8 = "GameFeature";
        auto call_14_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 104, call_14_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "IsAPowerup";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 108, vcall_18_1);
        sso_20 = "VisibleInAlmanac";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_20, 109, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0x1080d20..0x108127c: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x248cba8) ---
    //   [0] 0x107d3cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1080d18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1081888  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1081934  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
