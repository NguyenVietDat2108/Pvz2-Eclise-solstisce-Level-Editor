// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BonusChallengeModuleProperties | VTable: 0x242ed28 (18 virtual slots) | type_info 0x242edc0 | sizeof: 0xb8 (184 bytes)
// C++ name: BonusChallengeModuleProperties
// Inheritance (RTTI primary bases): BonusChallengeModuleProperties -> BaseChallengeModuleProperties -> ChallengeModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class BonusChallengeModuleProperties : public BaseChallengeModuleProperties {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t Challenges; // +0x80 (ChallengeModuleProperties :: std::vector<std::vector<RtWeakPtr<LevelModuleProperties>>>, default=[])
    int64_t Challenges_end; // +0x88 (ChallengeModuleProperties::Challenges.__end_ :: int64_t)
    int64_t Difficulties; // +0x98 (BaseChallengeModuleProperties :: std::vector<long>, default=[])
    int64_t Difficulties_end; // +0xa0 (BaseChallengeModuleProperties::Difficulties.__end_ :: int64_t)
    bool ChallengesAlwaysAvailable; // +0xb0 (BaseChallengeModuleProperties :: bool, default=false)

    // vtable[0] @ 0xd6c738 (104 bytes, 26 instructions)
    // strings: ["BonusChallengeModuleProperties"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584c38) = call_1_1;
            auto call_1_2 = BaseChallengeModuleProperties_getRtClass_0x8caa7c();
            call_1_1->vfunc_8("BonusChallengeModuleProperties", call_1_2, &BonusChallengeModuleProperties_construct_0xd6c7a0);
            BonusChallengeModuleProperties_registerClass_0xd6c800();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c38));
        }
        return x0;
        // 0xd6c738..0xd6c7a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd6c8e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd6c8e0..0xd6c8e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd6cc20 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ChallengeModuleProperties;
        x0 = (int64_t)(this->Difficulties);
        if (x0 != 0) {
            this->Difficulties_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->Challenges);
        if (x21 != 0) {
            x23 = (int64_t)(this->Challenges_end);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_5 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_5 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_d6cca4;
                        }
                        x0 = (int64_t)(x24);
                        loc_d6cca4:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->Challenges);
                goto loc_d6ccc4;
            }
            x0 = (int64_t)(x21);
            loc_d6ccc4:
            this->Challenges_end = x21;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0xd6cc20..0xd6ccec: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd6ccec (104 bytes, 26 instructions)
    // strings: ["BonusChallengeModule"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584c30) = call_1_1;
            auto call_1_2 = BaseChallengeModule_getRtClass_0x8ca668();
            call_1_1->vfunc_8("BonusChallengeModule", call_1_2, &BonusChallengeModule_construct_0xd6c3f8);
            BonusChallengeModule_registerClass_0xd6c470();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c30));
        }
        return x0;
        // 0xd6ccec..0xd6cd54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd6c6d0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto BonusChallengeModuleProperties_getRtClass_0xd6c6d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584c38) = call_1_1;
            auto call_1_2 = BaseChallengeModuleProperties_getRtClass_0x8caa7c();
            call_1_1->vfunc_8("BonusChallengeModuleProperties", call_1_2, &BonusChallengeModuleProperties_construct_0xd6c7a0);
            BonusChallengeModuleProperties_registerClass_0xd6c800();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c38));
        }
        return x0;
        // 0xd6c6d0..0xd6c738: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6c7a0 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto BonusChallengeModuleProperties_construct_0xd6c7a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_5f5ad8();
        *(uint8_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_BonusChallengeModuleProperties;
        return call_0_1;
        // 0xd6c7a0..0xd6c800: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd6c800 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto BonusChallengeModuleProperties_registerClass_0xd6c800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("BonusChallengeModuleProperties") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("BonusChallengeModuleProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &BonusChallengeModuleProperties_buildSymbols_0xd6c8e8, 184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd6c800..0xd6c8e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd6c8e8 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto BonusChallengeModuleProperties_buildSymbols_0xd6c8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584c38));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584c38) = call_1_1;
            auto call_1_2 = BaseChallengeModuleProperties_getRtClass_0x8caa7c();
            call_1_1->vfunc_8("BonusChallengeModuleProperties", call_1_2, &BonusChallengeModuleProperties_construct_0xd6c7a0);
            BonusChallengeModuleProperties_registerClass_0xd6c800();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584c38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584c38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584c38) = call_3_1;
            auto call_3_2 = BaseChallengeModuleProperties_getRtClass_0x8caa7c();
            call_3_1->vfunc_8("BonusChallengeModuleProperties", call_3_2, &BonusChallengeModuleProperties_construct_0xd6c7a0);
            BonusChallengeModuleProperties_registerClass_0xd6c800();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584c38));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("BaseChallengeModuleProperties") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("BaseChallengeModuleProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xd6c8e8..0xd6ca7c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x242ed28) ---
    //   [0] 0xd6c738  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd6c8e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x78a01c  inherited, implemented by ChallengeModuleProperties; introduced by Sexy::RtObject
    //   [3] 0xd6cc20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xd6ccec  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
