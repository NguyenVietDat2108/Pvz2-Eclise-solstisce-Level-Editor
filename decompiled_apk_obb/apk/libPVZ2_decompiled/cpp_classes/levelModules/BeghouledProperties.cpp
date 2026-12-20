// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledProperties | VTable: 0x24b6408 (20 virtual slots) | type_info 0x24b64b0
// C++ name: BeghouledProperties
// Inheritance (RTTI primary bases): BeghouledProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledProperties : public LevelModuleProperties {
public:
    // vtable[0] @ 0x127f564 (104 bytes, 26 instructions)
    // strings: ["BeghouledProperties"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e760));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e760) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("BeghouledProperties", call_1_2, g_data_0x127f5cc);
            sub_127f61c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e760));
        }
        return x0;
        // 0x127f564..0x127f5cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x127f6e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x127f6e4..0x127f6ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x128cf18 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x128cf18..0x128cf3c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x127f948 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        // 0x127f948..0x127f94c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x127f878 (104 bytes, 26 instructions)
    // strings: ["BeghouledModule"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e780) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, g_data_0x1280eec);
            sub_1280f2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e780));
        }
        return x0;
        // 0x127f878..0x127f8e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x128cf3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x128cf3c..0x128cf40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x128cf40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x128cf40..0x128cf48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x127f61c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127f61c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BeghouledProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x127f6ec, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x127f61c..0x127f6e4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1280f2c (15684 bytes, 3921 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1280f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        local_48 = 0;
        local_50 = 0;
        local_50 = 32;
        local_38 = 0;
        local_40 = 0;
        std::string sso_50 = "BEGHOULED_Crater";
        local_68 = -1;
        sub_5baa34(&local_38, &sso_50);
        sso_50 = "BEGHOULED_Empty_Spot";
        local_68 = 0;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Peashooter";
        local_68 = 1;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Wallnut";
        local_68 = 2;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Cabbagepult";
        local_68 = 3;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Puffshroom";
        local_68 = 4;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_LightningReed") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("BEGHOULED_LightningReed");
        local_68 = 5;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("BEGHOULED_FirePeashooter") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("BEGHOULED_FirePeashooter");
        local_68 = 6;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Repeater";
        local_68 = 7;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Threepeater";
        local_68 = 8;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Tallnut";
        local_68 = 9;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Endurian";
        local_68 = 10;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pepperpult";
        local_68 = 11;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Melonpult";
        local_68 = 12;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Wintermelon";
        local_68 = 13;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Fumeshroom";
        local_68 = 14;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_LaserBean";
        local_68 = 15;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_66_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1b) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_66_1) + 0xb) = *(__int128*)((char*)("BEGHOULED_ElectricBlueberry") + 0xb);
        *(__int128*)(call_66_1) = *(__int128*)("BEGHOULED_ElectricBlueberry");
        local_68 = 16;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Iceburg";
        local_68 = 17;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Stallia";
        local_68 = 18;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_78_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_78_1);
        *(uint8_t*)((char*)(call_78_1) + 0x1a) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_78_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_PrimalPeashooter") + 0xa);
        *(__int128*)(call_78_1) = *(__int128*)("BEGHOULED_PrimalPeashooter");
        local_68 = 19;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Kernelpult";
        local_68 = 20;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Akee";
        local_68 = 21;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_XShot";
        local_68 = 22;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Starfruit";
        local_68 = 23;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Snapdragon";
        local_68 = 24;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_102_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_102_1);
        *(uint8_t*)((char*)(call_102_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_102_1) + 0x10) = *(int64_t*)((char*)("BEGHOULED_ColdSnapdragon") + 0x10);
        *(__int128*)(call_102_1) = *(__int128*)("BEGHOULED_ColdSnapdragon");
        local_68 = 25;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SunBean";
        local_68 = 26;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Hypnoshroom";
        local_68 = 27;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Stunion";
        local_68 = 28;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_LavaGuava";
        local_68 = 29;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Violet";
        local_68 = 30;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Shadowshroom";
        local_68 = 31;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Bloomerang";
        local_68 = 32;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_BonkChoy";
        local_68 = 33;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Spikeweed";
        local_68 = 34;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Spikerock";
        local_68 = 35;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SpringBean";
        local_68 = 36;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SplitPea";
        local_68 = 37;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Torchwood";
        local_68 = 38;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Citron";
        local_68 = 39;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Infinut";
        local_68 = 40;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Peanut";
        local_68 = 41;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Magnetshroom";
        local_68 = 42;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Chomper";
        local_68 = 43;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_BowlingBulb";
        local_68 = 44;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_182_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_182_1);
        *(uint8_t*)((char*)(call_182_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_182_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_HomingThistle") + 0xf);
        *(__int128*)(call_182_1) = *(__int128*)("BEGHOULED_HomingThistle");
        local_68 = 45;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ChardGuard";
        local_68 = 46;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_RedStinger";
        local_68 = 47;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Toadstool";
        local_68 = 48;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Cactus";
        local_68 = 49;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_PhatBeet";
        local_68 = 50;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Garlic";
        local_68 = 51;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_210_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_210_1);
        *(uint8_t*)((char*)(call_210_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_210_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_PrimalWallnut") + 0xf);
        *(__int128*)(call_210_1) = *(__int128*)("BEGHOULED_PrimalWallnut");
        local_68 = 52;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Nightshade";
        local_68 = 53;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dusklobber";
        local_68 = 54;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Guacodile";
        local_68 = 55;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_226_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_226_1);
        *(uint8_t*)((char*)(call_226_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_226_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_CoconutCannon") + 0xf);
        *(__int128*)(call_226_1) = *(__int128*)("BEGHOULED_CoconutCannon");
        local_68 = 56;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_230_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_230_1);
        *(uint8_t*)((char*)(call_230_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_230_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_MagnifyingGrass") + 0x9);
        *(__int128*)(call_230_1) = *(__int128*)("BEGHOULED_MagnifyingGrass");
        local_68 = 57;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_GhostPepper";
        local_68 = 58;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_JackOLantern";
        local_68 = 59;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dandelion";
        local_68 = 60;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_246_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_246_1);
        *(uint8_t*)((char*)(call_246_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_246_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_BloomingHeart") + 0xf);
        *(__int128*)(call_246_1) = *(__int128*)("BEGHOULED_BloomingHeart");
        local_68 = 61;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SweetPotato";
        local_68 = 62;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Moonflower";
        local_68 = 63;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sunshroom";
        local_68 = 64;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sunflower";
        local_68 = 65;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_266_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_266_1);
        *(uint8_t*)((char*)(call_266_1) + 0x19) = 0;
        *(__int128*)((char*)(call_266_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_PrimalSunflower") + 0x9);
        *(__int128*)(call_266_1) = *(__int128*)("BEGHOULED_PrimalSunflower");
        local_68 = 66;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_270_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_270_1);
        *(uint8_t*)((char*)(call_270_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_270_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_TwinSunflower") + 0xf);
        *(__int128*)(call_270_1) = *(__int128*)("BEGHOULED_TwinSunflower");
        local_68 = 67;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_WasabiWhip";
        local_68 = 68;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ExplodeONut";
        local_68 = 69;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Aloe";
        local_68 = 70;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Kiwibeast";
        local_68 = 71;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_AppleMortar";
        local_68 = 72;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_WitchHazel";
        local_68 = 73;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SnowPea";
        local_68 = 74;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_302_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_302_1);
        *(uint8_t*)((char*)(call_302_1) + 0x1c) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_302_1) + 0xc) = *(__int128*)((char*)("BEGHOULED_ElectricPeashooter") + 0xc);
        *(__int128*)(call_302_1) = *(__int128*)("BEGHOULED_ElectricPeashooter");
        local_68 = 75;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Dartichoke";
        local_68 = 76;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pokra";
        local_68 = 77;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Ultomato";
        local_68 = 78;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ZoybeanPod";
        local_68 = 79;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Turkeypult";
        local_68 = 80;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_326_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        local_60 = (int64_t)(call_326_1);
        *(uint8_t*)((char*)(call_326_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_326_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_ShadowPeashooter") + 0xa);
        *(__int128*)(call_326_1) = *(__int128*)("BEGHOULED_ShadowPeashooter");
        local_68 = 81;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_330_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        local_60 = (int64_t)(call_330_1);
        *(uint8_t*)((char*)(call_330_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_330_1) + 0xa) = *(__int128*)((char*)("BEGHOULED_PoisonPeashooter") + 0xa);
        *(__int128*)(call_330_1) = *(__int128*)("BEGHOULED_PoisonPeashooter");
        local_68 = 82;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Parsnip";
        local_68 = 83;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_338_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_338_1);
        *(uint8_t*)((char*)(call_338_1) + 0x19) = 0;
        *(__int128*)((char*)(call_338_1) + 0x9) = *(__int128*)((char*)("BEGHOULED_ElectricCurrant") + 0x9);
        *(__int128*)(call_338_1) = *(__int128*)("BEGHOULED_ElectricCurrant");
        local_68 = 84;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Sapfling";
        local_68 = 85;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Caulipower";
        local_68 = 86;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_SlingPea";
        local_68 = 87;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_354_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        local_60 = (int64_t)(call_354_1);
        *(uint8_t*)((char*)(call_354_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_354_1) + 0xf) = *(int64_t*)((char*)("BEGHOULED_Reincarnation") + 0xf);
        *(__int128*)(call_354_1) = *(__int128*)("BEGHOULED_Reincarnation");
        local_68 = 88;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&local_50);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Blastberry";
        local_68 = 89;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Pumpkin";
        local_68 = 90;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_PyreVine";
        local_68 = 91;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ShineVine";
        local_68 = 92;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_OlivePit";
        local_68 = 93;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_ExplodeOVine";
        local_68 = 94;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BEGHOULED_Murkadamia";
        local_68 = 95;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        auto call_386_1 = sub_1624024();
        if (call_386_1 != 0) {
            auto call_387_1 = sub_162413c();
            x0 = (int64_t)(call_387_1);
            if (x0 != 0) {
                sso_50 = "BeghouledPlantType";
                x0->vfunc_6(&sso_50, &local_38, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_12845f8;
            }
            x0 = (int64_t)(x20);
            loc_12845f8:
            operator_delete@plt(x0);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sso_50 = "BeghouledInitializing";
        local_68 = 0;
        sub_5baa34(&local_38, &sso_50);
        sso_50 = "BeghouledPlaying";
        local_68 = 1;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledMovingPlants";
        local_68 = 2;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledFillingHoles";
        local_68 = 3;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sso_50 = "BeghouledNoMatches";
        local_68 = 4;
        x8 = (int64_t)(local_40);
        if ((uint64_t)(x8) < (uint64_t)(local_48)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_60;
            *(__int128*)(x8) = *(__int128*)(&sso_50);
            local_50 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_68));
            local_40 = (int64_t)((local_40 + 32));
        } else {
            sub_5baa34(&local_38, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        auto call_417_1 = sub_1624024();
        if (call_417_1 != 0) {
            auto call_418_1 = sub_162413c();
            x0 = (int64_t)(call_418_1);
            if (x0 != 0) {
                sso_50 = "BeghouledGameplayState";
                x0->vfunc_6(&sso_50, &local_38, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_38);
                goto loc_1284918;
            }
            x0 = (int64_t)(x20);
            loc_1284918:
            operator_delete@plt(x0);
        }
        auto call_430_1 = sub_1624024();
        x0 = (int64_t)(call_430_1);
        if (x0 != 0) {
            auto call_431_1 = sub_162413c();
            x0 = (int64_t)(call_431_1);
            if (x0 != 0) {
                sso_50 = "BeghouledModule";
                auto vcall_432_1 = x0->vfunc_5(&sso_50, g_data_0x1284c78, 272, 0);
                x0 = (int64_t)(vcall_432_1);
            }
        }
        return x0;
        // 0x1280f2c..0x1284c70: 3921 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 583 basic blocks (121 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x24b6408) ---
    //   [0] 0x127f564  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x127f6e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  inherited, implemented by LevelModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x128cf18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x127f948  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x127f878  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [18] 0x128cf3c  own implementation (rendered above); introduced by BeghouledProperties
    //   [19] 0x128cf40  own implementation (rendered above); introduced by BeghouledProperties
};
