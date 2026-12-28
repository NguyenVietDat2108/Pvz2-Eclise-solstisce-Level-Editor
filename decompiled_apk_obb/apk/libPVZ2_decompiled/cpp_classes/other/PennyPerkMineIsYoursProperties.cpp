// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkMineIsYoursProperties | VTable: 0x24d4890 (18 virtual slots) | type_info 0x24d4920 | sizeof: 0x128 (296 bytes)
// C++ name: PennyPerkMineIsYoursProperties
// Inheritance (RTTI primary bases): PennyPerkMineIsYoursProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkMineIsYoursProperties : public PennyPerkProperties {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t SpawnCount; // +0xb8 (PennyPerkMineIsYoursProperties :: std::vector<long>, default=[])
    int64_t SpawnCount_end; // +0xc0 (PennyPerkMineIsYoursProperties::SpawnCount.__end_ :: int64_t)
    int64_t TimesBetweenApplications; // +0xd0 (PennyPerkMineIsYoursProperties :: std::vector<long>, default=[])
    int64_t TimesBetweenApplications_end; // +0xd8 (PennyPerkMineIsYoursProperties::TimesBetweenApplications.__end_ :: int64_t)
    int32_t MinColumnToTarget; // +0xe8 (PennyPerkMineIsYoursProperties :: long)
    int32_t MaxColumnToTarget; // +0xec (PennyPerkMineIsYoursProperties :: long)
    void* PlantTypeToSpawn; // +0xf0 (PennyPerkMineIsYoursProperties :: std::string, default="")
    char* PlantTypeToSpawn_data; // +0x100 (PennyPerkMineIsYoursProperties::PlantTypeToSpawn.__data_ :: char*)
    int32_t SortingMethod; // +0x108 (PennyPerkMineIsYoursProperties :: BoardLocationSortingMethod)
    void* PerkWarning; // +0x110 (PennyPerkMineIsYoursProperties :: std::string, default="")
    char* PerkWarning_data; // +0x120 (PennyPerkMineIsYoursProperties::PerkWarning.__data_ :: char*)

    // vtable[0] @ 0x141dcb4 (104 bytes, 26 instructions)
    // strings: ["PennyPerkMineIsYoursProperties"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594470));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594470) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkMineIsYoursProperties", call_1_2, &PennyPerkMineIsYoursProperties_construct_0x141dd1c);
            PennyPerkMineIsYoursProperties_registerClass_0x141dd98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594470));
        }
        return x0;
        // 0x141dcb4..0x141dd1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x141e0ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x141e0ec..0x141e0f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x141f234 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkMineIsYoursProperties;
        if (((this->PerkWarning) & 1) == 0) {
            if (((this->PlantTypeToSpawn) & 1) != 0) goto loc_141f2a4;
            loc_141f264: // loop header
            x0 = (int64_t)(this->TimesBetweenApplications);
            if (x0 != 0) {
                loc_141f26c: // loop header
                this->TimesBetweenApplications_end = x0;
                operator_delete@plt(x0);
            }
            loc_141f274: // loop header
            x0 = (int64_t)(this->SpawnCount);
            if (x0 != 0) {
                this->SpawnCount_end = x0;
                operator_delete@plt(x0);
            }
            return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        }
        operator_delete@plt(this->PerkWarning_data);
        if (((this->PlantTypeToSpawn) & 1) == 0) goto loc_141f264;
        loc_141f2a4:
        operator_delete@plt(this->PlantTypeToSpawn_data);
        x0 = (int64_t)(this->TimesBetweenApplications);
        if (x0 != 0) goto loc_141f26c;
        goto loc_141f274;
        // 0x141f234..0x141f2b8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x141f2b8 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkMineIsYoursProperties;
        if (((this->PerkWarning) & 1) == 0) {
            if (((this->PlantTypeToSpawn) & 1) != 0) goto loc_141f330;
            loc_141f2e8: // loop header
            x0 = (int64_t)(this->TimesBetweenApplications);
            if (x0 != 0) {
                loc_141f2f0: // loop header
                this->TimesBetweenApplications_end = x0;
                operator_delete@plt(x0);
            }
            loc_141f2f8: // loop header
            x0 = (int64_t)(this->SpawnCount);
            if (x0 != 0) {
                this->SpawnCount_end = x0;
                operator_delete@plt(x0);
            }
            PennyPerkProperties_vfunc_2_0x5cfbc4(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->PerkWarning_data);
        if (((this->PlantTypeToSpawn) & 1) == 0) goto loc_141f2e8;
        loc_141f330:
        operator_delete@plt(this->PlantTypeToSpawn_data);
        x0 = (int64_t)(this->TimesBetweenApplications);
        if (x0 != 0) goto loc_141f2f0;
        goto loc_141f2f8;
        // 0x141f2b8..0x141f344: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x141e690 (500 bytes, 125 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x21 = (int64_t)(this);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x19 + 8), &this->PlantTypeToSpawn);
        bool cond_2 = ((x19 + 16) == call_2_1);
        x19 = (int64_t)(&local_8);
        x21 = (int64_t)(call_2_1);
        if (!cond_2) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
        if (((call_5_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                x21->vfunc_7(arg1);
            }
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x141e690..0x141e884: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[14] @ 0x141e884 (372 bytes, 93 instructions)
    // strings: ["%","{","%","{"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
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
        // 0x141e884..0x141e9f8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[16] @ 0x141e9f8 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x23 != x24) {
            do {
                x22 = (int64_t)(*(int64_t*)(x23));
                if (x22 != 0) {
                    auto call_2_1 = StarChallengePlantsLost_getRtClass_0x133bd0c();
                    auto vcall_2_2 = x22->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_141eac4;
                }
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        x22 = (int64_t)(*(int64_t*)(arg3));
        x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x22 != x23) {
            do {
                x21 = (int64_t)(*(int64_t*)(x22));
                if (x21 != 0) {
                    auto call_6_1 = StarChallengePlantsLost_getRtClass_0x133bd0c();
                    auto vcall_6_2 = x21->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) goto loc_141eac4;
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        loc_141eac4:
        return sub_14cfd1c(&this->PerkWarning, /* sret_x8= */ sret_x8);
        // 0x141e9f8..0x141eae4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x141dc4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto PennyPerkMineIsYoursProperties_getRtClass_0x141dc4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594470));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594470) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkMineIsYoursProperties", call_1_2, &PennyPerkMineIsYoursProperties_construct_0x141dd1c);
            PennyPerkMineIsYoursProperties_registerClass_0x141dd98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594470));
        }
        return x0;
        // 0x141dc4c..0x141dcb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141dd1c (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto PennyPerkMineIsYoursProperties_construct_0x141dd1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkMineIsYoursProperties;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        return call_0_1;
        // 0x141dd1c..0x141dd98: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x141dd98 (852 bytes, 213 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto PennyPerkMineIsYoursProperties_registerClass_0x141dd98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_20 = "AddPlantSortingMethod";
                x0->vfunc_6(&sso_20, &local_8, 0);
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
                goto loc_141dfac;
            }
            x0 = (int64_t)(x19);
            loc_141dfac:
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
                *(__int128*)((char*)(call_25_1) + 0xe) = *(__int128*)((char*)("PennyPerkMineIsYoursProperties") + 0xe);
                *(__int128*)(call_25_1) = *(__int128*)("PennyPerkMineIsYoursProperties");
                *(uint8_t*)((char*)(call_25_1) + 0x1e) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, &PennyPerkMineIsYoursProperties_buildSymbols_0x141e0f4, 296, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0x141dd98..0x141e0ec: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x141e0f4 (1436 bytes, 359 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto PennyPerkMineIsYoursProperties_buildSymbols_0x141e0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594470));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x470) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkMineIsYoursProperties", call_1_2, &PennyPerkMineIsYoursProperties_construct_0x141dd1c);
            PennyPerkMineIsYoursProperties_registerClass_0x141dd98();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x470));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x470));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x470) = call_3_1;
            auto call_3_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_3_1->vfunc_8("PennyPerkMineIsYoursProperties", call_3_2, &PennyPerkMineIsYoursProperties_construct_0x141dd1c);
            PennyPerkMineIsYoursProperties_registerClass_0x141dd98();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x470));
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
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_10_1);
        local_10 = 32;
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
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
        sso_30 = "PlantTypeToSpawn";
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
        auto vcall_24_3 = arg0->vfunc_13(arg1, &sso_30, 272, vcall_24_2);
        x0 = (int64_t)(vcall_24_3);
        return x0;
        // 0x141e0f4..0x141e690: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24d4890) ---
    //   [0] 0x141dcb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x141e0ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x141f234  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x141f2b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x141e690  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x141e884  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x141e9f8  own implementation (rendered above); introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
