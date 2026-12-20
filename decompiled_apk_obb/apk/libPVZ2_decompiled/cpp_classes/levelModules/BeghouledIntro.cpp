// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledIntro | VTable: 0x24b6668 (30 virtual slots) | type_info 0x24b6760
// C++ name: BeghouledIntro
// Inheritance (RTTI primary bases): BeghouledIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledIntro : public StandardLevelIntro {
public:
    // vtable[0] @ 0x128086c (104 bytes, 26 instructions)
    // strings: ["BeghouledIntro"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e778) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("BeghouledIntro", call_1_2, g_data_0x12808d4);
            sub_1280968();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        }
        return x0;
        // 0x128086c..0x12808d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1280a2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1280a2c..0x1280a34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x128d0d0 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x128d0d0..0x128d124: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1280ca8 (332 bytes, 83 instructions)
    // strings: ["[","Play_UI_Game_Wave_Set"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 24);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 26, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Game_Wave_Set", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1280ca8..0x1280df4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x1280bc0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StandardLevelIntro_vfunc_26_0x9e7cc4();
        return sub_1280bd4();
        // 0x1280bc0..0x1280bd4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1280968 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1280968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BeghouledIntro";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1280a34, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1280968..0x1280a2c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1280bd4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1280bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x3e0));
        if (*(int64_t*)(&g_data_0x258e780) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)((char*)(x21) + 0x780) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, g_data_0x1280eec);
            sub_1280f2c();
        }
        auto call_2_1 = sub_a84a1c(x19);
        *(uint8_t*)((char*)(call_2_1) + 0x1a) = 1;
        auto call_2_2 = sub_1288904();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x54) = 0;
        *(float*)((char*)(x19) + 0x50) = (((TimeMgr*)(x20))->m_curTime + 5.0f);
        return (((TimeMgr*)(x20))->m_curTime + 5.0f);
        // 0x1280bd4..0x1280ca8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1280f2c (15684 bytes, 3921 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1288904 (520 bytes, 130 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1288904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "UIPlantfood";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_4_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        auto call_8_1 = sub_5f5ebc(arg0);
        auto vcall_8_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x12df398);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int32_t*)((char*)(call_8_1) + 0x7c));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_8_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_8_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(((int32_t)x19));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        sso_0 = "UIBeghouledProgressBar";
        auto call_13_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_13_1);
        if (x19 != 0) {
            sub_5bfbbc(x19, 1);
        }
        sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_17_2 = sub_12d27b8();
        x0 = (int64_t)(call_17_2);
        return x0;
        // 0x1288904..0x1288b0c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x12d27b8 (276 bytes, 69 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d27b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_c = 0;
        local_c = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int8_t*)((char*)(x0) + 0x1f8))) >= 1) {
            x22 = 1;
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_1227fe0(x20);
                auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)x22));
                bool cond_6 = (((int32_t)x22) < ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
                x0 = (int64_t)(call_6_3);
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_6);
        }
        return x0;
        // 0x12d27b8..0x12d28cc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x24b6668) ---
    //   [0] 0x128086c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1280a2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9e8090  inherited, implemented by StandardLevelIntro; introduced by Sexy::RtObject
    //   [3] 0x128d0d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x9e55e0  inherited, implemented by StandardLevelIntro; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x9e5170  inherited, implemented by StandardLevelIntro; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0x1280ca8  own implementation (rendered above); introduced by IntroModule
    //   [21] 0x9e5abc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x1280bc0  own implementation (rendered above); introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x9e5acc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
};
