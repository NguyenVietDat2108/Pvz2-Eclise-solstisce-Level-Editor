// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MoldColonyChallengeProps | VTable: 0x24c3028 (18 virtual slots) | type_info 0x24c30c0 | sizeof: 0x88 (136 bytes)
// C++ name: MoldColonyChallengeProps
// Inheritance (RTTI primary bases): MoldColonyChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class MoldColonyChallengeProps : public LevelModuleProperties {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    uint64_t Locations; // +0x80 (MoldColonyChallengeProps :: RtWeakPtr<BoardGridMapProps>)

    // vtable[0] @ 0x131c6ec (104 bytes, 26 instructions)
    // strings: ["MoldColonyChallengeProps"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591060) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("MoldColonyChallengeProps", call_1_2, &MoldColonyChallengeProps_construct_0x131c754);
            MoldColonyChallengeProps_registerClass_0x131c7bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591060));
        }
        return x0;
        // 0x131c6ec..0x131c754: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x131c89c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x131c89c..0x131c8a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x131f6a0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MoldColonyChallengeProps;
        RtWeakPtr_Reset_0x14d9154((this + 0x80));
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x131f6a0..0x131f6d4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x131f6d4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_MoldColonyChallengeProps;
        RtWeakPtr_Reset_0x14d9154((this + 0x80));
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x131f6d4..0x131f710: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x131f710 (104 bytes, 26 instructions)
    // strings: ["MoldColonyChallenge"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591068));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591068) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("MoldColonyChallenge", call_1_2, &MoldColonyChallenge_construct_0x131cc50);
            MoldColonyChallenge_registerClass_0x131cce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591068));
        }
        return x0;
        // 0x131f710..0x131f778: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x131f778 (12 bytes, 3 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a2f54("[");
        // 0x131f778..0x131f784: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x131f784 (12 bytes, 3 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a2f54("[");
        // 0x131f784..0x131f790: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x131c684 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto MoldColonyChallengeProps_getRtClass_0x131c684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591060) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("MoldColonyChallengeProps", call_1_2, &MoldColonyChallengeProps_construct_0x131c754);
            MoldColonyChallengeProps_registerClass_0x131c7bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591060));
        }
        return x0;
        // 0x131c684..0x131c6ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x131c754 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto MoldColonyChallengeProps_construct_0x131c754(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_MoldColonyChallengeProps;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x80));
        return call_0_1;
        // 0x131c754..0x131c7bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x131c7bc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto MoldColonyChallengeProps_registerClass_0x131c7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("MoldColonyChallengeProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("MoldColonyChallengeProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &MoldColonyChallengeProps_buildSymbols_0x131c8a4, 136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x131c7bc..0x131c89c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x131c8a4 (732 bytes, 183 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto MoldColonyChallengeProps_buildSymbols_0x131c8a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591060));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x60) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("MoldColonyChallengeProps", call_1_2, &MoldColonyChallengeProps_construct_0x131c754);
            MoldColonyChallengeProps_registerClass_0x131c7bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x60) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("MoldColonyChallengeProps", call_3_2, &MoldColonyChallengeProps_construct_0x131c754);
            MoldColonyChallengeProps_registerClass_0x131c7bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "Locations";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("RtWeakPtr<BoardGridMapProps>") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<BoardGridMapProps>");
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_4 = sub_161b22c(arg0, &local_30);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 128, x21);
        x0 = (int64_t)(vcall_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x131c8a4..0x131cb80: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c3028) ---
    //   [0] 0x131c6ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x131c89c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x131f6a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x131f6d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0x131f710  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x131f778  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x131f784  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
