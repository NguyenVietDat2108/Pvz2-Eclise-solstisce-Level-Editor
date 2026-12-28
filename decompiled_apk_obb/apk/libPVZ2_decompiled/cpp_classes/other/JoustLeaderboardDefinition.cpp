// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustLeaderboardDefinition | VTable: 0x248af28 (14 virtual slots) | type_info 0x248afa0 | sizeof: 0x40 (64 bytes)
// C++ name: JoustLeaderboardDefinition
// Inheritance (RTTI primary bases): JoustLeaderboardDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustLeaderboardDefinition : public PropertySheetBase {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t NumLeagues; // +0x28 (JoustLeaderboardDefinition :: long, default=8)
    int32_t LeaderboardSize; // +0x2c (JoustLeaderboardDefinition :: long, default=15)
    int32_t PromotionCount; // +0x30 (JoustLeaderboardDefinition :: long, default=3)
    int32_t DemotionCount; // +0x34 (JoustLeaderboardDefinition :: long, default=3)
    int32_t MinimumPlayerCountBeforeDemotion; // +0x38 (JoustLeaderboardDefinition :: long, default=10)
    int32_t MinimumLeagueBeforeDemotion; // +0x3c (JoustLeaderboardDefinition :: long, default=2)

    // vtable[0] @ 0x106b54c (104 bytes, 26 instructions)
    // strings: ["JoustLeaderboardDefinition"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589930));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589930) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustLeaderboardDefinition", call_1_2, &JoustLeaderboardDefinition_construct_0x106b5b4);
            JoustLeaderboardDefinition_registerClass_0x106b624();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589930));
        }
        return x0;
        // 0x106b54c..0x106b5b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x106b704 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x106b704..0x106b70c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x106e0bc (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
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
                goto loc_106e120;
            }
            x0 = (int64_t)(x20);
            loc_106e120:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x106e0bc..0x106e144: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x106b4e4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto JoustLeaderboardDefinition_getRtClass_0x106b4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589930));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589930) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustLeaderboardDefinition", call_1_2, &JoustLeaderboardDefinition_construct_0x106b5b4);
            JoustLeaderboardDefinition_registerClass_0x106b624();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589930));
        }
        return x0;
        // 0x106b4e4..0x106b54c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x106b5b4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto JoustLeaderboardDefinition_construct_0x106b5b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_JoustLeaderboardDefinition;
        *(__int128*)((char*)(call_0_1) + 0x28) = *(__int128*)(&g_data_0x1c0d660) /* rodata 0x1c0d660: i32x4={8, 15, 3, 3} */;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0x20000000a;
        return call_0_1;
        // 0x106b5b4..0x106b624: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x106b624 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto JoustLeaderboardDefinition_registerClass_0x106b624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("JoustLeaderboardDefinition") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("JoustLeaderboardDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &JoustLeaderboardDefinition_buildSymbols_0x106b70c, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x106b624..0x106b704: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x106b70c (1088 bytes, 272 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto JoustLeaderboardDefinition_buildSymbols_0x106b70c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589930));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x930) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("JoustLeaderboardDefinition", call_1_2, &JoustLeaderboardDefinition_construct_0x106b5b4);
            JoustLeaderboardDefinition_registerClass_0x106b624();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x930) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("JoustLeaderboardDefinition", call_3_2, &JoustLeaderboardDefinition_construct_0x106b5b4);
            JoustLeaderboardDefinition_registerClass_0x106b624();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "NumLeagues";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 40, vcall_6_2);
        sso_0 = "LeaderboardSize";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 44, vcall_8_1);
        sso_0 = "PromotionCount";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 48, vcall_10_1);
        sso_0 = "DemotionCount";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 52, vcall_12_1);
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("MinimumPlayerCountBeforeDemotion");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("MinimumPlayerCountBeforeDemotion") + 0x10);
        auto vcall_14_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 56, vcall_14_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_16_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xb) = *(__int128*)((char*)("MinimumLeagueBeforeDemotion") + 0xb);
        *(__int128*)(call_16_1) = *(__int128*)("MinimumLeagueBeforeDemotion");
        *(uint8_t*)((char*)(call_16_1) + 0x1b) = 0;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        auto vcall_16_3 = arg0->vfunc_13(arg1, sp, 60, vcall_16_2);
        x0 = (int64_t)(vcall_16_3);
        if (((local_0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x106b70c..0x106bb4c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x248af28) ---
    //   [0] 0x106b54c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x106b704  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b32dc  inherited, implemented by PropertySheetBase; introduced by Sexy::RtObject
    //   [3] 0x106e0bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
