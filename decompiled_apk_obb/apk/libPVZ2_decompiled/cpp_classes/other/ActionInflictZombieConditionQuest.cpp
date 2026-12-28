// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionInflictZombieConditionQuest | VTable: 0x2395b70 (43 virtual slots) | type_info 0x2395cd0 | sizeof: 0x80 (128 bytes)
// C++ name: ActionInflictZombieConditionQuest
// Inheritance (RTTI primary bases): ActionInflictZombieConditionQuest -> BaseActionCountQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionInflictZombieConditionQuest : public BaseActionCountQuest {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long, default=0)
    void* QuestID; // +0x10 (Quest :: std::string, default="")
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string, default="")
    int32_t QuestToastProgression; // +0x48 (Quest :: long, default=0)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64, default=0)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)
    int32_t m_actionCountRemaining; // +0x7c (BaseActionCountQuest :: long, default=0)

    // vtable[0] @ 0x763be4 (104 bytes, 26 instructions)
    // strings: ["ActionInflictZombieConditionQuest"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fc80) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("ActionInflictZombieConditionQuest", call_1_2, &ActionInflictZombieConditionQuest_construct_0x763c4c);
            ActionInflictZombieConditionQuest_registerClass_0x763ca0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc80));
        }
        return x0;
        // 0x763be4..0x763c4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x763d80 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x763d80..0x763d88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x764240 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x764240..0x764264: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x764264 (44 bytes, 11 instructions)
    // strings: ["ZombieCondition"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("ZombieCondition") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("ZombieCondition");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x764264..0x764290: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x763f18 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_Zombie_int_float);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x764058);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3575c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7640c0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35768, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7640fc);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35764, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x763f18..0x764058: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x763b7c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ActionInflictZombieConditionQuest_getRtClass_0x763b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fc80) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("ActionInflictZombieConditionQuest", call_1_2, &ActionInflictZombieConditionQuest_construct_0x763c4c);
            ActionInflictZombieConditionQuest_registerClass_0x763ca0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc80));
        }
        return x0;
        // 0x763b7c..0x763be4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x763c4c (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto ActionInflictZombieConditionQuest_construct_0x763c4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int64_t*)(call_0_1) = &vtable_ActionInflictZombieConditionQuest;
        return call_0_1;
        // 0x763c4c..0x763ca0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x763ca0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ActionInflictZombieConditionQuest_registerClass_0x763ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 116;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ActionInflictZombieConditionQuest");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ActionInflictZombieConditionQuest") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ActionInflictZombieConditionQuest_buildSymbols_0x763d88, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x763ca0..0x763d80: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x763d88 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ActionInflictZombieConditionQuest_buildSymbols_0x763d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fc80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fc80) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("ActionInflictZombieConditionQuest", call_1_2, &ActionInflictZombieConditionQuest_construct_0x763c4c);
            ActionInflictZombieConditionQuest_registerClass_0x763ca0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fc80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fc80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fc80) = call_3_1;
            auto call_3_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_3_1->vfunc_8("ActionInflictZombieConditionQuest", call_3_2, &ActionInflictZombieConditionQuest_construct_0x763c4c);
            ActionInflictZombieConditionQuest_registerClass_0x763ca0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fc80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "BaseActionCountQuest";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x763d88..0x763f18: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x764058 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_764058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto call_0_1 = sub_764138(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d0));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1d8));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x0) + 0x1d8) == *(int64_t*)((char*)(x0) + 0x1d0)) {
        } else {
            loc_76408c:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x20)) goto loc_764080;
        }
        do {
            if (x9 != x8) {
                return sub_800be0(arg0, 1);
            }
            return x0;
            loc_764080: // loop header
            x8 = (int64_t)((x8 + 4));
        } while (x9 == x8);
        goto loc_76408c;
        // 0x764058..0x7640c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7640c0 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7640c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_764138(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1e8))) != 0) {
            return sub_800be0(arg0, 1);
        }
        return x0;
        // 0x7640c0..0x7640fc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7640fc (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7640fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_764138(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1e9))) != 0) {
            return sub_800be0(arg0, 1);
        }
        return x0;
        // 0x7640fc..0x764138: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x764138 (264 bytes, 66 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_764138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = ActionInflictZombieConditionQuestData_getRtClass_0x6c4900();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x764138..0x764240: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x764290 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_764290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x764290..0x7642ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7642f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7642f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7642f8..0x764314: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x800be0 (28 bytes, 7 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1)))))) >> 31)));
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(v0_1));
        return sub_13156d0(arg0);
        // 0x800be0..0x800bfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35764 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35764..0xc35768: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35768 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35768..0xc3576c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x2395b70) ---
    //   [0] 0x763be4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x763d80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x764240  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x801590  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x800a28  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [17] 0x80105c  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x6a31c4  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [28] 0x800c0c  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [29] 0x801548  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x6a31c8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [33] 0x801578  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [34] 0x6a3208  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x8017a8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x764264  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x800bfc  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [42] 0x763f18  own implementation (rendered above); introduced by Quest
};
