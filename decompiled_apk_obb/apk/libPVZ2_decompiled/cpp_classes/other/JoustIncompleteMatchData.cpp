// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustIncompleteMatchData | VTable: 0x24c4808 (7 virtual slots) | type_info 0x24c4840 | sizeof: 0xa8 (168 bytes)
// C++ name: JoustIncompleteMatchData
// Inheritance (RTTI primary bases): JoustIncompleteMatchData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustIncompleteMatchData : public Sexy_RtObject {
public:
    // Member Fields (16 RtClass / accessed offsets):
    void* MatchID; // +0x8 (JoustIncompleteMatchData :: std::string, default="")
    char* MatchID_data; // +0x18 (JoustIncompleteMatchData::MatchID.__data_ :: char*)
    void* OpponentID; // +0x20 (JoustIncompleteMatchData :: std::string, default="")
    char* OpponentID_data; // +0x30 (JoustIncompleteMatchData::OpponentID.__data_ :: char*)
    void* LevelSeed; // +0x38 (JoustIncompleteMatchData :: std::string, default="")
    char* LevelSeed_data; // +0x48 (JoustIncompleteMatchData::LevelSeed.__data_ :: char*)
    int32_t League; // +0x50 (JoustIncompleteMatchData :: long)
    bool PostedMatchCompleteDone; // +0x54 (JoustIncompleteMatchData :: bool, default=false)
    void* RewardStreakAction; // +0x58 (JoustIncompleteMatchData :: std::string, default="RESET")
    char* RewardStreakAction_data; // +0x68 (JoustIncompleteMatchData::RewardStreakAction.__data_ :: char*)
    void* CrownStreakAction; // +0x70 (JoustIncompleteMatchData :: std::string, default="RESET")
    char* CrownStreakAction_data; // +0x80 (JoustIncompleteMatchData::CrownStreakAction.__data_ :: char*)
    void* DifficultyAction; // +0x88 (JoustIncompleteMatchData :: std::string, default="REDUCE")
    char* DifficultyAction_data; // +0x98 (JoustIncompleteMatchData::DifficultyAction.__data_ :: char*)
    float WinRatio; // +0xa0 (JoustIncompleteMatchData :: float, default=0)
    int32_t CrashState; // +0xa4 (JoustIncompleteMatchData :: JoustMatchCrashState, default="Unset")

    // vtable[0] @ 0x132c814 (104 bytes, 26 instructions)
    // strings: ["JoustIncompleteMatchData"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591388));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591388) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("JoustIncompleteMatchData", call_1_2, &JoustIncompleteMatchData_construct_0x132c87c);
            JoustIncompleteMatchData_registerClass_0x132c8bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591388));
        }
        return x0;
        // 0x132c814..0x132c87c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132cc1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x132cc1c..0x132cc24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x755db4 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustIncompleteMatchData;
        if (((this->DifficultyAction) & 1) == 0) {
            if (((this->CrownStreakAction) & 1) != 0) goto loc_755e2c;
            loc_755de4: // loop header
            if (((this->RewardStreakAction) & 1) != 0) goto loc_755e3c;
            loc_755dec: // loop header
            if (((this->LevelSeed) & 1) != 0) goto loc_755e4c;
            loc_755df4: // loop header
            if (((this->OpponentID) & 1) != 0) goto loc_755e5c;
            loc_755dfc: // loop header
            if (((this->MatchID) & 1) != 0) {
                loc_755e04: // loop header
                operator_delete@plt(this->MatchID_data);
            }
            loc_755e0c: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->DifficultyAction_data);
        if (((this->CrownStreakAction) & 1) == 0) goto loc_755de4;
        loc_755e2c:
        operator_delete@plt(this->CrownStreakAction_data);
        if (((this->RewardStreakAction) & 1) == 0) goto loc_755dec;
        loc_755e3c:
        operator_delete@plt(this->RewardStreakAction_data);
        if (((this->LevelSeed) & 1) == 0) goto loc_755df4;
        loc_755e4c:
        operator_delete@plt(this->LevelSeed_data);
        if (((this->OpponentID) & 1) == 0) goto loc_755dfc;
        loc_755e5c:
        operator_delete@plt(this->OpponentID_data);
        if (((this->MatchID) & 1) != 0) goto loc_755e04;
        goto loc_755e0c;
        // 0x755db4..0x755e70: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x132d390 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustIncompleteMatchData_vfunc_2_0x755db4(this);
        return operator_delete@plt(this);
        // 0x132d390..0x132d3b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x755c60 (340 bytes, 85 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_755c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_JoustIncompleteMatchData;
        *(uint8_t*)((char*)(arg0) + 0x54) = 0;
        memset@plt((arg0 + 8), 0, 72);
        memset@plt((arg0 + 88), 0, 72);
        sub_5afa28((arg0 + 88), "RESET", 5);
        sub_5afa28((arg0 + 112), "RESET", 5);
        auto call_0_6 = sub_5afa28((arg0 + 136), "REDUCE", 6);
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        return call_0_6;
        // 0x755c60..0x755db4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x132c7ac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto JoustIncompleteMatchData_getRtClass_0x132c7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591388));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591388) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("JoustIncompleteMatchData", call_1_2, &JoustIncompleteMatchData_construct_0x132c87c);
            JoustIncompleteMatchData_registerClass_0x132c8bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591388));
        }
        return x0;
        // 0x132c7ac..0x132c814: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x132c87c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto JoustIncompleteMatchData_construct_0x132c87c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_755c60();
        return call_0_1;
        // 0x132c87c..0x132c8bc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x132c8bc (864 bytes, 216 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto JoustIncompleteMatchData_registerClass_0x132c8bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x65736e55;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_25 = 116;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_25 = 104;
        local_30 = 0;
        local_21 = 0x73617243;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x6574656c706d6f43;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_20 = "JoustMatchCrashState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_132cadc;
            }
            x0 = (int64_t)(x19);
            loc_132cadc:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_25_1) + 0x10) = *(int64_t*)((char*)("JoustIncompleteMatchData") + 0x10);
                *(__int128*)(call_25_1) = *(__int128*)("JoustIncompleteMatchData");
                *(uint8_t*)((char*)(call_25_1) + 0x18) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, &JoustIncompleteMatchData_buildSymbols_0x132cc24, 168, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0x132c8bc..0x132cc1c: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x132cc24 (1628 bytes, 407 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto JoustIncompleteMatchData_buildSymbols_0x132cc24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591388));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x388) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("JoustIncompleteMatchData", call_1_2, &JoustIncompleteMatchData_construct_0x132c87c);
            JoustIncompleteMatchData_registerClass_0x132c8bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x388));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x388));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x388) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("JoustIncompleteMatchData", call_3_2, &JoustIncompleteMatchData_construct_0x132c87c);
            JoustIncompleteMatchData_registerClass_0x132c8bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x388));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x4449686374614d;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "OpponentID";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_6_2);
        sso_20 = "LevelSeed";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_8_2);
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x6761654c;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 80, vcall_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "RewardStreakAction";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_12_2);
        sso_20 = "CrownStreakAction";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_14_2);
        sso_20 = "DifficultyAction";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 136, vcall_16_2);
        auto call_18_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_18_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("PostedMatchCompleteDone") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("PostedMatchCompleteDone");
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        auto vcall_18_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 84, vcall_18_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x6f697461526e6957;
        local_29 = 0;
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 160, vcall_20_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "CrashState";
        local_20 = 20;
        local_30 = 0;
        local_29 = 25972;
        local_8 = 0;
        local_8 = 40;
        std::string sso_8 = "JoustMatchCrashState";
        auto call_22_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &local_20, 164, call_22_1);
        x0 = (int64_t)(vcall_22_2);
        if (((local_20) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x132cc24..0x132d280: 407 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24c4808) ---
    //   [0] 0x132c814  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x132cc1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x755db4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x132d390  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
