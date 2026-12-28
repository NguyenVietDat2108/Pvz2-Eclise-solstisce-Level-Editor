// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeTargetScoreProps | VTable: 0x23be130 (18 virtual slots) | type_info 0x23be1c0 | sizeof: 0xc8 (200 bytes)
// C++ name: StarChallengeTargetScoreProps
// Inheritance (RTTI primary bases): StarChallengeTargetScoreProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeTargetScoreProps : public LevelModuleProperties {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    float TargetScore; // +0x7c (StarChallengeTargetScoreProps :: float, default=0)
    void* Description; // +0x80 (StarChallengeTargetScoreProps :: std::string, default="")
    char* Description_data; // +0x90 (StarChallengeTargetScoreProps::Description.__data_ :: char*)
    void* DescriptionFailure; // +0x98 (StarChallengeTargetScoreProps :: std::string, default="")
    char* DescriptionFailure_data; // +0xa8 (StarChallengeTargetScoreProps::DescriptionFailure.__data_ :: char*)
    void* DescriptiveName; // +0xb0 (StarChallengeTargetScoreProps :: std::string, default="")
    char* DescriptiveName_data; // +0xc0 (StarChallengeTargetScoreProps::DescriptiveName.__data_ :: char*)

    // vtable[0] @ 0x9f6f38 (104 bytes, 26 instructions)
    // strings: ["StarChallengeTargetScoreProps"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576780));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576780) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeTargetScoreProps", call_1_2, &StarChallengeTargetScoreProps_construct_0x9f6fa0);
            StarChallengeTargetScoreProps_registerClass_0x9f7000();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576780));
        }
        return x0;
        // 0x9f6f38..0x9f6fa0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9f70e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9f70e0..0x9f70e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9f8124 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeTargetScoreProps;
        if (((this->DescriptiveName) & 1) == 0) {
            if (((this->DescriptionFailure) & 1) != 0) goto loc_9f8184;
            loc_9f8154: // loop header
            if (((this->Description) & 1) != 0) {
                loc_9f815c: // loop header
                operator_delete@plt(this->Description_data);
            }
            loc_9f8164: // loop header
            return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        }
        operator_delete@plt(this->DescriptiveName_data);
        if (((this->DescriptionFailure) & 1) == 0) goto loc_9f8154;
        loc_9f8184:
        operator_delete@plt(this->DescriptionFailure_data);
        if (((this->Description) & 1) != 0) goto loc_9f815c;
        goto loc_9f8164;
        // 0x9f8124..0x9f8198: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9f8198 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeTargetScoreProps;
        if (((this->DescriptiveName) & 1) == 0) {
            if (((this->DescriptionFailure) & 1) != 0) goto loc_9f8200;
            loc_9f81c8: // loop header
            if (((this->Description) & 1) != 0) {
                loc_9f81d0: // loop header
                operator_delete@plt(this->Description_data);
            }
            loc_9f81d8: // loop header
            LevelModuleProperties_vfunc_2_0x5f50ac(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->DescriptiveName_data);
        if (((this->DescriptionFailure) & 1) == 0) goto loc_9f81c8;
        loc_9f8200:
        operator_delete@plt(this->DescriptionFailure_data);
        if (((this->Description) & 1) != 0) goto loc_9f81d0;
        goto loc_9f81d8;
        // 0x9f8198..0x9f8214: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x9f8214 (104 bytes, 26 instructions)
    // strings: ["StarChallengeTargetScore"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576788) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeTargetScore", call_1_2, &StarChallengeTargetScore_construct_0x9f7558);
            StarChallengeTargetScore_registerClass_0x9f75e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576788));
        }
        return x0;
        // 0x9f8214..0x9f827c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x9f827c (248 bytes, 62 instructions)
    // strings: ["%","{"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14d5980("%", ((int32_t)(this->TargetScore)), this->TargetScore, /* sret_x8= */ &local_20);
        sub_14cfd1c(&this->Description, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_14a4c04(&local_8, "{", &local_20, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x9f827c..0x9f8374: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[16] @ 0x9f8374 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c(&this->DescriptiveName, /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x9f8374..0x9f83fc: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9f6ed0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto StarChallengeTargetScoreProps_getRtClass_0x9f6ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576780));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576780) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeTargetScoreProps", call_1_2, &StarChallengeTargetScoreProps_construct_0x9f6fa0);
            StarChallengeTargetScoreProps_registerClass_0x9f7000();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576780));
        }
        return x0;
        // 0x9f6ed0..0x9f6f38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9f6fa0 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto StarChallengeTargetScoreProps_construct_0x9f6fa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_StarChallengeTargetScoreProps;
        memset@plt((call_0_1 + 0x7c), 0, 76);
        return call_0_1;
        // 0x9f6fa0..0x9f7000: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9f7000 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto StarChallengeTargetScoreProps_registerClass_0x9f7000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("StarChallengeTargetScoreProps") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeTargetScoreProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengeTargetScoreProps_buildSymbols_0x9f70e8, 200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9f7000..0x9f70e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9f70e8 (928 bytes, 232 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto StarChallengeTargetScoreProps_buildSymbols_0x9f70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576780));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x780) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeTargetScoreProps", call_1_2, &StarChallengeTargetScoreProps_construct_0x9f6fa0);
            StarChallengeTargetScoreProps_registerClass_0x9f7000();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x780));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x780));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x780) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("StarChallengeTargetScoreProps", call_3_2, &StarChallengeTargetScoreProps_construct_0x9f6fa0);
            StarChallengeTargetScoreProps_registerClass_0x9f7000();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x780));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "TargetScore";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 124, vcall_6_2);
        sso_0 = "Description";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 128, vcall_8_2);
        sso_0 = "DescriptionFailure";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, sp, 152, vcall_10_2);
        sso_0 = "DescriptiveName";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        auto vcall_12_3 = arg0->vfunc_13(arg1, sp, 176, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        return x0;
        // 0x9f70e8..0x9f7488: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23be130) ---
    //   [0] 0x9f6f38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9f70e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9f8124  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9f8198  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x9f8214  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x9f827c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x9f8374  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
