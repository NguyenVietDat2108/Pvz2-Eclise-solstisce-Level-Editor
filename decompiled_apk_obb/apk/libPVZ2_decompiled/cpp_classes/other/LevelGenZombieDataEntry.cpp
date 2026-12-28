// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenZombieDataEntry | VTable: 0x237c748 (3 virtual slots) | type_info 0x237c760 | sizeof: 0x58 (88 bytes)
// C++ name: LevelGenZombieDataEntry
// Inheritance (RTTI primary bases): LevelGenZombieDataEntry -> IWeightedOption
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenZombieDataEntry : public IWeightedOption {
public:
    // Member Fields (8 RtClass / accessed offsets):
    void* ZombieTypeID; // +0x8 (LevelGenZombieDataEntry :: std::string)
    char* ZombieTypeID_data; // +0x18 (LevelGenZombieDataEntry::ZombieTypeID.__data_ :: char*)
    float Weight; // +0x20 (LevelGenZombieDataEntry :: float)
    float Strength; // +0x24 (LevelGenZombieDataEntry :: float)
    int64_t Worlds; // +0x28 (LevelGenZombieDataEntry :: std::vector<std::string>)
    int64_t Worlds_end; // +0x30 (LevelGenZombieDataEntry::Worlds.__end_ :: int64_t)
    int64_t Keywords; // +0x40 (LevelGenZombieDataEntry :: std::vector<std::string>)
    int64_t Keywords_end; // +0x48 (LevelGenZombieDataEntry::Keywords.__end_ :: int64_t)

    // vtable[0] @ 0x607040 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // strings: ["@p`"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelGenZombieDataEntry;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->Keywords);
        if (x0->Keywords != 0) {
            x8 = (int64_t)(this->Keywords_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Keywords);
                goto loc_6070a4;
            }
            x0 = (int64_t)(x20);
            loc_6070a4:
            this->Keywords_end = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(this->Worlds);
        if (x20 != 0) {
            x8 = (int64_t)(this->Worlds_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Worlds);
                goto loc_6070ec;
            }
            x0 = (int64_t)(x20);
            loc_6070ec:
            this->Worlds_end = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if (((this->ZombieTypeID) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ZombieTypeID_data);
        // 0x607040..0x607120: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x607120 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelGenZombieDataEntry_vfunc_0_0x607040(this);
        return operator_delete@plt(this);
        // 0x607120..0x607144: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x607144 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x607144..0x60714c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ff9cc (1484 bytes, 371 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto SelectedObstacleLayout_registerClass_0x5ff9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelGenLevelParams";
                x0->vfunc_5(sp, &LevelGenLevelParams_buildSymbols_0x5fffa0, 56, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "LevelGenParams";
                x0->vfunc_5(sp, &LevelGenParams_buildSymbols_0x600200, 128, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "LevelGenWaveResult";
                x0->vfunc_5(sp, &LevelGenWaveResult_buildSymbols_0x6004b0, 40, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "SelectedObstacleLayout";
                x0->vfunc_5(sp, &SelectedObstacleLayout_buildSymbols_0x600730, 40, 0);
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x0 = (int64_t)(call_17_1);
            if (x0 != 0) {
                sso_0 = "LevelGenResults";
                x0->vfunc_5(sp, &LevelGenResults_buildSymbols_0x600a5c, 352, 0);
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x19 = (int64_t)(call_21_1);
            if (x19 != 0) {
                auto call_22_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_22_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("LevelGenWorldConfigEntry") + 0x10);
                *(__int128*)(call_22_1) = *(__int128*)("LevelGenWorldConfigEntry");
                *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
                x19->vfunc_5(sp, &LevelGenWorldConfigEntry_buildSymbols_0x601120, 208, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_24_1 = sub_1624024();
        if (call_24_1 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "LevelGenWaveDataEntry";
                x0->vfunc_5(sp, &LevelGenWaveDataEntry_buildSymbols_0x60185c, 128, 0);
            }
        }
        auto call_28_1 = sub_1624024();
        if (call_28_1 != 0) {
            auto call_29_1 = sub_162413c();
            x19 = (int64_t)(call_29_1);
            if (x19 != 0) {
                auto call_30_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_30_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_30_1) + 0xf) = *(int64_t*)((char*)("LevelGenZombieDataEntry") + 0xf);
                *(__int128*)(call_30_1) = *(__int128*)("LevelGenZombieDataEntry");
                *(uint8_t*)((char*)(call_30_1) + 0x17) = 0;
                x19->vfunc_5(sp, &LevelGenZombieDataEntry_buildSymbols_0x601e18, 88, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_32_1 = sub_1624024();
        if (call_32_1 != 0) {
            auto call_33_1 = sub_162413c();
            x0 = (int64_t)(call_33_1);
            if (x0 != 0) {
                sso_0 = "LevelGenEventDataEntry";
                x0->vfunc_5(sp, &LevelGenEventDataEntry_buildSymbols_0x602178, 96, 0);
            }
        }
        auto call_36_1 = sub_1624024();
        if (call_36_1 != 0) {
            auto call_37_1 = sub_162413c();
            x19 = (int64_t)(call_37_1);
            if (x19 != 0) {
                auto call_38_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_38_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_38_1) + 0xb) = *(__int128*)((char*)("LevelGenEventGroupDataEntry") + 0xb);
                *(__int128*)(call_38_1) = *(__int128*)("LevelGenEventGroupDataEntry");
                *(uint8_t*)((char*)(call_38_1) + 0x1b) = 0;
                x19->vfunc_5(sp, &LevelGenEventGroupDataEntry_buildSymbols_0x6024d4, 64, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_40_1 = sub_1624024();
        if (call_40_1 != 0) {
            auto call_41_1 = sub_162413c();
            x19 = (int64_t)(call_41_1);
            if (x19 != 0) {
                auto call_42_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_42_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_42_1) + 0xf) = *(int64_t*)((char*)("LevelGenCustomSeedEntry") + 0xf);
                *(__int128*)(call_42_1) = *(__int128*)("LevelGenCustomSeedEntry");
                *(uint8_t*)((char*)(call_42_1) + 0x17) = 0;
                x19->vfunc_5(sp, &LevelGenCustomSeedEntry_buildSymbols_0x602720, 48, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_44_1 = sub_1624024();
        x0 = (int64_t)(call_44_1);
        if (x0 != 0) {
            auto call_45_1 = sub_162413c();
            x0 = (int64_t)(call_45_1);
            if (x0 != 0) {
                sso_0 = "LevelGenData";
                auto vcall_46_1 = x0->vfunc_5(sp, &LevelGenData_buildSymbols_0x602890, 184, 0);
                x0 = (int64_t)(vcall_46_1);
            }
        }
        return x0;
        // 0x5ff9cc..0x5fff98: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 64 basic blocks (10 unwind)
    }

    // helper @ 0x5fffa0 (608 bytes, 152 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelGenLevelParams_buildSymbols_0x5fffa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "Description";
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_2);
        sso_0 = "LevelNumber";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 48, vcall_4_1);
        sso_0 = "DisableSaveGame";
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 52, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x5fffa0..0x600200: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x600200 (688 bytes, 172 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelGenParams_buildSymbols_0x600200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x6c726f57;
        local_30 = 0;
        local_25 = 100;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x64656553;
        local_25 = 0;
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        arg0->vfunc_13(arg1, &local_20, 24, vcall_2_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "UniqueIdentifier";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_4_2);
        sso_20 = "LevelParams";
        std::string sso_8 = "LevelGenLevelParams";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_20, 72, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x600200..0x6004b0: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x6004b0 (640 bytes, 160 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelGenWaveResult_buildSymbols_0x6004b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_30 = 0;
        local_20 = 12;
        local_25 = 29797;
        local_28 = 0;
        local_30 = 0;
        local_21 = 0x67647542;
        local_27 = 0;
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 27745;
        local_21 = 0x75746341;
        local_27 = 0;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 4, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x736569626d6f5a;
        local_0 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto call_4_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 8, call_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "PlantFoodCount";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_20, 32, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x6004b0..0x600730: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x600730 (812 bytes, 203 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto SelectedObstacleLayout_buildSymbols_0x600730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        std::string sso_40 = "ObstacleType";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("DangerRoomBoardGridType") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("DangerRoomBoardGridType");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        auto call_0_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 0, call_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "LevelDesignerType";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 8, vcall_4_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("RtWeakPtr<BoardGridMapProps>") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("RtWeakPtr<BoardGridMapProps>");
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_20, 32, x21);
        x0 = (int64_t)(vcall_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x600730..0x600a5c: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x600a5c (1732 bytes, 433 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelGenResults_buildSymbols_0x600a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_45 = 0, local_47 = 0, local_48 = 0, local_50 = 0;
        local_40 = 12;
        local_45 = 29549;
        local_48 = 0;
        local_50 = 0;
        local_41 = 0x61726150;
        local_30 = 0;
        local_20 = 28;
        local_47 = 0;
        std::string sso_20 = "LevelGenParams";
        auto call_0_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 0, call_0_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_48 = 0;
        local_50 = 0;
        local_40 = 12;
        local_45 = 29556;
        local_41 = 0x6e657645;
        local_47 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto call_4_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 128, call_4_2);
        x22 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "Obstacles";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(int64_t*)((char*)(call_8_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_8_1) = *(__int128*)(&local_0);
        auto call_8_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 152, call_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "WaveConfig";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 176, vcall_12_2);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_41 = 0x6874676e65727453;
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 200, vcall_14_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ZombieTypes";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_16_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_1);
        *(int64_t*)((char*)(call_16_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_16_1) = *(__int128*)(&local_0);
        auto call_16_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 208, call_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlantFoodTotal";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 232, vcall_20_1);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 10;
        local_41 = 0x65766157;
        local_45 = 115;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_22_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xf) = *(__int128*)((char*)("std::vector<LevelGenWaveResult>") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<LevelGenWaveResult>");
        *(uint8_t*)((char*)(call_22_1) + 0x1f) = 0;
        auto call_22_2 = sub_60383c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 240, call_22_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_26_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x17) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0xf) = *(int64_t*)((char*)("SelectedObstacleLayouts") + 0xf);
        *(__int128*)(call_26_1) = *(__int128*)("SelectedObstacleLayouts");
        local_30 = 0;
        auto call_26_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_26_2);
        *(uint8_t*)((char*)(call_26_2) + 0x22) = 62;
        *(uint16_t*)((char*)(call_26_2) + 0x20) = 29813;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_26_2) = *(__int128*)("std::vector<SelectedObstacleLayout>");
        *(__int128*)((char*)(call_26_2) + 0x10) = *(__int128*)((char*)("std::vector<SelectedObstacleLayout>") + 0x10);
        *(uint8_t*)((char*)(call_26_2) + 0x23) = 0;
        auto call_26_3 = sub_603e04(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 328, call_26_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ClaimedObstacleSquares";
        sso_20 = "BoardGridMapProps";
        auto call_30_1 = sub_161b22c(arg0, &sso_20);
        auto vcall_30_2 = arg0->vfunc_13(arg1, &sso_40, 264, call_30_1);
        x0 = (int64_t)(vcall_30_2);
        return x0;
        // 0x600a5c..0x601120: 433 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (11 unwind)
    }

    // helper @ 0x601120 (1852 bytes, 463 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelGenWorldConfigEntry_buildSymbols_0x601120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0;
        local_40 = 0;
        local_48 = 0;
        local_40 = 10;
        local_41 = 0x6c726f57;
        local_50 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_40, 0, vcall_0_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_41 = 0x65646f4d656d6147;
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        arg0->vfunc_13(arg1, &local_40, 24, vcall_2_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "StageModule";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 48, vcall_4_2);
        sso_40 = "LootModule";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 72, vcall_6_2);
        sso_40 = "DefaultModules";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto call_8_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 96, call_8_2);
        x22 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "RequiredEventGroupIds";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(int64_t*)((char*)(call_12_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_12_1) = *(__int128*)(&local_0);
        auto call_12_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 120, call_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x17) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0xf) = *(int64_t*)((char*)("AdditionalEventGroupIds") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("AdditionalEventGroupIds");
        local_30 = 0;
        auto call_16_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_2);
        *(int64_t*)((char*)(call_16_2) + 0x10) = x22;
        *(uint8_t*)((char*)(call_16_2) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_16_2) = *(__int128*)(&local_0);
        auto call_16_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 144, call_16_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "MinEventCount";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 168, vcall_20_1);
        sso_40 = "MaxEventCount";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 172, vcall_22_1);
        sso_40 = "ObstacleGroupIds";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_24_1);
        *(int64_t*)((char*)(call_24_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_24_1) = *(__int128*)(&local_0);
        auto call_24_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 176, call_24_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "MinObstacleCount";
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 200, vcall_28_1);
        sso_40 = "MaxObstacleCount";
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        auto vcall_30_2 = arg0->vfunc_13(arg1, &sso_40, 204, vcall_30_1);
        x0 = (int64_t)(vcall_30_2);
        return x0;
        // 0x601120..0x60185c: 463 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 55 basic blocks (13 unwind)
    }

    // helper @ 0x601e18 (864 bytes, 216 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelGenZombieDataEntry_buildSymbols_0x601e18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_45 = 0, local_47 = 0, local_48 = 0, local_49 = 0, local_50 = 0;
        std::string sso_40 = "ZombieTypeID";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 8, vcall_0_2);
        local_48 = 0;
        local_50 = 0;
        local_40 = 12;
        local_45 = 29800;
        local_41 = 0x67696557;
        local_47 = 0;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 32, vcall_2_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_41 = 0x6874676e65727453;
        local_49 = 0;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 36, vcall_4_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_48 = 0;
        local_50 = 0;
        local_40 = 12;
        local_45 = 29540;
        local_41 = 0x6c726f57;
        local_47 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        auto call_6_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 40, call_6_2);
        x22 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_41 = 0x7364726f7779654b;
        local_49 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(int64_t*)((char*)(call_10_1) + 0x10) = x22;
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_10_1) = *(__int128*)(&local_0);
        auto call_10_2 = sub_5c2ba8(arg0, &local_20);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_40, 64, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x601e18..0x602178: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x602720 (368 bytes, 92 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelGenCustomSeedEntry_buildSymbols_0x602720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_1 = 0x6c726f57;
        local_10 = 0;
        local_5 = 100;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x64656553;
        local_5 = 0;
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        auto vcall_2_3 = arg0->vfunc_13(arg1, sp, 24, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x602720..0x602890: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x60383c (212 bytes, 53 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60383c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LevelGenWaveResult;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x60383c..0x603910: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x603e04 (212 bytes, 53 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_603e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_SelectedObstacleLayout;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x603e04..0x603ed8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x237c748) ---
    //   [0] 0x607040  own implementation (rendered above); introduced by LevelGenZombieDataEntry; deleting destructor (calls operator delete)
    //   [1] 0x607120  own implementation (rendered above); introduced by LevelGenZombieDataEntry; deleting destructor (calls operator delete)
    //   [2] 0x607144  own implementation (rendered above); introduced by LevelGenZombieDataEntry
};
