// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChosenZombiesKillCountQuestData | VTable: 0x238ba78 (16 virtual slots) | type_info 0x238bb00
// C++ name: ChosenZombiesKillCountQuestData
// Inheritance (RTTI primary bases): ChosenZombiesKillCountQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ChosenZombiesKillCountQuestData : public QuestData {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0

    // vtable[0] @ 0x6c38d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6c3820(this);
        // 0x6c38d0..0x6c38d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c3b0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c3b0c..0x6c3b14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ca090 (264 bytes, 66 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_ChosenZombiesKillCountQuestData;
        x20 = (int64_t)(this->ptr_1b8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1c0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1b8);
                goto loc_6ca0f8;
            }
            x0 = (int64_t)(x20);
            loc_6ca0f8:
            this->ptr_1c0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_1a0);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_1a8);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_12 = x21;
                    x21 = (int64_t)((x21 - 0x20));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_12 - 0x20)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_6ca158;
                        }
                        x0 = (int64_t)(x23);
                        loc_6ca158:
                        *(int64_t*)((char*)(x22) - 0x18) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_1a0);
                goto loc_6ca178;
            }
            x0 = (int64_t)(x20);
            loc_6ca178:
            this->ptr_1a8 = x20;
            operator_delete@plt(x0);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6ca090..0x6ca198: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ca06c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ChosenZombiesKillCountQuestData_vfunc_2_0x6ca090(this);
        return operator_delete@plt(this);
        // 0x6ca06c..0x6ca090: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c3f58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7229e4(this);
        // 0x6c3f58..0x6c3f5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c3820 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c3820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d608));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d608) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "ChosenZombiesKillCountQuestData", x2, g_data_0x6c38d4);
            sub_6c39c0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d608));
        }
        return x0;
        // 0x6c3820..0x6c38d0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c39c0 (332 bytes, 83 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c39c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieKillCount";
                x0->vfunc_5(sp, g_data_0x6c3b14, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xf) = *(__int128*)((char*)("ChosenZombiesKillCountQuestData") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("ChosenZombiesKillCountQuestData");
                *(uint8_t*)((char*)(call_6_1) + 0x1f) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x6c3cc8, 464, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x6c39c0..0x6c3b0c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x7229e4 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7229e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ec68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ec68) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("ChosenZombiesKillCountQuest", call_1_2, g_data_0x722ab4);
            sub_722b0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ec68));
        }
        return x0;
        // 0x7229e4..0x722a4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x722b0c (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_722b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ChosenZombiesKillCountQuest") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ChosenZombiesKillCountQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x722bf4, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x722b0c..0x722bec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238ba78) ---
    //   [0] 0x6c38d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c3b0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ca090  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ca06c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c3f58  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
