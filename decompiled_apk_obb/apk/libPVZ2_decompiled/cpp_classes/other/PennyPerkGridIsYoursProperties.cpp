// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkGridIsYoursProperties | VTable: 0x2377fa0 (18 virtual slots) | type_info 0x2378030 | sizeof: 0x190 (400 bytes)
// C++ name: PennyPerkGridIsYoursProperties
// Inheritance (RTTI primary bases): PennyPerkGridIsYoursProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkGridIsYoursProperties : public PennyPerkProperties {
public:
    // Member Fields (29 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t SpawnCount; // +0xb8 (PennyPerkGridIsYoursProperties :: std::vector<long>, default=[])
    int64_t SpawnCount_end; // +0xc0 (PennyPerkGridIsYoursProperties::SpawnCount.__end_ :: int64_t)
    int64_t TimesBetweenApplications; // +0xd0 (PennyPerkGridIsYoursProperties :: std::vector<long>, default=[])
    int64_t TimesBetweenApplications_end; // +0xd8 (PennyPerkGridIsYoursProperties::TimesBetweenApplications.__end_ :: int64_t)
    int32_t MinColumnToTarget; // +0xe8 (PennyPerkGridIsYoursProperties :: long)
    int32_t MaxColumnToTarget; // +0xec (PennyPerkGridIsYoursProperties :: long)
    void* GridTypeToSpawn; // +0xf0 (PennyPerkGridIsYoursProperties :: std::string, default="")
    char* GridTypeToSpawn_data; // +0x100 (PennyPerkGridIsYoursProperties::GridTypeToSpawn.__data_ :: char*)
    int32_t SortingMethod; // +0x108 (PennyPerkGridIsYoursProperties :: BoardLocationSortingMethod)
    void* PerkWarning; // +0x110 (PennyPerkGridIsYoursProperties :: std::string, default="")
    char* PerkWarning_data; // +0x120 (PennyPerkGridIsYoursProperties::PerkWarning.__data_ :: char*)
    void* SpawnEffectAnimID; // +0x128 (PennyPerkGridIsYoursProperties :: std::string, default="")
    char* SpawnEffectAnimID_data; // +0x138 (PennyPerkGridIsYoursProperties::SpawnEffectAnimID.__data_ :: char*)
    void* SpawnEffectAnimToPlay; // +0x140 (PennyPerkGridIsYoursProperties :: std::string, default="animation")
    char* SpawnEffectAnimToPlay_data; // +0x150 (PennyPerkGridIsYoursProperties::SpawnEffectAnimToPlay.__data_ :: char*)
    void* SpawnEffectResourceGroup; // +0x158 (PennyPerkGridIsYoursProperties :: std::string, default="")
    uint64_t SpawnEffectResourceGroup_size; // +0x160 (PennyPerkGridIsYoursProperties::SpawnEffectResourceGroup.__size_ :: uint64_t)
    char* SpawnEffectResourceGroup_data; // +0x168 (PennyPerkGridIsYoursProperties::SpawnEffectResourceGroup.__data_ :: char*)
    int64_t GridBlockingTypes; // +0x170 (PennyPerkGridIsYoursProperties :: std::vector<BoardEntityTypeFlag>, default=[])
    int64_t GridBlockingTypes_end; // +0x178 (PennyPerkGridIsYoursProperties::GridBlockingTypes.__end_ :: int64_t)
    bool AllowBlockingTypesAsFallbackLocations; // +0x188 (PennyPerkGridIsYoursProperties :: bool, default=false)

    // vtable[0] @ 0x5cdf68 (104 bytes, 26 instructions)
    // strings: ["PennyPerkGridIsYoursProperties"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a188));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a188) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkGridIsYoursProperties", call_1_2, &PennyPerkGridIsYoursProperties_construct_0x5cdfd0);
            PennyPerkGridIsYoursProperties_registerClass_0x5ce08c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a188));
        }
        return x0;
        // 0x5cdf68..0x5cdfd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ce3fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5ce3fc..0x5ce404: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5cfa98 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkGridIsYoursProperties;
        x0 = (int64_t)(this->GridBlockingTypes);
        if (x0 != 0) {
            this->GridBlockingTypes_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->SpawnEffectResourceGroup) & 1) == 0) {
            if (((this->SpawnEffectAnimToPlay) & 1) != 0) goto loc_5cfb30;
            loc_5cfad8: // loop header
            if (((this->SpawnEffectAnimID) & 1) != 0) goto loc_5cfb40;
            loc_5cfae0: // loop header
            if (((this->PerkWarning) & 1) != 0) goto loc_5cfb50;
            loc_5cfae8: // loop header
            if (((this->GridTypeToSpawn) & 1) != 0) goto loc_5cfb60;
            loc_5cfaf0: // loop header
            x0 = (int64_t)(this->TimesBetweenApplications);
            if (x0 != 0) {
                loc_5cfaf8: // loop header
                this->TimesBetweenApplications_end = x0;
                operator_delete@plt(x0);
            }
            loc_5cfb00: // loop header
            x0 = (int64_t)(this->SpawnCount);
            if (x0 != 0) {
                this->SpawnCount_end = x0;
                operator_delete@plt(x0);
            }
            return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        }
        operator_delete@plt(this->SpawnEffectResourceGroup_data);
        if (((this->SpawnEffectAnimToPlay) & 1) == 0) goto loc_5cfad8;
        loc_5cfb30:
        operator_delete@plt(this->SpawnEffectAnimToPlay_data);
        if (((this->SpawnEffectAnimID) & 1) == 0) goto loc_5cfae0;
        loc_5cfb40:
        operator_delete@plt(this->SpawnEffectAnimID_data);
        if (((this->PerkWarning) & 1) == 0) goto loc_5cfae8;
        loc_5cfb50:
        operator_delete@plt(this->PerkWarning_data);
        if (((this->GridTypeToSpawn) & 1) == 0) goto loc_5cfaf0;
        loc_5cfb60:
        operator_delete@plt(this->GridTypeToSpawn_data);
        x0 = (int64_t)(this->TimesBetweenApplications);
        if (x0 != 0) goto loc_5cfaf8;
        goto loc_5cfb00;
        // 0x5cfa98..0x5cfb74: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5cfb74 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkGridIsYoursProperties_vfunc_2_0x5cfa98(this);
        return operator_delete@plt(this);
        // 0x5cfb74..0x5cfb98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x5cec7c (480 bytes, 120 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5cee5c(this, /* sret_x8= */ sp);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        x20 = (int64_t)(this);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_13f6710(x21, arg1);
            }
        }
        x8 = (int64_t)(this->SpawnEffectResourceGroup);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_5ced94;
            goto loc_5cedfc;
        }
        if (this->SpawnEffectResourceGroup_size != 0) {
            loc_5ced94:
            auto call_15_1 = sub_5cc9b8(arg1, &local_8, &this->SpawnEffectResourceGroup);
            x20 = (int64_t)(call_15_1);
            x21 = (int64_t)(&this->SpawnEffectResourceGroup);
            if (*(int64_t*)(x20) == 0) {
                sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                *(int64_t*)(local_10) = 0;
                *(int64_t*)((char*)(local_10) + 0x8) = 0;
                *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                *(int64_t*)(x20) = local_10;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
        }
        loc_5cedfc:
        auto call_19_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_19_1);
        return x0;
        // 0x5cec7c..0x5cee5c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[14] @ 0x5cef24 (372 bytes, 93 instructions)
    // strings: ["%","{","%","{"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cfd1c(&this->Description, /* sret_x8= */ &local_18);
        sub_14d5980("%", *(int32_t*)((char*)(this->SpawnCount) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1)))))) << 2)), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)(((int32_t)(x21)));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t*)(this->TimesBetweenApplications))[x21 ], /* sret_x8= */ &local_18);
        auto call_4_2 = sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        if (((local_18) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x5cef24..0x5cf098: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[16] @ 0x5cf098 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x5cf098..0x5cf0b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5cdf00 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PennyPerkGridIsYoursProperties_getRtClass_0x5cdf00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a188));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a188) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkGridIsYoursProperties", call_1_2, &PennyPerkGridIsYoursProperties_construct_0x5cdfd0);
            PennyPerkGridIsYoursProperties_registerClass_0x5ce08c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a188));
        }
        return x0;
        // 0x5cdf00..0x5cdf68: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5cdfd0 (188 bytes, 47 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto PennyPerkGridIsYoursProperties_construct_0x5cdfd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkGridIsYoursProperties;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        memset@plt((call_0_1 + 272), 0, 72);
        *(uint8_t*)((char*)(call_0_1) + 0x140) = 18;
        *(uint8_t*)((char*)(call_0_1) + 0x149) = 110;
        *(int64_t*)((call_0_1 + 321)) = *(int64_t*)("animation");
        *(uint8_t*)((char*)(call_0_1) + 0x14a) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x160) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x188) = 0;
        return call_0_1;
        // 0x5cdfd0..0x5ce08c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5ce08c (880 bytes, 220 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PennyPerkGridIsYoursProperties_registerClass_0x5ce08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 28015;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x646e6172;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x7466656c;
        local_25 = 0;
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
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 116;
        local_30 = 0;
        local_21 = 0x68676972;
        local_38 = 2;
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("BoardLocationSortingMethod") + 0xa);
                *(__int128*)(call_12_1) = *(__int128*)("BoardLocationSortingMethod");
                *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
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
                goto loc_5ce2b8;
            }
            x0 = (int64_t)(x19);
            loc_5ce2b8:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_25_1) + 0xe) = *(__int128*)((char*)("PennyPerkGridIsYoursProperties") + 0xe);
                *(__int128*)(call_25_1) = *(__int128*)("PennyPerkGridIsYoursProperties");
                *(uint8_t*)((char*)(call_25_1) + 0x1e) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, &PennyPerkGridIsYoursProperties_buildSymbols_0x5ce404, 400, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0x5ce08c..0x5ce3fc: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0x5ce404 (2168 bytes, 542 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto PennyPerkGridIsYoursProperties_buildSymbols_0x5ce404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a188));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x188) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkGridIsYoursProperties", call_1_2, &PennyPerkGridIsYoursProperties_construct_0x5cdfd0);
            PennyPerkGridIsYoursProperties_registerClass_0x5ce08c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x188));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x188));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x188) = call_3_1;
            auto call_3_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_3_1->vfunc_8("PennyPerkGridIsYoursProperties", call_3_2, &PennyPerkGridIsYoursProperties_construct_0x5cdfd0);
            PennyPerkGridIsYoursProperties_registerClass_0x5ce08c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x188));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PennyPerkProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "SpawnCount";
        local_30 = 20;
        local_40 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int>");
        std::string sso_10 = "std::vector<int>";
        auto call_6_2 = sub_5cfcd0(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 184, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("TimesBetweenApplications") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("TimesBetweenApplications");
        auto call_10_2 = sub_5cfcd0(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 208, call_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "MinColumnToTarget";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 232, vcall_14_1);
        sso_30 = "MaxColumnToTarget";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 236, vcall_16_1);
        sso_30 = "GridTypeToSpawn";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 240, vcall_18_2);
        sso_30 = "SortingMethod";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_20_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_20_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xa) = *(__int128*)((char*)("BoardLocationSortingMethod") + 0xa);
        *(__int128*)(call_20_1) = *(__int128*)("BoardLocationSortingMethod");
        *(uint8_t*)((char*)(call_20_1) + 0x1a) = 0;
        auto call_20_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 264, call_20_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "PerkWarning";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 272, vcall_24_2);
        sso_30 = "SpawnEffectAnimID";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 296, vcall_26_2);
        sso_30 = "SpawnEffectAnimToPlay";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 320, vcall_28_2);
        auto call_30_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_30_1) + 0x10) = *(int64_t*)((char*)("SpawnEffectResourceGroup") + 0x10);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(__int128*)(call_30_1) = *(__int128*)("SpawnEffectResourceGroup");
        auto vcall_30_2 = arg0->vfunc_7(4, 1);
        auto vcall_30_3 = arg0->vfunc_10(0, vcall_30_2, 0);
        arg0->vfunc_13(arg1, &local_30, 344, vcall_30_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "GridBlockingTypes";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_32_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x20) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_32_1) = *(__int128*)("std::vector<BoardEntityTypeFlag>");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("std::vector<BoardEntityTypeFlag>") + 0x10);
        auto call_32_2 = sub_5d0188(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 368, call_32_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_36_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_36_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_36_1) + 0x1d) = *(int64_t*)((char*)("AllowBlockingTypesAsFallbackLocations") + 0x1d);
        *(__int128*)(call_36_1) = *(__int128*)("AllowBlockingTypesAsFallbackLocations");
        *(__int128*)((char*)(call_36_1) + 0x10) = *(__int128*)((char*)("AllowBlockingTypesAsFallbackLocations") + 0x10);
        *(uint8_t*)((char*)(call_36_1) + 0x25) = 0;
        auto vcall_36_2 = arg0->vfunc_7(3, 1);
        auto vcall_36_3 = arg0->vfunc_13(arg1, &local_30, 392, vcall_36_2);
        x0 = (int64_t)(vcall_36_3);
        if (((local_30) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0x5ce404..0x5cec7c: 542 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (12 unwind)
    }

    // helper @ 0x5cee5c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cee5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x21 + 8), (arg0 + 240));
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            return call_3_2;
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x5cee5c..0x5cef24: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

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

    // --- Complete Virtual Slot Table (18 slots of 0x2377fa0) ---
    //   [0] 0x5cdf68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5ce3fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5cfa98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5cfb74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5cec7c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5cef24  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x5cf098  own implementation (rendered above); introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
