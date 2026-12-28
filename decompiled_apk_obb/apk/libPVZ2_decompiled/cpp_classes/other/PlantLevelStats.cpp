// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantLevelStats | VTable: 0x2397e20 (7 virtual slots) | type_info 0x2397ec0 | sizeof: 0xa8 (168 bytes)
// C++ name: PlantLevelStats
// Inheritance (RTTI primary bases): PlantLevelStats -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantLevelStats : public ObjectTypeDescriptor {
public:
    // Member Fields (13 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    int64_t PlantTier; // +0x20 (PlantLevelStats :: std::vector<long>, default=[])
    int64_t PlantTier_end; // +0x28 (PlantLevelStats::PlantTier.__end_ :: int64_t)
    int64_t LevelXP; // +0x38 (PlantLevelStats :: std::vector<long>, default=[])
    int64_t LevelXP_end; // +0x40 (PlantLevelStats::LevelXP.__end_ :: int64_t)
    int64_t LevelCoins; // +0x50 (PlantLevelStats :: std::vector<long>, default=[])
    int64_t LevelCoins_end; // +0x58 (PlantLevelStats::LevelCoins.__end_ :: int64_t)
    int64_t FloatStats; // +0x68 (PlantLevelStats :: std::vector<PlantLevelStatsFloat>, default=[])
    int64_t StringStats; // +0x80 (PlantLevelStats :: std::vector<PlantLevelStatsString>, default=[])
    int32_t LevelCap; // +0x98 (PlantLevelStats :: long, default=0)
    bool UsesLeveling; // +0x9c (PlantLevelStats :: bool, default=true)
    int32_t SeedPacketCost; // +0xa0 (PlantLevelStats :: long, default=0)

    // vtable[0] @ 0x774678 (104 bytes, 26 instructions)
    // strings: ["PlantLevelStats"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fe50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fe50) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantLevelStats", call_1_2, &PlantLevelStats_construct_0x7746e0);
            PlantLevelStatsString_registerClass_0x774750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fe50));
        }
        return x0;
        // 0x774678..0x7746e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x774968 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x774968..0x774970: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x775854 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // strings: ["xFw"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantLevelStats;
        sub_777358(&this->StringStats);
        sub_777478(&this->FloatStats);
        x0 = (int64_t)(this->LevelCoins);
        if (x0 != 0) {
            this->LevelCoins_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->LevelXP);
        if (x0 != 0) {
            this->LevelXP_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PlantTier);
        if (x0 != 0) {
            this->PlantTier_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x775854..0x7758e4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7758e4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["xFw"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantLevelStats;
        sub_777358(&this->StringStats);
        sub_777478(&this->FloatStats);
        x0 = (int64_t)(this->LevelCoins);
        if (x0 != 0) {
            this->LevelCoins_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->LevelXP);
        if (x0 != 0) {
            this->LevelXP_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PlantTier);
        if (x0 != 0) {
            this->PlantTier_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x7758e4..0x77597c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x774610 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantLevelStats_getRtClass_0x774610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fe50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fe50) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantLevelStats", call_1_2, &PlantLevelStats_construct_0x7746e0);
            PlantLevelStatsString_registerClass_0x774750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fe50));
        }
        return x0;
        // 0x774610..0x774678: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7746e0 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto PlantLevelStats_construct_0x7746e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantLevelStats;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        memset@plt((call_0_1 + 32), 0, 124);
        *(uint8_t*)((char*)(call_0_1) + 0x9c) = 1;
        *(int32_t*)((char*)(call_0_1) + 0xa0) = 0;
        return call_0_1;
        // 0x7746e0..0x774750: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x774750 (536 bytes, 134 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantLevelStatsString_registerClass_0x774750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantLevelStatsBase";
                x0->vfunc_5(sp, &PlantLevelStatsBase_buildSymbols_0x774970, 120, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PlantLevelStatsFloat";
                x0->vfunc_5(sp, &PlantLevelStatsFloat_buildSymbols_0x774c68, 144, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "PlantLevelStatsString";
                x0->vfunc_5(sp, &PlantLevelStatsString_buildSymbols_0x774e08, 144, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        x0 = (int64_t)(call_12_1);
        if (x0 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "PlantLevelStats";
                auto vcall_14_1 = x0->vfunc_5(sp, &PlantLevelStats_buildSymbols_0x774fc8, 168, 0);
                x0 = (int64_t)(vcall_14_1);
            }
        }
        return x0;
        // 0x774750..0x774968: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x774970 (760 bytes, 190 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantLevelStatsBase_buildSymbols_0x774970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x656d614e;
        local_5 = 0;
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
        local_1 = 0x65707954;
        local_5 = 0;
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        arg0->vfunc_13(arg1, sp, 24, vcall_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x65707954627553;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 48, vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x747865746e6f43;
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, sp, 72, vcall_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "DistributionType";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 96, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x774970..0x774c68: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x774c68 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantLevelStatsFloat_buildSymbols_0x774c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "PlantLevelStatsBase";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_8 = 0;
        local_8 = 36;
        local_30 = 0;
        local_20 = 12;
        std::string sso_8 = "std::vector<float>";
        auto call_2_2 = sub_5fd9c4(arg0, &sso_8);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 120, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x774c68..0x774e08: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x774e08 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantLevelStatsString_buildSymbols_0x774e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        std::string sso_20 = "PlantLevelStatsBase";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_2_2) + 0x18) = 0;
        auto call_2_3 = sub_5c2ba8(arg0, sp);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &local_20, 120, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x774e08..0x774fc8: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x774fc8 (1612 bytes, 403 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto PlantLevelStats_buildSymbols_0x774fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fe50));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fe50) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantLevelStats", call_1_2, &PlantLevelStats_construct_0x7746e0);
            PlantLevelStatsString_registerClass_0x774750();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fe50));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fe50));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fe50) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PlantLevelStats", call_3_2, &PlantLevelStats_construct_0x7746e0);
            PlantLevelStatsString_registerClass_0x774750();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fe50));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "PlantTier";
        local_30 = 18;
        local_40 = 0;
        local_39 = 114;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int>");
        std::string sso_10 = "std::vector<int>";
        auto call_6_2 = sub_5cfcd0(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 32, call_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_31 = 0x50586c6576654c;
        local_30 = 14;
        local_40 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_21 = 0;
        auto call_10_1 = sub_5cfcd0(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 56, call_10_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "LevelCoins";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 32;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_21 = 0;
        auto call_14_1 = sub_5cfcd0(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 80, call_14_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "FloatStats";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x20) = 62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<PlantLevelStatsFloat>");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("std::vector<PlantLevelStatsFloat>") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x21) = 0;
        auto call_18_2 = sub_7760fc(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 104, call_18_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "StringStats";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_22_1);
        *(uint16_t*)((char*)(call_22_1) + 0x20) = 15975;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<PlantLevelStatsString>");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("std::vector<PlantLevelStatsString>") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x22) = 0;
        auto call_22_2 = sub_776988(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 128, call_22_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x7061436c6576654c;
        local_39 = 0;
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 152, vcall_26_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "UsesLeveling";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 156, vcall_28_1);
        sso_30 = "SeedPacketCost";
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        auto vcall_30_2 = arg0->vfunc_13(arg1, &sso_30, 160, vcall_30_1);
        x0 = (int64_t)(vcall_30_2);
        return x0;
        // 0x774fc8..0x775614: 403 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // helper @ 0x7760fc (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7760fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantLevelStatsFloat;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x7760fc..0x7761d0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x776988 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_776988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantLevelStatsString;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x776988..0x776a5c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x777358 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_777358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) {
                x0 = (int64_t)(x20);
            } else {
                do {
                    x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x22 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            x23 = (int64_t)(x8);
                            do {
                                x23 = (int64_t)((x23 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_7773f0;
                        }
                        x0 = (int64_t)(x22);
                        loc_7773f0:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        operator_delete@plt(x0);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                    }
                    x22 = (int64_t)((x21 - 144));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) != 0) goto loc_77738c;
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x78))) & 1) != 0) goto loc_77739c;
                    loc_77742c:
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        loc_777434:
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x80));
                    }
                    loc_77743c:
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_77738c: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x78))) & 1) != 0) {
            loc_77739c: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x68));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_777434;
            goto loc_77743c;
        }
        goto loc_77742c;
        // 0x777358..0x777478: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x777478 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_777478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_77754c;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)((x21 + x22)) - 0x18));
                x24 = (int64_t)((x21 + x22));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x24) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x20));
                }
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x38));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x60))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x50));
                }
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x68));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x90))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x80));
                }
                x22 = (int64_t)((x22 - 144));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_777550;
        }
        return x0;
        loc_77754c:
        x0 = (int64_t)(x20);
        loc_777550:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x777478..0x777568: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2397e20) ---
    //   [0] 0x774678  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x774968  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x775854  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7758e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
