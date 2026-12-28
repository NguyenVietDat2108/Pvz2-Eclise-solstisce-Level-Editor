// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerUpCollectionProgress | VTable: 0x24b3868 (4 virtual slots) | type_info 0x24b3890 | sizeof: 0x28 (40 bytes)
// C++ name: PowerUpCollectionProgress
// Inheritance (RTTI primary bases): PowerUpCollectionProgress -> 19IArcadeProgressDataI25PowerUpCollectionProgressE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerUpCollectionProgress : public IArcadeProgressData_PowerUpCollectionProgress {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint32_t i; // +0x8 (PowerUpCollectionProgress :: unsigned long)
    int64_t up; // +0x10 (PowerUpCollectionProgress :: std::vector<PowerUpProgress>)
    int64_t up_end; // +0x18 (PowerUpCollectionProgress::up.__end_ :: int64_t)

    // vtable[0] @ 0x124b7e8 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerUpCollectionProgress;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->up);
        if (x0->up != 0) {
            x20 = (int64_t)(this->up_end);
            if (x20 == x21) goto loc_124b850;
            do {
                ((RtObject*)((x20 - 0x10)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x10));
            } while (x21 != x20);
            x0 = (int64_t)(this->up);
            goto loc_124b854;
        }
        return x0;
        loc_124b850:
        x0 = (int64_t)(x21);
        loc_124b854:
        this->up_end = x21;
        return operator_delete@plt(x0);
        // 0x124b7e8..0x124b868: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x124d20c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerUpCollectionProgress;
        x21 = (int64_t)(this->up);
        if (x21 != 0) {
            x20 = (int64_t)(this->up_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x10)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x10));
                } while (x21 != x20);
                x0 = (int64_t)(this->up);
                goto loc_124d268;
            }
            x0 = (int64_t)(x21);
            loc_124d268:
            this->up_end = x21;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x124d20c..0x124d284: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x124b720 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) == ((int32_t)(x0->i))) {
            x0->vfunc_3(/* sret_x8= */ sp);
            x19 = (int64_t)((x22 == x20));
            if (x22 == 0) goto loc_124b7bc;
            if (x22 == x20) goto loc_124b7b0;
            do {
                ((RtObject*)((x20 - 0x10)))->vfunc_0();
                x20 = (int64_t)((x20 - 0x10));
            } while (x22 != x20);
            x0 = (int64_t)(local_10);
            goto loc_124b7b4;
        }
        x19 = 0;
        loc_124b7bc:
        return ((int32_t)x19);
        loc_124b7b0:
        x0 = (int64_t)(x22);
        loc_124b7b4:
        operator_delete@plt(x0);
        goto loc_124b7bc;
        // 0x124b720..0x124b7e8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x124b868 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)(sret_x8) = &vtable_PowerUpCollectionProgress;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(this->i));
        auto call_0_1 = sub_124b8fc(&this->up, (arg1 + 16), /* sret_x8= */ sp);
        *(__int128*)((char*)(sret_x8) + 0x10) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(sret_x8) + 0x20) = local_10;
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x124b868..0x124b8fc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa9302c (404 bytes, 101 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9302c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_a9319c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_a930d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_a930d4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_a930dc: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = &vtable_PowerUpProgress;
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x23 << 4)));
            x9 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)(((x0 + (x23 << 4)) + 16));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            if (x20 != x19) {
                x12 = (int64_t)(((x20 - 16) - x19));
                x13 = (int64_t)((x8 - 8));
                x14 = (int64_t)(x20);
                do {
                    *(int64_t*)((char*)(x13) - 0x8) = x11;
                    *(int64_t*)(x13) = *(int64_t*)((char*)(x14) - 0x8);
                    x13 = (int64_t)((x13 - 0x10));
                    x14 = (int64_t)((x14 - 16));
                } while (x19 != x14);
                *(int64_t*)(arg0) = (x8 + ((~x12) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                if (x20 != x19) {
                    do {
                        auto vcall_11_1 = ((RtObject*)((x20 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_11_1);
                        x20 = (int64_t)((x20 - 0x10));
                    } while (x19 != x20);
                }
                if (x19 == 0) {
                    loc_a93188:
                    return x0;
                }
                loc_a93164: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_a93164;
            goto loc_a93188;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a9319c:
        x0 = 0;
        goto loc_a930dc;
        // 0xa9302c..0xa931c0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x12380e8 (2548 bytes, 637 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldSpecificKeys_registerClass_0x12380e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SavedWorldMapEventData";
                x0->vfunc_5(sp, &SavedWorldMapEventData_buildSymbols_0x1238ae4, 48, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("WorldEventCompletionData") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("WorldEventCompletionData");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                x19->vfunc_5(sp, &WorldEventCompletionData_buildSymbols_0x1238d70, 2, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "WorldCompletionData";
                x0->vfunc_5(sp, &WorldCompletionData_buildSymbols_0x1238e30, 40, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "PowerupRecord";
                x0->vfunc_5(sp, &PowerupRecord_buildSymbols_0x1239010, 32, 0);
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x0 = (int64_t)(call_17_1);
            if (x0 != 0) {
                sso_0 = "WorldSpecificKeys";
                x0->vfunc_5(sp, &WorldSpecificKeys_buildSymbols_0x123914c, 32, 0);
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x0 = (int64_t)(call_21_1);
            if (x0 != 0) {
                sso_0 = "PresentRecord";
                x0->vfunc_5(sp, &PresentRecord_buildSymbols_0x1239298, 40, 0);
            }
        }
        auto call_24_1 = sub_1624024();
        if (call_24_1 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "DangerRoomInfo";
                x0->vfunc_5(sp, &DangerRoomInfo_buildSymbols_0x12394d8, 104, 0);
            }
        }
        auto call_28_1 = sub_1624024();
        if (call_28_1 != 0) {
            auto call_29_1 = sub_162413c();
            x0 = (int64_t)(call_29_1);
            if (x0 != 0) {
                sso_0 = "TreasureYetiInfo";
                x0->vfunc_5(sp, &TreasureYetiInfo_buildSymbols_0x1239988, 40, 0);
            }
        }
        auto call_32_1 = sub_1624024();
        if (call_32_1 != 0) {
            auto call_33_1 = sub_162413c();
            x0 = (int64_t)(call_33_1);
            if (x0 != 0) {
                sso_0 = "QuestProfileInfo";
                x0->vfunc_5(sp, &QuestProfileInfo_buildSymbols_0x1239b38, 16, 0);
            }
        }
        auto call_36_1 = sub_1624024();
        if (call_36_1 != 0) {
            auto call_37_1 = sub_162413c();
            x19 = (int64_t)(call_37_1);
            if (x19 != 0) {
                auto call_38_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_38_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_38_1) + 0xa) = *(__int128*)((char*)("QuestLimitingGroupPickInfo") + 0xa);
                *(__int128*)(call_38_1) = *(__int128*)("QuestLimitingGroupPickInfo");
                *(uint8_t*)((char*)(call_38_1) + 0x1a) = 0;
                x19->vfunc_5(sp, &QuestLimitingGroupPickInfo_buildSymbols_0x1239cb0, 16, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_40_1 = sub_1624024();
        if (call_40_1 != 0) {
            auto call_41_1 = sub_162413c();
            x0 = (int64_t)(call_41_1);
            if (x0 != 0) {
                sso_0 = "DifficultyLevelInfo";
                x0->vfunc_5(sp, &DifficultyLevelInfo_buildSymbols_0x1239dcc, 40, 0);
            }
        }
        auto call_44_1 = sub_1624024();
        if (call_44_1 != 0) {
            auto call_45_1 = sub_162413c();
            x0 = (int64_t)(call_45_1);
            if (x0 != 0) {
                sso_0 = "GrowingPlantInfo";
                x0->vfunc_5(sp, &GrowingPlantInfo_buildSymbols_0x1239f94, 40, 0);
            }
        }
        auto call_48_1 = sub_1624024();
        if (call_48_1 != 0) {
            auto call_49_1 = sub_162413c();
            x0 = (int64_t)(call_49_1);
            if (x0 != 0) {
                sso_0 = "FullGrownPlantInfo";
                x0->vfunc_5(sp, &FullGrownPlantInfo_buildSymbols_0x123a28c, 8, 0);
            }
        }
        auto call_52_1 = sub_1624024();
        if (call_52_1 != 0) {
            auto call_53_1 = sub_162413c();
            x0 = (int64_t)(call_53_1);
            if (x0 != 0) {
                sso_0 = "PlantBoostInfo";
                x0->vfunc_5(sp, &PlantBoostInfo_buildSymbols_0x123a3a8, 48, 0);
            }
        }
        auto call_56_1 = sub_1624024();
        if (call_56_1 != 0) {
            auto call_57_1 = sub_162413c();
            x0 = (int64_t)(call_57_1);
            if (x0 != 0) {
                sso_0 = "ArcadeLevelProgress";
                x0->vfunc_5(sp, &ArcadeLevelProgress_buildSymbols_0x123a628, 24, 0);
            }
        }
        auto call_60_1 = sub_1624024();
        if (call_60_1 != 0) {
            auto call_61_1 = sub_162413c();
            x0 = (int64_t)(call_61_1);
            if (x0 != 0) {
                sso_0 = "ArcadePackProgress";
                x0->vfunc_5(sp, &ArcadePackProgress_buildSymbols_0x123a7a0, 40, 0);
            }
        }
        auto call_64_1 = sub_1624024();
        if (call_64_1 != 0) {
            auto call_65_1 = sub_162413c();
            x0 = (int64_t)(call_65_1);
            if (x0 != 0) {
                sso_0 = "PowerUpProgress";
                x0->vfunc_5(sp, &PowerUpProgress_buildSymbols_0x123a92c, 16, 0);
            }
        }
        auto call_68_1 = sub_1624024();
        if (call_68_1 != 0) {
            auto call_69_1 = sub_162413c();
            x19 = (int64_t)(call_69_1);
            if (x19 != 0) {
                auto call_70_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_70_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_70_1) + 0x9) = *(__int128*)((char*)("PowerUpCollectionProgress") + 0x9);
                *(__int128*)(call_70_1) = *(__int128*)("PowerUpCollectionProgress");
                *(uint8_t*)((char*)(call_70_1) + 0x19) = 0;
                x19->vfunc_5(sp, &PowerUpCollectionProgress_buildSymbols_0x123aa48, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_72_1 = sub_1624024();
        if (call_72_1 != 0) {
            auto call_73_1 = sub_162413c();
            x0 = (int64_t)(call_73_1);
            if (x0 != 0) {
                sso_0 = "PlantLevelInfo";
                x0->vfunc_5(sp, &PlantLevelInfo_buildSymbols_0x123abdc, 16, 0);
            }
        }
        auto call_76_1 = sub_1624024();
        if (call_76_1 != 0) {
            auto call_77_1 = sub_162413c();
            x0 = (int64_t)(call_77_1);
            if (x0 != 0) {
                sso_0 = "CalendarLoginInfo";
                x0->vfunc_5(sp, &CalendarLoginInfo_buildSymbols_0x123adb0, 16, 0);
            }
        }
        auto call_80_1 = sub_1624024();
        if (call_80_1 != 0) {
            auto call_81_1 = sub_162413c();
            x0 = (int64_t)(call_81_1);
            if (x0 != 0) {
                sso_0 = "ThymedEventInfo";
                x0->vfunc_5(sp, &ThymedEventInfo_buildSymbols_0x123afe8, 24, 0);
            }
        }
        auto call_84_1 = sub_1624024();
        x0 = (int64_t)(call_84_1);
        if (x0 != 0) {
            auto call_85_1 = sub_162413c();
            x0 = (int64_t)(call_85_1);
            if (x0 != 0) {
                sso_0 = "PlayerInfo";
                auto vcall_86_1 = x0->vfunc_5(sp, &PlayerInfo_buildSymbols_0x123b1cc, 1264, 0);
                x0 = (int64_t)(vcall_86_1);
            }
        }
        return x0;
        // 0x12380e8..0x1238adc: 637 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 114 basic blocks (20 unwind)
    }

    // helper @ 0x1238ae4 (652 bytes, 163 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto SavedWorldMapEventData_buildSymbols_0x1238ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 22274;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 17666;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, sp, 2, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 21250;
        local_2 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 17154;
        local_2 = 0;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 19970;
        local_2 = 0;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 18178;
        local_2 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 16, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1238ae4..0x1238d70: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x1238d70 (192 bytes, 48 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldEventCompletionData_buildSymbols_0x1238d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 26882;
        auto vcall_0_1 = arg0->vfunc_7(7, 2);
        auto vcall_0_2 = arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        x0 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1238d70..0x1238e30: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1238e30 (480 bytes, 120 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldCompletionData_buildSymbols_0x1238e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30466;
        local_22 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 25858;
        local_22 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("std::vector<WorldEventCompletionData>") + 0x1d);
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<WorldEventCompletionData>");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("std::vector<WorldEventCompletionData>") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
        auto call_2_2 = sub_124d2a8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 8, call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 29186;
        local_22 = 0;
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 32, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x1238e30..0x1239010: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1239010 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PowerupRecord_buildSymbols_0x1239010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 28162;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26882;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1239010..0x123914c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123914c (332 bytes, 83 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto WorldSpecificKeys_buildSymbols_0x123914c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 4;
        local_10 = 0;
        local_1 = 28279;
        local_3 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 25451;
        local_3 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x123914c..0x1239298: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1239298 (576 bytes, 144 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PresentRecord_buildSymbols_0x1239298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "PresentTableName";
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto vcall_2_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "TimeAwarded";
        auto vcall_4_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_4_1);
        sso_0 = "TimeOpened";
        auto vcall_6_1 = arg0->vfunc_7(7, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 32, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x1239298..0x12394d8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12394d8 (1200 bytes, 300 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto DangerRoomInfo_buildSymbols_0x12394d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 4;
        local_30 = 0;
        local_21 = 28279;
        local_23 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 27747;
        local_23 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 24, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 27752;
        local_23 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 28, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x6f636670;
        auto vcall_6_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_20, 32, vcall_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 27650;
        auto vcall_8_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &local_20, 34, vcall_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 25203;
        local_20 = 4;
        local_30 = 0;
        local_23 = 0;
        std::string sso_8 = "std::vector<int>";
        auto call_10_1 = sub_5cfcd0(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 40, call_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 29556;
        local_23 = 0;
        auto vcall_14_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &local_20, 64, vcall_14_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 27760;
        local_23 = 0;
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 72, vcall_16_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 29288;
        local_23 = 0;
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 76, vcall_18_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_21 = 28008;
        local_23 = 0;
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &local_20, 77, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        if (((local_20) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x12394d8..0x1239988: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // helper @ 0x1239988 (432 bytes, 108 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto TreasureYetiInfo_buildSymbols_0x1239988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 6;
        local_10 = 0;
        local_1 = 0x6c6d77;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        local_1 = 0x74736c;
        auto vcall_2_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        local_1 = 0x74736e;
        auto vcall_4_1 = arg0->vfunc_7(6, 8);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 32, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1239988..0x1239b38: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1239b38 (376 bytes, 94 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto QuestProfileInfo_buildSymbols_0x1239b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26882;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 29442;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 29698;
        local_2 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 8);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1239b38..0x1239cb0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1239cb0 (284 bytes, 71 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto QuestLimitingGroupPickInfo_buildSymbols_0x1239cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26882;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 27650;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 8);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 8, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1239cb0..0x1239dcc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1239f94 (760 bytes, 190 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto GrowingPlantInfo_buildSymbols_0x1239f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_2 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 28674;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 29698;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, sp, 8, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 27394;
        local_2 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 29442;
        local_2 = 0;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 29810;
        local_3 = 0;
        auto vcall_8_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 24, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 29042;
        local_3 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 28, vcall_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 26370;
        local_2 = 0;
        auto vcall_12_1 = arg0->vfunc_7(7, 1);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 32, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x1239f94..0x123a28c: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x123a28c (284 bytes, 71 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto FullGrownPlantInfo_buildSymbols_0x123a28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 28674;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 25346;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x123a28c..0x123a3a8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123a3a8 (640 bytes, 160 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PlantBoostInfo_buildSymbols_0x123a3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 28674;
        local_22 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 25346;
        local_22 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 4, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 24834;
        local_22 = 0;
        auto vcall_4_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_8 = 0;
        local_8 = 36;
        local_20 = 0;
        local_28 = 0;
        local_20 = 25090;
        local_30 = 0;
        local_22 = 0;
        std::string sso_8 = "std::vector<int32>";
        auto call_6_1 = sub_5cfcd0(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 16, call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 29698;
        local_22 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 8);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &local_20, 40, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x123a3a8..0x123a628: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x123aa48 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PowerUpCollectionProgress_buildSymbols_0x123aa48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 26882;
        auto vcall_0_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 4;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("std::vector<PowerUpProgress>") + 0xc);
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<PowerUpProgress>");
        *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
        auto call_2_2 = sub_124e1f4(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 16, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x123aa48..0x123abdc: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x123abdc (468 bytes, 117 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PlantLevelInfo_buildSymbols_0x123abdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 28674;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 27650;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 30722;
        local_2 = 0;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 27906;
        local_2 = 0;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x123abdc..0x123adb0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x123adb0 (568 bytes, 142 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto CalendarLoginInfo_buildSymbols_0x123adb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 25346;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x6c6d63;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 4, vcall_2_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x6c6c63;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 29804;
        local_8 = 0;
        local_8 = 34;
        local_20 = 4;
        local_30 = 0;
        std::string sso_8 = "CalendarLoginType";
        auto call_6_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 12, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x123adb0..0x123afe8: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x123afe8 (484 bytes, 121 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto ThymedEventInfo_buildSymbols_0x123afe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_2 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 25346;
        local_2 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 25858;
        local_2 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 25187;
        local_3 = 0;
        auto vcall_4_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 25953;
        local_3 = 0;
        auto vcall_6_1 = arg0->vfunc_7(7, 8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 16, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x123afe8..0x123b1cc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x124b8fc (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124b8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x20 != x24) {
            x25 = (int64_t)(&vtable_PowerUpProgress);
            x26 = (int64_t)(&vtable_PowerUpProgress);
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x8));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == x22) {
                } else {
                    loc_124b96c:
                    if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x22) + 0x8)))) goto loc_124b960;
                }
                loc_124b978:
                if (x9 != x22) {
                    auto vcall_7_1 = x22->vfunc_2(x20);
                    x0 = (int64_t)(vcall_7_1);
                    if (((x0) & 1) != 0) goto loc_124ba1c;
                    auto vcall_8_1 = x22->vfunc_3(x20, /* sret_x8= */ &local_8);
                    x0 = (int64_t)(vcall_8_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_124ba00;
                    *(int64_t*)(x8) = (x25 + 16);
                    *(int64_t*)((char*)(x8) + 0x8) = local_10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 16);
                    goto loc_124ba1c;
                }
                x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x9 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x8);
                    *(int64_t*)(x9) = x26;
                    *(int32_t*)((char*)(x9) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x20) + 0xc)));
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x9 + 16);
                } else {
                    auto call_13_1 = sub_a9302c(sret_x8, x20);
                    x0 = (int64_t)(call_13_1);
                }
                loc_124ba1c:
                x20 = (int64_t)((x20 + 16));
            } while (x20 != x24);
        }
        return x0;
        loc_124b960: // loop header
        x22 = (int64_t)((x22 + 16));
        if (x9 == x22) goto loc_124b978;
        goto loc_124b96c;
        loc_124ba00:
        auto call_12_1 = sub_125635c(sret_x8, &local_8);
        x0 = (int64_t)(call_12_1);
        goto loc_124ba1c;
        // 0x124b8fc..0x124baac: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x124d2a8 (212 bytes, 53 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124d2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_WorldEventCompletionData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x124d2a8..0x124d37c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x124e1f4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124e1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PowerUpProgress;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x124e1f4..0x124e2c8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x125635c (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125635c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_12564cc;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_1256404;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_1256404:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_125640c: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = &vtable_PowerUpProgress;
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x23 << 4)));
            x9 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)(((x0 + (x23 << 4)) + 16));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            if (x20 != x19) {
                x12 = (int64_t)(((x20 - 16) - x19));
                x13 = (int64_t)((x8 - 8));
                x14 = (int64_t)(x20);
                do {
                    *(int64_t*)((char*)(x13) - 0x8) = x11;
                    *(int64_t*)(x13) = *(int64_t*)((char*)(x14) - 0x8);
                    x13 = (int64_t)((x13 - 0x10));
                    x14 = (int64_t)((x14 - 16));
                } while (x19 != x14);
                *(int64_t*)(arg0) = (x8 + ((~x12) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                if (x20 != x19) {
                    do {
                        auto vcall_11_1 = ((RtObject*)((x20 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_11_1);
                        x20 = (int64_t)((x20 - 0x10));
                    } while (x19 != x20);
                }
                if (x19 == 0) {
                    loc_12564b8:
                    return x0;
                }
                loc_1256494: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_1256494;
            goto loc_12564b8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12564cc:
        x0 = 0;
        goto loc_125640c;
        // 0x125635c..0x12564f0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24b3868) ---
    //   [0] 0x124b7e8  own implementation (rendered above); introduced by PowerUpCollectionProgress; deleting destructor (calls operator delete)
    //   [1] 0x124d20c  own implementation (rendered above); introduced by PowerUpCollectionProgress; deleting destructor (calls operator delete)
    //   [2] 0x124b720  own implementation (rendered above); introduced by PowerUpCollectionProgress; deleting destructor (calls operator delete)
    //   [3] 0x124b868  own implementation (rendered above); introduced by PowerUpCollectionProgress
};
