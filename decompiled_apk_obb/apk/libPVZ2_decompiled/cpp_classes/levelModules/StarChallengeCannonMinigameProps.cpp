// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeCannonMinigameProps | VTable: 0x23b3760 (18 virtual slots) | type_info 0x23b37f0 | sizeof: 0xc8 (200 bytes)
// C++ name: StarChallengeCannonMinigameProps
// Inheritance (RTTI primary bases): StarChallengeCannonMinigameProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeCannonMinigameProps : public LevelModuleProperties {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    void* Description; // +0x80 (StarChallengeCannonMinigameProps :: std::string, default="")
    char* Description_data; // +0x90 (StarChallengeCannonMinigameProps::Description.__data_ :: char*)
    void* DescriptionFailure; // +0x98 (StarChallengeCannonMinigameProps :: std::string, default="")
    char* DescriptionFailure_data; // +0xa8 (StarChallengeCannonMinigameProps::DescriptionFailure.__data_ :: char*)
    void* DescriptiveName; // +0xb0 (StarChallengeCannonMinigameProps :: std::string, default="")
    char* DescriptiveName_data; // +0xc0 (StarChallengeCannonMinigameProps::DescriptiveName.__data_ :: char*)

    // vtable[0] @ 0x92332c (104 bytes, 26 instructions)
    // strings: ["StarChallengeCannonMinigameProps"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740c0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeCannonMinigameProps", call_1_2, &StarChallengeCannonMinigameProps_construct_0x923394);
            StarChallengeCannonMinigameProps_registerClass_0x9233f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c0));
        }
        return x0;
        // 0x92332c..0x923394: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9234cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9234cc..0x9234d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9244f4 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeCannonMinigameProps;
        if (((this->DescriptiveName) & 1) == 0) {
            if (((this->DescriptionFailure) & 1) != 0) goto loc_924554;
            loc_924524: // loop header
            if (((this->Description) & 1) != 0) {
                loc_92452c: // loop header
                operator_delete@plt(this->Description_data);
            }
            loc_924534: // loop header
            return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        }
        operator_delete@plt(this->DescriptiveName_data);
        if (((this->DescriptionFailure) & 1) == 0) goto loc_924524;
        loc_924554:
        operator_delete@plt(this->DescriptionFailure_data);
        if (((this->Description) & 1) != 0) goto loc_92452c;
        goto loc_924534;
        // 0x9244f4..0x924568: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x924568 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeCannonMinigameProps;
        if (((this->DescriptiveName) & 1) == 0) {
            if (((this->DescriptionFailure) & 1) != 0) goto loc_9245d0;
            loc_924598: // loop header
            if (((this->Description) & 1) != 0) {
                loc_9245a0: // loop header
                operator_delete@plt(this->Description_data);
            }
            loc_9245a8: // loop header
            LevelModuleProperties_vfunc_2_0x5f50ac(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->DescriptiveName_data);
        if (((this->DescriptionFailure) & 1) == 0) goto loc_924598;
        loc_9245d0:
        operator_delete@plt(this->DescriptionFailure_data);
        if (((this->Description) & 1) != 0) goto loc_9245a0;
        goto loc_9245a8;
        // 0x924568..0x9245e4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x9245e4 (104 bytes, 26 instructions)
    // strings: ["StarChallengeCannonMinigame"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740c8) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeCannonMinigame", call_1_2, &StarChallengeCannonMinigame_construct_0x9238d0);
            StarChallengeCannonMinigame_registerClass_0x92395c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c8));
        }
        return x0;
        // 0x9245e4..0x92464c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x92464c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cfd1c(&this->Description);
        // 0x92464c..0x924654: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x924654 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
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
        // 0x924654..0x9246dc: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9232c4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto StarChallengeCannonMinigameProps_getRtClass_0x9232c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25740c0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeCannonMinigameProps", call_1_2, &StarChallengeCannonMinigameProps_construct_0x923394);
            StarChallengeCannonMinigameProps_registerClass_0x9233f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25740c0));
        }
        return x0;
        // 0x9232c4..0x92332c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x923394 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto StarChallengeCannonMinigameProps_construct_0x923394(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_StarChallengeCannonMinigameProps;
        memset@plt((call_0_1 + 0x80), 0, 72);
        return call_0_1;
        // 0x923394..0x9233f4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9233f4 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto StarChallengeCannonMinigameProps_registerClass_0x9233f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeCannonMinigameProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("StarChallengeCannonMinigameProps") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengeCannonMinigameProps_buildSymbols_0x9234d4, 200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9233f4..0x9234cc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9234d4 (812 bytes, 203 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto StarChallengeCannonMinigameProps_buildSymbols_0x9234d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25740c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeCannonMinigameProps", call_1_2, &StarChallengeCannonMinigameProps_construct_0x923394);
            StarChallengeCannonMinigameProps_registerClass_0x9233f4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc0) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("StarChallengeCannonMinigameProps", call_3_2, &StarChallengeCannonMinigameProps_construct_0x923394);
            StarChallengeCannonMinigameProps_registerClass_0x9233f4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "Description";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 128, vcall_6_3);
        sso_0 = "DescriptionFailure";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 152, vcall_8_2);
        sso_0 = "DescriptiveName";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 176, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        // 0x9234d4..0x923800: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23b3760) ---
    //   [0] 0x92332c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9234cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9244f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x924568  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x9245e4  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x92464c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x924654  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
