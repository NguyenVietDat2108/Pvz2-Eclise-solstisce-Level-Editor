// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftZombossRewards | VTable: 0x2431180 (14 virtual slots) | type_info 0x24311f0 | sizeof: 0x58 (88 bytes)
// C++ name: RiftZombossRewards
// Inheritance (RTTI primary bases): RiftZombossRewards -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftZombossRewards : public PropertySheetBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* PinataTypeForOpeningSequence; // +0x28 (RiftZombossRewards :: std::string, default="free")
    char* PinataTypeForOpeningSequence_data; // +0x38 (RiftZombossRewards::PinataTypeForOpeningSequence.__data_ :: char*)
    int64_t ProgressionRewards; // +0x40 (RiftZombossRewards :: std::vector<RiftZombossRewardDifficultySet>, default=[])

    // vtable[0] @ 0xd8e30c (104 bytes, 26 instructions)
    // strings: ["RiftZombossRewards"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585270) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftZombossRewards", call_1_2, &RiftZombossRewards_construct_0xd8e374);
            RiftZombossRewards_registerClass_0xd8e3b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585270));
        }
        return x0;
        // 0xd8e30c..0xd8e374: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd8e664 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd8e664..0xd8e66c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd8f238 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftZombossRewards;
        sub_d8f390(&this->ProgressionRewards);
        if (((this->PinataTypeForOpeningSequence) & 1) != 0) {
            operator_delete@plt(this->PinataTypeForOpeningSequence_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_d8f2c4;
            }
            x0 = (int64_t)(x20);
            loc_d8f2c4:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd8f238..0xd8f2e0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd8f2e0 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftZombossRewards;
        sub_d8f390(&this->ProgressionRewards);
        if (((this->PinataTypeForOpeningSequence) & 1) != 0) {
            operator_delete@plt(this->PinataTypeForOpeningSequence_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_d8f36c;
            }
            x0 = (int64_t)(x20);
            loc_d8f36c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd8f2e0..0xd8f390: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5eb198 (212 bytes, 53 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eb198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_LevelOfTheDay_RewardItemType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5eb198..0x5eb26c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd8e2a4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto RiftZombossRewards_getRtClass_0xd8e2a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585270) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftZombossRewards", call_1_2, &RiftZombossRewards_construct_0xd8e374);
            RiftZombossRewards_registerClass_0xd8e3b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585270));
        }
        return x0;
        // 0xd8e2a4..0xd8e30c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd8e374 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto RiftZombossRewards_construct_0xd8e374(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_d8e57c();
        return call_0_1;
        // 0xd8e374..0xd8e3b4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd8e3b4 (456 bytes, 114 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto RiftZombossRewards_registerClass_0xd8e3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("RiftZombossRewardDifficultyEntry");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("RiftZombossRewardDifficultyEntry") + 0x10);
                x19->vfunc_5(sp, &RiftZombossRewardDifficultyEntry_buildSymbols_0xd8e66c, 24, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xe) = *(__int128*)((char*)("RiftZombossRewardDifficultySet") + 0xe);
                *(__int128*)(call_6_1) = *(__int128*)("RiftZombossRewardDifficultySet");
                *(uint8_t*)((char*)(call_6_1) + 0x1e) = 0;
                x19->vfunc_5(sp, &RiftZombossRewardDifficultySet_buildSymbols_0xd8e7b4, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftZombossRewards";
                auto vcall_10_1 = x0->vfunc_5(sp, &RiftZombossRewards_buildSymbols_0xd8e964, 88, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0xd8e3b4..0xd8e57c: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xd8e57c (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8e57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)(arg0) = &vtable_RiftZombossRewards;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        auto call_0_2 = sub_5afa28((arg0 + 0x28), "free", 4);
        return call_0_2;
        // 0xd8e57c..0xd8e664: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xd8e66c (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto RiftZombossRewardDifficultyEntry_buildSymbols_0xd8e66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_20 = 14;
        local_30 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x19) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x19);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<LevelOfTheDay_RewardItemType>");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("std::vector<LevelOfTheDay_RewardItemType>") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x29) = 0;
        auto call_0_2 = sub_5eb198(arg0, sp);
        auto vcall_0_3 = arg0->vfunc_13(arg1, &local_20, 0, call_0_2);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xd8e66c..0xd8e7b4: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xd8e7b4 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto RiftZombossRewardDifficultySet_buildSymbols_0xd8e7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "DifficultyList";
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_2_1) + 0x1d) = *(__int128*)((char*)("std::vector<RiftZombossRewardDifficultyEntry>") + 0x1d);
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<RiftZombossRewardDifficultyEntry>");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("std::vector<RiftZombossRewardDifficultyEntry>") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x2d) = 0;
        auto call_2_2 = sub_d8f494(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &sso_20, 8, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xd8e7b4..0xd8e964: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xd8e964 (768 bytes, 192 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto RiftZombossRewards_buildSymbols_0xd8e964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585270));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x270) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("RiftZombossRewards", call_1_2, &RiftZombossRewards_construct_0xd8e374);
            RiftZombossRewards_registerClass_0xd8e3b4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x270));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x270));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x270) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("RiftZombossRewards", call_3_2, &RiftZombossRewards_construct_0xd8e374);
            RiftZombossRewards_registerClass_0xd8e3b4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x270));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("PinataTypeForOpeningSequence") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("PinataTypeForOpeningSequence");
        auto vcall_6_3 = arg0->vfunc_7(4, 1);
        auto vcall_6_4 = arg0->vfunc_10(0, vcall_6_3, 0);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_6_4);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ProgressionRewards";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x1b) = *(__int128*)((char*)("std::vector<RiftZombossRewardDifficultySet>") + 0x1b);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RiftZombossRewardDifficultySet>");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<RiftZombossRewardDifficultySet>") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x2b) = 0;
        auto call_8_2 = sub_d8fa3c(arg0, sp);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &sso_20, 64, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xd8e964..0xd8ec64: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xd8f390 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8f390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_d8f470;
            do {
                x23 = (int64_t)((x22 - 32));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x24 != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x26 != x24) {
                        x25 = (int64_t)(x26);
                        do {
                            int64_t prev_x25_5 = x25;
                            x25 = (int64_t)((x25 - 0x18));
                            x27 = (int64_t)(*(int64_t*)((prev_x25_5 - 0x18)));
                            if (*(int64_t*)(x25) != 0) {
                                x20 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                                if (x20 != x27) {
                                    do {
                                        ((RtObject*)((x20 - 0x78)))->vfunc_2();
                                        x20 = (int64_t)((x20 - 0x78));
                                    } while (x27 != x20);
                                    x0 = (int64_t)(*(int64_t*)(x25));
                                    goto loc_d8f418;
                                }
                                x0 = (int64_t)(x27);
                                loc_d8f418:
                                *(int64_t*)((char*)(x26) - 0x10) = x27;
                                operator_delete@plt(x0);
                            }
                            x26 = (int64_t)(x25);
                        } while (x26 != x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        goto loc_d8f438;
                    }
                    x0 = (int64_t)(x24);
                    loc_d8f438:
                    *(int64_t*)((char*)(x22) - 0x10) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_d8f474;
        }
        return x0;
        loc_d8f470:
        x0 = (int64_t)(x21);
        loc_d8f474:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xd8f390..0xd8f494: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xd8f494 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8f494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_RiftZombossRewardDifficultyEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd8f494..0xd8f568: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd8fa3c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d8fa3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_RiftZombossRewardDifficultySet;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd8fa3c..0xd8fb10: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2431180) ---
    //   [0] 0xd8e30c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd8e664  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd8f238  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd8f2e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
